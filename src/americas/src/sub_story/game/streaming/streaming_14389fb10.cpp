#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14389fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/audio/audio_144534a70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"
#include "americas/src/sub_story/game/network/network_145f33120.h"

int8_t sub_14389fb10(struct s_14389fb10_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v25, v40, v41, v54, v55, v56, v58, v60, v69, v70, v71, v73, v75;
    struct s_14389fb10_33 *v2;
    struct s_14389fb10_34 *v3;
    bool v4, v21, v31, v34, v62, v77;
    uint128_t v5, v7, v8, v9, v10, v13, v15, v16, v17, v22, v28, v36, v37, v38, v42;
    float v11, v12, v14, v32, v33, v49;
    uint64_t v18, v19, v20, v45, v48, v57, v59, v61, v63, v64, v65, v66, v67, v68, v72, v74, v76;
    uint8_t v23, v27, v29, v35, v50, v52;
    struct s_14389fb10_35 *v24;
    struct s_144fe3410_0 *v26;
    struct s_144fe3410_0 *v30;
    struct s_14389fb10_36 *v39;
    struct s_14389fb10_39 *v43;
    int64_t v44;
    struct s_14389fb10_40 *v46;
    struct s_14389fb10_42 *v47;
    struct s_14389fb10_37 *v51;
    struct s_14389fb10_38 *v53;
    uint8_t local_10d;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[8];
    uint8_t local_b8[8];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14389fb10_33 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x224_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_14389fb10_34 *)sub_144fe39f0(v1);
    v4 = v3 == NULL;
    if (!v4) {
        if (sub_1408a3b20(((struct class_146628a10 *)(v3->f0x90_64)), 571) != 0) {
            return 0;
        }
    }
    sub_144e40a00(v2, local_108);
    v5 = *(uint128_t *)local_108;
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 100.0f), 0, 32), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 0.4f)), 0, 32), a2);
    if (as_f32((uint32_t)v10) >= 0.7f) {
        *(uint32_u *)&g_148fef344 = v6;
    } else if (!(100.0f > as_f32((uint32_t)v9)) && as_f32((uint32_t)v10) > 0.3f) {
        v11 = (float)(int64_t)(uint64_t)(v6 - *(uint32_u *)&g_148fef344);
        if (v11 * 0.001f > 10.0f) {
            v12 = f32_fma(v11, 0.000100000005f, -1.0f);
            v13 = ~insert128(0x38d1b718, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12) * 0.5f), 0, 32);
            v14 = f32_min_x86(as_f32((uint32_t)v13) + as_f32((uint32_t)v10), 1.0f);
            v10 = insert128(v13, as_u32(v14), 0, 32);
            if (v14 >= 0.7f) {
                *(uint32_u *)&g_148fef344 = v6;
            }
        }
    }
    v15 = (uint32_t)v10;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fcmp_ole32x4(0x3f3333333f19999a, v16);
    local_10c = (uint8_t)(v17 >> 32);
    v18 = *(uint64_u *)&g_146df5b88;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    v21 = ((uint32_t)v20 & 0x7fff) < 0x3fff;
    local_10d = v21;
    v22 = v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f < 0.4f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    if (v4) {
        *(uint64_u *)&local_108[48] = 0;
        v23 = 0;
    } else {
        v24 = (struct s_14389fb10_35 *)sub_1408a3b20(((struct class_146628a10 *)(v3->f0x90_64)), 563);
        if (v24 != NULL) {
            v25 = v24->f0x290_32;
            *(ptr_u *)&local_108[48] = v24;
            v23 = v25 < 2;
        } else {
            *(uint64_u *)&local_108[48] = 0;
            v23 = 0;
        }
    }
    v26 = (struct s_144fe3410_0 *)sub_144ec2d10(a1->f0x9c_32);
    *(ptr_u *)&local_108[56] = v26;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v28 = sub_144fe3410(v26);
        v27 = f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) > 0.15f;
    }
    v29 = (uint8_t)local_10c & 1;
    if (((a3 == -1) | v23) != 0 || v27 != 0) {
        sub_144e40a00(v2, local_b8);
        VCALL(a1, 143)(a1, local_c8, 0);
        if (v23 == 0) {
            v30 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_108[56]));
            v31 = v30 == NULL;
            if (((v27 ^ 1) | v31) != 0) {
                v32 = f32_fma(*(float_u *)&local_c8[4], *(float_u *)&local_b8[4], *(float_u *)local_c8 * *(float_u *)local_b8);
                v33 = as_f32(as_u32(v32) ^ 0x80000000);
                v34 = f32_max_x86(v33, v32) > 2.0f;
                v35 = v34 ? (uint32_t)(v33 > v32) : (uint32_t)v21;
                if (!v31 && !v34) {
                    v36 = sub_144fe3410(v30);
                    if (!(f32_max_x86(as_f32((uint32_t)v36 ^ 0x80000000), as_f32((uint32_t)v36)) > 0.1f)) {
                        v35 = local_10d;
                    } else {
                        v37 = sub_144fe3410(v30);
                        v35 = as_f32((uint32_t)v37) > 0.0f;
                    }
                }
            } else {
                v38 = sub_144fe3410(v30);
                v35 = as_f32((uint32_t)v38) > 0.0f;
            }
        } else {
            v39 = ((struct s_140003340_40 *)(*(ptr_u *)&local_108[48]));
            v35 = v39->f0x290_32 == 0;
        }
        *(uint64_u *)local_108 = 0x3f800000bf800000;
        *(uint32_u *)&local_108[8] = 0x3f800000;
        *(uint64_u *)&local_108[24] = 0xffffffff00000000;
        *(uint8_t *)&local_108[35] = v35;
        *(uint8_t *)&local_108[32] = v29;
        *(uint8_t *)&local_108[33] = v29;
        *(uint8_t *)&local_108[34] = 1;
        if (((uint8_t)v17 & 1) != 0) {
            v40 = 0x3f800000;
        } else {
            v40 = 0;
        }
        *(uint32_u *)&local_108[12] = v40;
        *(uint64_u *)&local_108[16] = v_select32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v22, 0x3e99999a00000000, 0, 5, 6, 7));
    } else {
        *(uint64_u *)local_108 = 0x3f800000bf800000;
        *(uint32_u *)&local_108[8] = 0x3f800000;
        *(uint32_u *)&local_108[24] = 0;
        *(uint32_u *)&local_108[28] = a3;
        *(uint8_t *)&local_108[32] = v29;
        *(uint8_t *)&local_108[33] = v29;
        *(uint16_u *)&local_108[34] = 257;
        if (v29 != 0) {
            v41 = 0x3f800000;
        } else {
            v41 = 0x3e99999a;
        }
        *(uint32_u *)&local_108[20] = v41;
        v42 = (uint32_t)v17;
        *(uint64_u *)&local_108[12] = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(0, v22, 0, 4, 1, 5));
    }
    if ((uint8_t)sub_1459ac480(a1, ((struct s_1459ac480_1 *)(local_108))) == 0) {
        return 0;
    }
    if (v4) {
        v43 = (struct s_14389fb10_39 *)sub_14515d910(a1->f0x9c_32);
        if (v43 == NULL) {
            sub_144534a70(a1->f0x9c_32, *(uint32_u *)&g_14abbef40);
            return 1;
        }
        if ((int32_t)v43->f0x94_32 < 1) {
            sub_144534a70(a1->f0x9c_32, *(uint32_u *)&g_14abbef40);
            return 1;
        }
        v44 = 0;
        do {
            v45 = v44 << 3;
            v46 = ((struct s_14389fb10_40 *)(*(ptr_u *)(v43->f0x98_64 + v45)));
            if ((v46->f0x1198_8 & 0x10) == 0) goto continue_b51;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v47 = (struct s_14389fb10_42 *)v46->f0x1188_64;
            if (v47 == NULL) {
                v47 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v47->f0x8_f32 > 0.0f) {
                v48 = *(uint64_u *)(v43->f0x98_64 + v45) + 4496;
                *(uint64_u *)v48 = *(uint64_u *)v48 | 0x20000000;
            }
        continue_b51:
            v44 = v44 + 1;
        } while (v44 < (int32_t)v43->f0x94_32);
    } else {
        v49 = as_f32(a5);
        v50 = v2->f0x36b_8;
        sub_1403797b0(v3);
        if (as_f32((uint32_t)v16) >= 0.6f) {
            *(uint64_u *)local_108 = 0x138800000027;
            *(uint8_t *)&local_108[8] = 1;
            v51 = (struct s_14389fb10_37 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_108)), a4);
            v52 = v50 & 1;
            v51->f0x2e9_8 = v52;
            v51->f0x2ea_8 = v52 ^ 1;
            sub_145f33120(v51, v10);
            v51->f0x2e1_8 = 2;
            v51->f0x2e4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32));
            v51->f0x2e3_8 = 1;
            if ((uint8_t)sub_141157e30(v3, v51) != 0) {
                sub_144534a70(a1->f0x9c_32, *(uint32_u *)&g_14abbef40);
                return 1;
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v51))->dtor();
            v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v54 = ((uint64_t)v51 - v53->f0x0_64) / v53->f0x8_32;
            v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
            v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
            v57 = v53->f0x20_64;
            v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
            v59 = v56 & 0x1ffff;
            v60 = v56 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v53->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
                v61 = atomic_cas64((uint64_t)&v53->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v59);
                v62 = v57 == v61;
                v57 = v62 ? v57 : v61;
                if (v62) break;
            }
        } else {
            *(uint32_u *)local_108 = ((uint32_t)v50 & 1) ^ 0xb;
            *(uint32_u *)&local_108[4] = 25.0f > as_f32((uint32_t)v9) ? (uint32_t)2000 : 0x2710;
            *(uint8_t *)&local_108[8] = 1;
            v51 = (struct s_14389fb10_37 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_108)), a4);
            v63 = *(uint64_u *)&g_146df5b88;
            v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
            v65 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
            v66 = (uint64_t)(uint32_t)v65 * 0x5cdcfaa7 + (v65 >> 32);
            v51->f0x2ac_f32 = f32_fma(6.103702e-6f, (float)(int32_t)((uint32_t)v65 & 0x7fff), 0.20000002f);
            v51->f0x2a0_f32 = v49;
            v51->f0x298_8 = 1;
            v51->f0x2c4_32 = 4000;
            v51->f0x2b8_32 = 3;
            v51->f0x2b4_f32 = f32_fma(6.103702e-6f, (float)(int32_t)((uint32_t)v66 & 0x7fff), 0.3f);
            v51->f0x29a_8 = ((uint32_t)v64 & 0x7fff) < 0x3fff;
            v67 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
            v68 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
            *(uint64_u *)&g_146df5b88 = v68;
            v51->f0x2a4_64 = v_fmuladd32x4(v_sitof32x4(v_add32x4(v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v67, (uint16_t)v68, 16, 16) & 0x7fff7fff7fff7fff)), 0x3960000039900000)), 0xfffffffdfffffffc)), 0x3cccccce3d800000, 0x3e19999a3f000000);
            v51->f0x258_8 = v51->f0x258_8 & 0x7f;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141157e30)(v3, v51, __noarg)   != 0) {
                sub_144534a70(a1->f0x9c_32, *(uint32_u *)&g_14abbef40);
                return 1;
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v51))->dtor();
            v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v69 = ((uint64_t)v51 - v53->f0x0_64) / v53->f0x8_32;
            v70 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v69 << 2)) & 0xfffe0000) | v69;
            v71 = v70 < 0xfffe0000 ? v70 + 0x20000 : (v69 & 0x1ffff) | 0x20000;
            v72 = v53->f0x20_64;
            v73 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
            v74 = v71 & 0x1ffff;
            v75 = v71 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v53->f0x28_64 + (v74 << 2)) = ((uint32_t)v72 & 0x1ffff) | v75;
                v76 = atomic_cas64((uint64_t)&v53->f0x20_64, v72, ((v72 & 0xffffffff00000000) + 0x100000000) | v74);
                v77 = v72 == v76;
                if (v72 != v76) {
                    v72 = v77 ? v72 : v76;
                } else {
                    break;
                }
            }
        }
        if (v53->f0x18_64 != 0) {
            sub_140189080(v53, v51);
        }
    }
    sub_144534a70(a1->f0x9c_32, *(uint32_u *)&g_14abbef40);
    return 1;
}
