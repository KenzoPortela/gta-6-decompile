#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144394700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/physics/physics_1443949f0.h"
#include "americas/src/sub_story/game/physics/physics_144394c30.h"
#include "americas/src/sub_story/game/physics/physics_1447b3020.h"
#include "americas/src/sub_story/game/animation/animation_1447b3d10.h"

void sub_144394700(struct s_1447b3020_0 *a1, uint32_t a2, struct s_144394700_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v16;
    struct s_144394700_32 *v2;
    uint8_t v3, v36;
    uint16_t v4;
    uint64_t v5, v6, v7, v8;
    uint128_t v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35;
    struct s_144394700_33 *v14;
    uint64_t local_e0;
    uint8_t local_d8[32];

    v1 = a5;
    local_e0 = 0;
    if ((uint8_t)sub_1447b3f60(a4, 4, &local_e0) != 0) {
        v2 = (struct s_144394700_32 *)local_e0;
        v3 = atomic_cas8((uint64_t)&v2->f0x18_8, 255, 0);
        if (v3 == 255) {
            if (a3->f0x10_8 == 6) {
                v4 = a3->f0x9a_16;
                if (v2->f0x8_32 * 1520 / 100 < v4) {
                    sub_1443949f0((void *)v2 + 8, v4);
                }
                if (v4 != 0) {
                    v5 = a6;
                    v6 = (uint32_t)v4 << 3;
                    v7 = 0;
                    do {
                        if ((*(uint64_u *)(a3->f0x88_64 + (v7 << 1)) & v5) != 0) {
                            v8 = a3->f0x78_64 + (v7 << 3);
                            v9 = *(uint128_t *)v8;
                            v10 = *(uint128_t *)(v8 + 16);
                            v11 = *(uint128_t *)(v8 + 32);
                            v12 = *(uint32_u *)(v8 + 40);
                            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                            v14 = *(ptr_u *)(a3->f0x70_64 + v7);
                            v15 = *(uint128_t *)(v8 + 48);
                            v16 = v14->f0x18_32;
                            v17 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
                            v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
                            v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v21 = (uint32_t)v_fcmp_olt32x4(0, v19);
                            v22 = rsqrtps(v20);
                            v23 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
                            v24 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
                            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
                            v26 = v_fadd32x4(v23, v25);
                            v27 = v_fsub32x4(v23, v25);
                            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
                            v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
                            v31 = (uint32_t)v28;
                            v32 = *(uint32_u *)v8;
                            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                            v34 = *(uint32_u *)(v8 + 20);
                            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                            *(uint128_t *)local_d8 = v_select32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v13) & v_fcmp_olt32x4(v33, v13), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v20, 4, 1, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
                            *(uint128_t *)&local_d8[16] = v15;
                            sub_144394c30(v2, v14, v16, local_d8, 0, a2 == 0);
                        }
                        v7 = v7 + 8;
                    } while (v6 != v7);
                }
            }
            v36 = atomic_add8((uint64_t)&v2->f0x18_8, 1);
            v1 = a5;
        }
    }
    sub_1447b3020(a1, a4, v1, 4, a2);
    return;
}
