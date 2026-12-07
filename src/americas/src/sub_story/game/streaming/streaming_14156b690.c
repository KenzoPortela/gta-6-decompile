#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b750.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"

int32_t sub_14156b690(struct s_14156b690_0 *a1, void *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v6;
    struct s_14156b690_32 *v2;
    uint64_t v5, v8;
    uint8_t v7;

    v1 = a1->f0x418_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000) || v3 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) {
        return 0;
    }
    v5 = sub_14156b750(a1->f0x10_64);
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v7 = 0;
    } else {
        v8 = sub_141811e30(a1);
        v7 = (uint8_t)v8 ^ 1;
    }
    if (v7 != 0 || (int32_t)a1->f0x608_64 <= -1) {
        return sub_1400825f0(a1->f0x10_64);
    }
    return v6;
}
