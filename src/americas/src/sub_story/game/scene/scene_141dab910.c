#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dab910.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dab910(void)
{
    struct s_141dab910_32 *v1, *v6;
    uint32_t v2, v7, v9;
    void *v3, *v5, *v12;
    uint64_t v4, v8, v10;
    struct s_141dab910_33 *v11;

    v1 = *(ptr_u *)&g_149df7a30;
    v2 = *(uint32_u *)&g_149df7a28;
    v3 = (void *)sub_144d9c140(4, 6144);
    *(ptr_u *)&g_149df7a30 = v3;
    *(uint32_u *)&g_149df7a28 = 512;
    v4 = 0;
    do {
        if (v4 <= 511) {
            *(uint32_u *)v3 = 0;
            *(uint32_u *)(v3 + 12) = 0;
            *(uint32_u *)(v3 + 24) = 0;
            *(uint32_u *)(v3 + 36) = 0;
            *(uint32_u *)(v3 + 48) = 0;
            *(uint32_u *)(v3 + 60) = 0;
            *(uint32_u *)(v3 + 72) = 0;
            *(uint32_u *)(v3 + 84) = 0;
        }
        v4 = v4 + 8;
        v3 = v3 + 96;
    } while (v4 != 512);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v5 = (void *)v1 + (uint64_t)v2 * 12;
    v6 = v1;
    do {
        v7 = v6->f0x0_32;
        if (v7 == 0) goto continue_b13;
        v8 = *(uint64_u *)&g_149df7a30;
        v9 = *(uint32_u *)&g_149df7a28 - 1;
        v10 = v9 & v7;
        v11 = (struct s_141dab910_33 *)(v8 + v10 * 12);
        if (v11->f0x0_32 != 0) {
            v12 = (void *)(v8 + 12);
            do {
                v10 = ((uint32_t)(((uint64_t)v12 + v10 * 12 - v8) >> 2) * 0xaaaaaaab) & v9;
                v11 = (struct s_141dab910_33 *)(v8 + v10 * 12);
            } while (v11->f0x0_32 != 0);
        }
        v11->f0x0_32 = v7;
        v11->f0x4_64 = v6->f0x4_64;
        v6->f0x0_32 = 0;
    continue_b13:
        v6 = (void *)v6 + 12;
    } while (v6 != v5);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
