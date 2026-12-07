#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427015c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_142700810.h"

int32_t sub_1427015c0(struct s_1427015c0_0 *a1, struct s_1427015c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_1427015c0_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0xb8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                v7 = (void *)a1 + 160;
                sub_1402a6520(v6, v7, 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 20) {
        v8 = 2;
    } else {
        a2->f0x10_32 = a1->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 160);
        v8 = 0;
    }
    return v8;
}
