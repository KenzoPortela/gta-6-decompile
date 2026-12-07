#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a080b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

int8_t sub_141a080b0(struct s_141a080b0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141a080b0_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 128;
    v4 = (uint32_t)v1;
    do {
        v5 = *(uint32_u *)(v3 + 96);
        if (v5 == 0x1ffff) goto continue_141a0810a;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_141a0810a;
        if (__builtin_expect(!!(*(uint32_u *)(v3 + 144) != -1), 0)) {
            return 1;
        }
        return *(uint32_u *)(v3 + 168) != -1;
    continue_141a0810a:
        v3 = v3 + 464;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
