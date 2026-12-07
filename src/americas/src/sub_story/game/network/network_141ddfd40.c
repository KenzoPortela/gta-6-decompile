#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ddfd40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_140bbe2c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_145125b00.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/animation/animation_145be7350.h"

int32_t sub_141ddfd40(struct s_141ddfd40_0 *a1)
{
    struct s_141ddfd40_32 *v1;
    uint128_t v2, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v70;
    float v3, v6, v58, v61, v62, v71;
    void *v4, *v63;
    int16_t v8;
    struct s_141ddfd40_37 *v9;
    uint32_t v64, v67, v69;
    struct s_141ddfd40_33 *v65;
    uint64_t v66;
    struct s_141ddfd40_34 *v68;
    uint8_t local_f8[16];
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = (struct s_141ddfd40_32 *)sub_144ec2f60(a1, 0x74d5e09100000000);
    sub_144ec2da0(a1, local_f8, 0x74d5e09100000000);
    v2 = sub_144ec2d90(*(uint32_u *)local_f8, *(uint32_u *)&local_f8[4]);
    if (v1 != NULL) {
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2)))) {
            if (!(a1->f0x124_f32 >= 1.0f)) {
                v3 = a1->f0x11c_f32;
                v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                if (v3 == 0.0f) {
                    a1->f0x11c_32 = v2;
                    ((void (*)(FD_ANYARGS))sub_140bbe510)(*(uint32_u *)(v4 + 156), *(uint8_t *)(v4 + 250), 0,   &v5);
                    v6 = as_f32((uint32_t)v2) * -0.017453292f;
                    v7 = insert128(v2, as_u32(v6), 0, 32);
                    a1->f0x120_f32 = v6 * as_f32((uint32_t)v5);
                    v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v4 + 32) + 248) + 256);
                    if (v8 >= 0) {
                        v9 = (struct s_141ddfd40_37 *)VCALL(v4, 18)(v4, v7);
                        if (v9 != NULL) {
                            sub_145126330(v9->f0x0_64, local_f8, (uint32_t)v8);
                            sub_145be7350(v9, local_c8, (uint32_t)v8);
                            v10 = *(uint128_t *)local_f8;
                            v11 = *(uint32_u *)&local_f8[12];
                            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                            v13 = v_fadd32x4(v10, v10);
                            v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                            v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                            v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                            v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
                            v19 = *(uint128_t *)local_c8;
                            v20 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
                            v21 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v22 = *(uint32_u *)&local_c8[12];
                            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                            v24 = v_fadd32x4(v19, v19);
                            v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                            v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                            v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                            v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                            v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v23));
                            v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v25, v24));
                            v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v32 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                            v33 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                            v34 = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                            v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                            v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                            v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                            v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                            v40 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                            v41 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v37, v38));
                            v42 = v_fmuladd32x4(v_fneg32x4(v37), v36, v_fmul32x4(v35, v39));
                            v43 = v_fmuladd32x4(v_fneg32x4(v35), v38, v_fmul32x4(v36, v40));
                            v44 = v_shuffle32x4(v_fmul32x4(v41, v32), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = rcpps(v46);
                            v48 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
                            v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
                            v50 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                            v51 = (uint32_t)v18;
                            v52 = v_fmul32x4(v_shuffle32x4(v48, v50, 0, 4, 1, 5), v49);
                            v53 = v_fmul32x4(v_shuffle32x4(v48, v50, 2, 6, 3, 7), v49);
                            v54 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5), v49);
                            v55 = (uint32_t)v21;
                            v56 = v_fmuladd32x4(v54, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                            v57 = v_fmuladd32x4(v54, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                            a1->f0x120_32 = (uint32_t)as_u128(atan2f(v_shuffle64x2(v57, v57, 1, 2), v_shuffle64x2(v56, v56, 1, 2)));
                        }
                    }
                }
                v58 = a1->f0x124_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x124_f32 = v58;
                v59 = ~(uint128_t)(uint32_t)-(int32_t)(v58 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58)), 0, 32);
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(5, v59,   &v60);
                v61 = v1->f0x4_f32;
                v62 = a1->f0x11c_f32;
                *(uint32_u *)local_e0 = 0;
                sub_144ec2e30(local_e0, f32_fma(as_f32((uint32_t)v60), v61 - v62, v62));
                local_d8 = *(uint64_u *)local_e0;
                sub_145299a50(a1, 0x74d5e09100000000, &local_d8, 0x4001, 0);
                v63 = v4 + 156;
                v64 = *(uint32_u *)v63;
                v65 = (struct s_141ddfd40_33 *)sub_144da0df0(v64);
                if (v65 == NULL) {
                    v66 = v64;
                } else {
                    v67 = atomic_or32((uint64_t)&v65->f0x14_32, 32);
                    v66 = *(uint32_u *)v63;
                }
                v68 = (struct s_141ddfd40_34 *)sub_144db7a10((uint32_t)v66);
                v69 = (v66 & 0xffffffffffffff00) | 1;
                if (v68 == NULL) {
                    return v69;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v59,   &v70);
                v71 = a1->f0x120_f32;
                v68->f0x46c_f32 = f32_fma(-as_f32((uint32_t)v70), as_f32((uint32_t)as_u128(fmodf(v71, 6.2831855f))), v71);
                return v69;
            }
        }
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0;
    return 0;
}
