#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142d9ab10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

uint64_t sub_140b9df80(struct s_140b9df80_0 *a1, struct s_140b9df80_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v8, v13, v17, v18, v28, v65, v67, v69, v92;
    struct s_140b9df80_32 *v2;
    uint16_t v3;
    uint8_t v4, v5, v10, v12, v19, v21, v22, v24, v36, v54, v58, v59;
    struct s_140b9df80_33 *v6;
    uint64_t v7, v9, v14, v15, v25, v35, v56, v57, v66, v83;
    bool v11, v26, v29, v44, v46;
    struct s_144e63d60_0 *v16;
    struct s_140b9df80_34 *v20;
    struct s_140b9df80_37 *v23;
    float v27, v30, v32, v33, v39, v40, v45, v47, v48, v50, v53, v86, v91;
    struct s_140b9df80_38 *v31;
    uint128_t v34, v38, v41, v42, v43, v49, v51, v52, v55, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v84, v85, v87, v88, v89, v90;
    struct s_140b9df80_39 *v37;
    struct s_1408fd100_0 *v60;
    struct s_140b9df80_40 *v61, *v62, *v63;
    struct s_140b9df80_41 *v64;
    struct s_140b9df80_43 *v68;
    void *v70, *v71;
    uint8_t local_22a;
    uint8_t local_229;
    uint64_t local_228;
    uint8_t local_21c[4];
    uint8_t local_218[80];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[66];

    v1 = a1->f0x9c_32;
    *(ptr_u *)&local_218[48] = a4;
    v2 = (struct s_140b9df80_32 *)sub_144e23bb0(v1);
    if (v2 != NULL && (v2->f0x11_8 & 0x40) != 0) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x0_16;
    v4 = a5;
    v5 = v4;
    *(ptr_u *)&local_218[24] = a3;
    *(ptr_u *)&local_218[56] = v2;
    v6 = (struct s_140b9df80_33 *)sub_144f1b9b0(v3);
    v7 = sub_144dd11b0(v1);
    v8 = a2->f0x10_32;
    *(uint64_u *)&local_218[40] = sub_1406dd810(v8, a2->f0x14_32);
    v9 = sub_140d56e70(a2);
    local_229 = v9;
    v10 = (((uint8_t)v9 & v4) | (uint8_t)v7) ^ 1;
    v11 = v6 == NULL;
    if ((v11 | (v4 ^ 1)) != 0) {
        v12 = v10;
    } else {
        v12 = v10 & ((v6->f0x2f_8 & 0x10) == 0);
    }
    if (local_229 == 0) {
        v13 = 0;
    } else {
        v14 = sub_140adf0e0(v1);
        v13 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
    }
    *(uint32_u *)local_21c = v13;
    if (((uint8_t)v13 | v12) == 1) {
        v15 = sub_144da10f0(v1);
        v16 = (struct s_144e63d60_0 *)a1->f0x20_64;
        local_22a = v15 == 0;
        *(ptr_u *)&local_218[32] = v16;
        local_228 = sub_144e63cf0(v16, v1);
        if (!v11) {
            v17 = v6->f0x84_32;
            if (sub_144f91750(v8) == 0) {
                if (v17 == 0) {
                    v18 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_228 + 12) == 4);
                    v19 = 1;
                    goto L_b16;
                }
            } else if (v17 == 0) goto L_140b9e103;
            v18 = 0;
            v19 = 1;
            goto L_b16;
        }
        if (sub_144f91750(v8) == 0) {
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_228 + 12) == 4);
            v19 = 1;
            goto L_b16;
        }
    L_140b9e103:
        v20 = (struct s_140b9df80_34 *)sub_144f91750(v8);
        v21 = *(uint8_t *)(local_228 + 12);
        v22 = (v20->f0x52_8 & 0x20) == 0;
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | ((v21 == 4) & v22);
        v19 = (v21 == 3) | v22;
    L_b16:
        v23 = *(ptr_u *)&local_218[48];
        v24 = local_22a | v4;
        if (v23 == NULL || v24 != 0) {
            v25 = 0;
        } else {
            v25 = sub_1454c57f0(v23->f0x90_32, v23->f0x284_8);
            v5 = a5;
            v18 = v18;
        }
        v26 = v5 != 0;
        if (v26) {
            v27 = 0.25f;
        } else {
            v27 = 0.05f;
        }
        if ((uint8_t)v18 == 0) {
            v27 = 0.05f;
        }
        if (v26) {
            v28 = 0x3f800000;
        } else {
            v28 = as_u32(v27);
        }
        if (v19 == 0) {
            v27 = as_f32(v28);
        }
        v29 = (uint8_t)v25 != 0;
        if (v29) {
            v30 = 0.1f;
        } else {
            v30 = 0.01f;
        }
        v31 = (struct s_140b9df80_38 *)local_228;
        v32 = 0.1f * v31->f0x28_f32;
        if (v24 != 0) {
            v30 = 0.1f;
        }
        v33 = f32_max_x86(v32, v27);
        v34 = insert128(0x3dcccccd, as_u32(v33), 0, 32);
        if (v12 != 0) {
            if (v11) {
                v35 = 0;
            } else {
                v35 = ((uint64_t)v31 & 0xffffffffffffff00) | ((v6->f0x2f_8 & 2) >> 1);
            }
            if (v29) {
                v36 = 1;
            } else {
                v36 = (uint8_t)v35 | local_229;
            }
            v37 = *(ptr_u *)&local_218[24];
            sub_1408fd100(v37, local_218);
            ((float (*)(FD_ANYARGS))sub_1408fd270)(v37,   &v38);
            if ((v37->f0x86_8 & 4) != 0) {
                v39 = *(float_u *)&local_218[8];
                *(float_u *)&local_218[8] = v39 + as_f32((uint32_t)sub_1411736d0(*(uint64_u *)&local_218[32], v1));
            }
            if (local_229 != 0) {
                v40 = 3.0f;
                v33 = 3.0f;
            } else {
                v40 = v30;
            }
            local_1b8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_1b8, &local_168);
            v41 = v_fsub32x4(local_168, *(uint128_u *)local_218);
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = !(v40 * v40 >= f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)));
            v45 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2) & 0x7fffffff);
            v46 = !(v33 >= v45);
            if ((v36 & 1) == 0) {
                v47 = as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32))) - as_f32((uint32_t)v38);
                v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v49 = fmodf(v48 + v47, 6.2831855f);
                v50 = as_f32((uint32_t)v49) - v48;
                v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
                v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                v53 = f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v51));
                v54 = !(0.017453292f >= f32_max_x86(as_f32((uint32_t)(insert128(v52, as_u32(v53), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v53));
            } else {
                v54 = 0;
            }
            if (v44 || v46 || v54 != 0) {
                v55 = *(uint128_t *)local_218;
                v56 = *(uint64_u *)&local_218[40];
                v57 = local_228;
                v58 = local_229;
                v59 = a6;
                *(ptr_u *)local_138 = a1;
                *(uint64_u *)&local_138[8] = v56;
                *(ptr_u *)local_158 = local_138;
                *(uint128_t *)&local_138[16] = v55;
                *(uint32_u *)&local_138[32] = v38;
                *(uint8_t *)&local_138[36] = v18;
                *(uint64_u *)&local_138[40] = v57;
                *(uint8_t *)&local_138[48] = v58;
                *(uint8_t *)&local_138[49] = v44;
                *(uint32_u *)&local_138[52] = v43;
                *(uint8_t *)&local_138[56] = v46;
                *(float_u *)&local_138[60] = v45;
                *(uint8_t *)&local_138[64] = v24;
                *(uint8_t *)&local_138[65] = v59;
                *(ptr_u *)&local_158[8] = (void *)sub_142d9ab10;
                *(ptr_u *)&local_158[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_158);
            }
        }
        if (*(uint8_t *)local_21c != 0) {
            v60 = *(ptr_u *)&local_218[24];
            local_178 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v34, 0, 1, 4, 3);
            sub_141173a10(v60, local_188);
            sub_1408fd100(v60, local_198);
            sub_141173760(a1, local_198, local_188, a2, &local_178);
        }
    }
    v61 = (struct s_140b9df80_40 *)sub_144f91750(a2->f0x10_32);
    if (v61 != NULL) {
        sub_140438820(local_218);
        v62 = *(ptr_u *)local_218;
        v63 = v62 != NULL ? v62 : v61;
        v64 = (struct s_140b9df80_41 *)sub_144f92180(((uint64_t)local_218 & 0xffffffffffffff00) | v63->f0x1c_8, v63->f0x20_64);
        if (v64 != NULL) {
            v65 = v63->f0x48_32;
            if (v65 != 0) {
                v66 = 0;
                do {
                    v67 = *(uint32_u *)((void *)v63 + (v66 << 2) + 40);
                    if ((v67 & 0x3f8000) != 0x18000) goto continue_140b9e4ed;
                    v68 = *(ptr_u *)&g_14ab7f6a8;
                    v69 = v67 & 0x7fff;
                    v70 = (void *)v68->f0x0_64;
                    if (((v70 == NULL) | ((~*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) & v68->f0x30_32) != 0)) != 0) break;
                    v71 = v70 + v69 * v68->f0x8_32;
                    v72 = *(uint128_t *)v71;
                    v73 = *(uint128_t *)(v71 + 16);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v72, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v72, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v73, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v73, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                            v74 = *(uint128_t *)(v71 + 32);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v74, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v74, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                                v75 = *(uint128_t *)(v71 + 48);
                                *(uint128_t *)&local_218[64] = v75;
                                v76 = v_shuffle32x4(v75, *(uint128_u *)&local_218[64], 0, 1, 2, 7);
                                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
                                v79 = v_fcmp_ole32x4(0, v_fadd32x4(v78, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                                if ((~(v_fcmp_ole32x4(v_fadd32x4(v78, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v79) & v_eq32x4(v79, v79)) == 0) break;
                            }
                        }
                    }
                    v80 = *(uint128_t *)(v71 + 48);
                    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_144f92060(v63, &local_1a8);
                    v82 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v80), local_1a8);
                    v83 = *(uint64_u *)atan2f;
                    v84 = ((fn_t)v83)(v_shuffle32x4(v72, v72, 1, 1, 3, 3), v_shuffle32x4(v73, v73, 1, 1, 3, 3));
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v63,   &v85);
                    v86 = as_f32((uint32_t)v84) - as_f32((uint32_t)v85);
                    v87 = (uint32_t)-(int32_t)(0.0f <= 3.1415927f + v86);
                    v88 = v_select32x4(v87, insert128(v84, as_u32(v86), 0, 32), insert128(v84, as_u32(v86 + 6.2831855f), 0, 32));
                    v89 = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v86 <= 3.1415927f), 0, 32), v88, insert128(v84, as_u32(v86 + -6.2831855f), 0, 32));
                    local_1c8 = *(uint128_t *)((void *)v64 + 112);
                    sub_144dc3790(&local_1c8, local_138);
                    v90 = v_fadd32x4(v82, *(uint128_u *)local_138);
                    v91 = as_f32((uint32_t)v89) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v83))(&local_1c8, local_138, v88, v87));
                    v92 = a1->f0xe8_32 & 0x380000;
                    *(ptr_u *)local_138 = v64;
                    *(uint128_t *)&local_138[16] = v90;
                    *(ptr_u *)local_158 = local_138;
                    *(ptr_u *)&local_158[8] = (void *)sub_142d9acf0;
                    *(ptr_u *)&local_158[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_138[32] = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v91 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v91), insert128(v89, as_u32(v91), 0, 32), insert128(v89, as_u32(v91 + 6.2831855f), 0, 32)), insert128(v89, as_u32(v91 + -6.2831855f), 0, 32));
                    *(uint8_t *)&local_138[36] = v92 == 0x180000;
                    sub_1402e5b80(4, local_158);
                    break;
                continue_140b9e4ed:
                    v66 = v66 + 1;
                } while (v65 != v66);
            }
        }
    }
    v2 = *(ptr_u *)&local_218[56];
    if (v2 != NULL) {
        v2->f0x11_8 = v2->f0x11_8 | 0x40;
    }
    return (uint64_t)v2;
}
