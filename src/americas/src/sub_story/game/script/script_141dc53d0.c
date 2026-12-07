#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141dc53d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/script/script_14195c7a0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29250.h"

void sub_141dc53d0(struct s_142afd0e0_0 *a1, uint32_t a2, uint64_t a3, struct s_141dc53d0_3 *a4, uint8_t a5)
{
    struct s_141dc53d0_32 *v1, *v27;
    uint8_t v2;
    uint32_t v3, v6, v7, v8, v10, v12, v13, v16, v18, v19, v21, v22, v23, v26, v28, v29;
    uint64_t v4, v24;
    void *v5, *v9, *v14, *v17, *v20;
    uint128_t v11, v15;
    struct s_141dc53d0_33 *v25;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_70;
    uint128_t local_58;

    v1 = (struct s_141dc53d0_32 *)a4->f0x8_64;
    v2 = a5;
    local_88 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_70, 0);
        v4 = local_70;
        a3 = (uint32_t)a3;
    }
    sub_14195c7a0(local_b0, v4, a3, &local_88);
    v5 = (void *)a1 + ((uint64_t)a2 << 4);
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = *(uint32_u *)local_b0;
        v8 = *(uint32_u *)&local_b0[4];
        if ((v7 | v8) != 0) {
            v9 = *(ptr_u *)(v5 + 8);
            v10 = v6 - 1;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v8 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v9 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = v17 + (uint64_t)v19 * 24;
                        v21 = *(uint32_u *)v20;
                        v22 = *(uint32_u *)(v20 + 4);
                        if ((v21 | v22) != 0 && v21 == v7 && v22 == v8) {
                            if ((v19 | (v13 << 4)) != -1) goto L_b20;
                            goto break_b17;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b17:
    v24 = *(uint64_u *)local_b0;
    local_58 = *(uint128_u *)&local_b0[8];
    sub_145a29250(v5, &local_70, v24, &local_58);
    v25 = *(ptr_u *)&local_b0[16];
    local_98 = *(uint128_u *)&local_b0[8];
    if (v25 != NULL) {
        v26 = atomic_add32((uint64_t)&v25->f0x8_32, 1);
    }
    sub_142afd0e0(a1, a2, 1, &local_98);
L_b20:
    sub_1407485e0(*(uint64_u *)&local_b0[16]);
    v27 = (struct s_141dc53d0_32 *)a4->f0x8_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 1)(v27);
            v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
            if (v29 == 1) {
                VCALL(v27, 2)(v27);
            }
        }
    }
    return;
}
