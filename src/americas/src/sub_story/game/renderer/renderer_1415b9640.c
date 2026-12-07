#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1415b9640(struct s_1415b9640_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1415b9640_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v17, v21, v23, v24, v27, v29, v30, v31;
    struct s_1415b9640_33 *v5;
    uint64_t v6, v16, v18, v19, v32, v33;
    struct s_1415b9640_34 *v14;
    bool v15;
    void *v20, *v25, *v28;
    uint128_t v22, v26;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = v12 >> 16;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147663cc0, __noarg, __noarg);
    v14 = (struct s_1415b9640_34 *)a1->f0x20_64;
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0;
    } else {
        v16 = v14->f0x60_64;
    }
    v17 = *(uint32_u *)&g_147661188;
    v18 = v13 ^ v12;
    v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if (v17 != 0) {
        v20 = *(ptr_u *)&g_147661190;
        v21 = v17 - 1;
        v22 = (uint8_t)v16 & 0x7f;
        v23 = (uint32_t)v16 >> 7;
        for (;;) {
            v24 = v23 & v21;
            v25 = v20 + (uint64_t)v24 * 8464;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint64_u *)(v28 + (uint64_t)v30 * 528) == v16) {
                        v19 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v30 | (v24 << 4)) == -1);
                        goto break_b20;
                    }
                    v31 = (v29 - 1) & v29;
                    v29 = v31;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b20:
    if (v15) {
        v32 = 0;
    } else {
        v32 = v14->f0x60_64;
    }
    v33 = sub_142610c70(v32, v18, a2, v19, 0, 0);
    sub_144d9dab0(&g_147663cc0);
    return v33;
}
