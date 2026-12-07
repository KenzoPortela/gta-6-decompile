#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206f960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"

void sub_14206f960(struct s_14206f960_0 *a1, struct s_14206f960_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v4;
    struct s_14206f960_32 *v3;
    uint128_t v8, v9, v13, v14, v15, v16, v17, v18, v19;
    struct s_14206f960_33 *v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)((void *)a2 + 224);
    sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_48, &local_58);
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            local_68 = *(uint128_t *)((void *)a2 + 48);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_68 = *(uint128_t *)((void *)a2 + 48);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_68 = *(uint128_t *)((void *)a2 + 48);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    local_68 = *(uint128_t *)((void *)a2 + 48);
                    v4 = v1;
                } else {
                    local_58 = *(uint128_t *)((void *)a2 + 96);
                    sub_1417b1710(v1, a2->f0x330_64, &local_68, &local_58);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        local_68 = *(uint128_t *)((void *)a2 + 48);
        v4 = v1;
    }
    v8 = local_68;
    v9 = local_48;
    if ((uint32_t)v2 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v4 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            if (((v11 >> 17) & 0x3ff) == (uint32_t)v4 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                    local_58 = *(uint128_t *)((void *)a2 + 368);
                    sub_141b40fc0(v4, a2->f0x330_64, &local_78, &local_58);
                    goto L_b4;
                }
            }
        }
    }
    local_78 = *(uint128_t *)((void *)a2 + 368);
L_b4:
    v13 = v_fsub32x4(v9, v8);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (uint32_t)v15;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    v19 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v15);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_78, v8);
    a1->f0x8_32 = (uint32_t)(v9 >> 64);
    return;
}
