#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bce0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"

int8_t class_146401850::sub_14047c220(uint32_t a2)
{
    uint64_t v1, v17;
    struct class_146401200 *v2;
    struct class_1462e6510 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v56;
    uint16_t v14;
    struct s_144ec0a70_0 *v15;
    void *v16, *v18;
    uint8_t v19, v20, v21, v22, v23, v24, v25;
    struct s_14016d040_0 *v26;
    uint32_t v54;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[40];

    if (__builtin_expect(!!(((uint8_t)sub_1451c36f0(this, a2) & 0x10) != 0), 0)) {
        v1 = a2;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_128 = 0x3f800000;
        *(uint32_u *)&local_128[20] = 0x3f800000;
        v2 = (struct class_146401200 *)this->f0x8_64;
        v3 = (struct class_1462e6510 *)v2->f0xa0_64;
        this->sub_14047c670(&local_d8, a2);
        v4 = local_d8;
        if (__builtin_expect(!!((v_fcmp_une32x4(v4, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v5 = v_fadd32x4(v4, v4);
            v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v7 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
            v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v11 = v_fmuladd32x4(v8, v5, v_fmul32x4(v9, v7));
            v12 = v_fmuladd32x4(v_fneg32x4(v7), v10, v_fmul32x4(v6, v5));
            v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_128 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_128[16] = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_128[48] = 0;
        } else {
            v14 = this->f0x17c_16;
            if (v14 != 0xffff) {
                v15 = (struct s_144ec0a70_0 *)class_1462e6510__vf21(v3);
                v16 = (void *)v2->f0x8_64;
                v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v18 = ((char *)(v16)) + v17;
                v19 = *(uint8_t *)(((char *)(v18)) + 24);
                if (v19 == 30) {
                    v20 = *(uint8_t *)(((char *)(v18)) + 25);
                    if (v20 != 30) {
                        v21 = v20;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v18)) + 26);
                        if (v22 != 30) {
                            v21 = v22;
                        } else {
                            v23 = *(uint8_t *)(((char *)(v18)) + 27);
                            if (v23 != 30) {
                                v21 = v23;
                            } else {
                                v24 = *(uint8_t *)(((char *)(v18)) + 28);
                                if (v24 != 30) {
                                    v21 = v24;
                                } else {
                                    v25 = *(uint8_t *)(((char *)(v18)) + 29);
                                    if (v25 == 30) goto L_14047c655;
                                    v21 = v25;
                                }
                            }
                        }
                    }
                } else {
                    v21 = v19;
                }
                v26 = ((struct s_14016d040_0 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v21 << 3) + 160)));
                if (v26 != NULL) {
                    sub_14016d040(v26, ((struct s_1400095e0_35 *)(local_c0)));
                    sub_1453fe500(((struct s_1405668f0_0 *)(local_c0)), this->f0x17c_16, local_128);
                    sub_144e2aa90(local_c0);
                    goto L_b9;
                }
            L_14047c655:
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    sub_144ec0a70(v15, v14, local_128);
                }
            }
        }
    L_b9:
        v27 = *(uint128_t *)local_128;
        v28 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v29 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v30 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        v31 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v32 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v28, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_128[48]);
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35);
        v38 = rcpps(v37);
        v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38)), *(uint128_u *)&local_128[16]);
        v40 = (uint32_t)v39;
        v41 = (uint32_t)v34;
        v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v43 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v31)));
        v44 = v_shuffle32x4(v43, v31, 0, 1, 2, 7);
        v45 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42)));
        v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
        v47 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        this->sub_14047bce0(&local_e8, a2);
        v49 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v48, v48, 1, 3)), 0x4200000042000000, v_fneg32x4(v47)), local_e8);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        if (this->f0x182_8 == 0) {
            v54 = 0xbe322d0e;
        } else {
            v54 = 0;
        }
        if (a2 == 1) {
            v54 = 0xbf7ef9db;
        }
        v55 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)), v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v29, v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v30)))), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint8_t *)(((char *)((void *)this)) + v1 + 386) = 1;
            return 0;
        }
    } else {
        v1 = a2;
    }
    *(uint8_t *)(((char *)((void *)this)) + v1 + 386) = 0;
    return 1;
}

void class_146401850::sub_14047c670(void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 1) {
        v1 = 176;
    } else {
        v1 = 64;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + v1);
    return;
}
