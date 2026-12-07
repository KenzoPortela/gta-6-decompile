#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"

int32_t sub_143531990(struct s_143531990_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_143531990_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6, v7, v8;

    v1 = a1->f0xa10_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 32;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_1435319f4;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == a2) {
            v8 = v4;
            break;
        }
    continue_1435319f4:
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            v8 = 0xffffffff;
            break;
        }
        v3 = v3 + 32;
    }
    return v8;
}
