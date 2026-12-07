#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1415a5c10.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/physics/physics_144890130.h"
#include "americas/src/sub_story/game/physics/physics_144895a00.h"
#include "americas/src/sub_story/game/physics/physics_144c7d050.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_1415a5c10(struct class_146702620 *a1)
{
    void *v1, *v58;
    struct s_1415a5c10_32 *v2;
    struct s_1403839b0_0 *v3;
    struct s_1415a5c10_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v54, v55, v57, v59, v60, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74;
    uint64_t v33, v53;
    float v37, v56, v61;
    struct s_1415a5c10_36 *v52;
    uint8_t local_188[48];
    uint8_t local_158[64];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[64];

    v1 = ((char *)((void *)a1)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_100);
    v2 = (struct s_1415a5c10_32 *)local_100;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 24) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_158);
        v3 = ((struct s_140240890_32 *)(*(ptr_u *)local_158));
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
        if (v4 == NULL || v4->f0x8_8 != 1) {
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_110);
            sub_140659390(v3, ((struct s_140659390_1 *)(local_f8)), local_110);
            v5 = *(uint128_t *)local_f8;
            v6 = *(uint128_t *)&local_f8[16];
            v7 = *(uint128_t *)&local_f8[32];
            v8 = *(uint32_u *)&local_f8[40];
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint128_t *)&local_f8[48];
            v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
            v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
            v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
            v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
            v19 = v_fadd32x4(v18, v13);
            v20 = v_fsub32x4(v18, v13);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
            v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
            v24 = (uint32_t)v21;
            v25 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v6, v6, v_fmul32x4(v7, v7)));
            v26 = *(uint32_u *)local_f8;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint32_u *)&local_f8[20];
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (uint32_t)v_fcmp_olt32x4(0, v15);
            *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v9) & v_fcmp_olt32x4(v29, v9), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v10));
            v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            v34 = rsqrtps(v25);
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
            *(uint128_t *)&local_188[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25);
        } else {
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_108);
            sub_1403839b0(v3, local_188, local_108, 0);
        }
        v35 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v36);
        v37 = a1->f0x40_f32;
        if ((uint8_t)((struct class_146702620 *)(a1))->sub_144c7d100(~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35) - as_f32((uint32_t)v36), v37)), 0, 32), local_188, 0) != 0) {
            v38 = *(uint128_t *)local_188;
            v39 = *(uint32_u *)&local_188[12];
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = *(uint128_t *)&local_188[32];
            v42 = *(uint128_t *)&local_188[16];
            v43 = v_fadd32x4(v38, v38);
            v44 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v45 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v48 = v_fmuladd32x4(v45, v43, v_fmul32x4(v46, v40));
            v49 = v_fmuladd32x4(v_fneg32x4(v40), v47, v_fmul32x4(v44, v43));
            v50 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v48, 0, 5, 2, 3), 4, 5, 2, 3), v41);
            *(uint128_t *)&local_158[16] = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v41);
            *(uint128_t *)&local_158[32] = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v41);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v42);
            sub_144890130(v3, ((struct s_14029a420_1 *)(local_158)));
        }
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 28) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_158);
        v52 = ((struct class_1466899e0 *)(*(ptr_u *)local_158));
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_158[12] = 0x3f800000;
        *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
        v53 = VCALL(v52, 66)(v52);
        v54 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v55);
        v56 = a1->f0x40_f32;
        if ((uint8_t)((struct class_146702620 *)(a1))->sub_144c7d100(~(uint128_t)(uint32_t)-(int32_t)(v56 < 0.0f) & insert128(v54, as_u32(f32_min_x86(as_f32((uint32_t)v54) - as_f32((uint32_t)v55), v56)), 0, 32), local_158, (uint8_t)v53) != 0) {
            v57 = *(uint128_t *)&local_158[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, v57)) & 7) != 0) {
                v57 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            *(uint128_t *)&local_158[32] = v57;
            sub_144895a00(v52, local_158, __noarg, __noarg);
        }
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_158);
        if ((*(uint8_t *)(*(uint64_u *)local_158 + 1175) & 0x40) == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2, local_158)   != 0) {
            v58 = (void *)sub_144dd0bd0(v2->f0x110_32);
            if (v58 != NULL) {
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_188[12] = 0x3f800000;
                *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
                v59 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v60);
                v61 = a1->f0x40_f32;
                if ((uint8_t)((struct class_146702620 *)(a1))->sub_144c7d100(~(uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f) & insert128(v59, as_u32(f32_min_x86(as_f32((uint32_t)v59) - as_f32((uint32_t)v60), v61)), 0, 32), local_188, 1) != 0) {
                    v62 = *(uint128_t *)local_188;
                    v63 = *(uint32_u *)&local_188[12];
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = *(uint128_t *)&local_188[16];
                    v66 = v_fadd32x4(v62, v62);
                    v67 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                    v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                    v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                    v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                    v71 = v_fmuladd32x4(v68, v66, v_fmul32x4(v69, v64));
                    v72 = v_fmuladd32x4(v_fneg32x4(v64), v70, v_fmul32x4(v67, v66));
                    v73 = v_fmuladd32x4(v_fneg32x4(v70), v68, v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_158 = v_shuffle32x4(v72, v_shuffle32x4(v73, v71, 0, 5, 2, 3), 4, 5, 2, 3);
                    v74 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_188[32]);
                    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v71, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3), v74, 0, 1, 2, 4);
                    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3), v74, 0, 1, 2, 6);
                    *(uint128_t *)&local_158[48] = v65;
                    VCALL(v58, 46)(v58, local_158, 1, 1, 0);
                }
            }
        }
    }
    return;
}
