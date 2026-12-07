#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440ee3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141100.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/peds/peds_141c8ac10.h"
#include "americas/src/sub_story/game/physics/physics_141e11890.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0650.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa200.h"
#include "americas/src/sub_story/game/task/ai_142837fc0.h"
#include "americas/src/sub_story/game/task/ai_142838290.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/peds/peds_142840cc0.h"
#include "americas/src/sub_story/game/scene/scene_1429712c0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145762270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

int32_t sub_1440ee3f0(struct s_1440ee3f0_0 *a1, struct s_1440ee3f0_1 *a2)
{
    uint8_t v1;
    struct s_1440ee3f0_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_144e23920(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                return 0;
            }
            v4 = sub_1440efbb0(a1, a2);
            local_58 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_38, local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
            return (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    }
    return 0;
}

int32_t sub_1440ee510(struct s_1440ee510_0 *a1, struct s_1440ee510_1 *a2)
{
    struct s_1440ee510_33 *v1;
    uint32_t v2, v5, v7, v11, v21, v25, v26, v31, v33, v34, v36, v38, v56, v58, v65, v69, v70, v72, v75,
        v76, v77, v80;
    struct s_1440ee510_36 *v3;
    uint64_t v4, v15, v19, v23, v27, v29, v37, v60, v61, v66, v67, v73, v82;
    bool v6, v9;
    struct s_1440ee510_37 *v8;
    uint8_t v10, v13, v17, v30;
    struct s_140ba7a50_0 *v12;
    struct s_1440ee510_41 *v14;
    float v16;
    void *v18, *v20, *v35;
    struct s_144feb630_0 *v22;
    struct s_1440ee510_43 *v24;
    struct s_1440ee510_44 *v28;
    struct s_1440ee510_59 *v32;
    struct s_1440ee510_45 *v39;
    struct s_1440ee510_46 *v40;
    uint128_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_1440ee510_47 *v55;
    struct s_1440ee510_49 *v57;
    struct s_140527560_0 *v59;
    struct s_1440ee510_50 *v62;
    struct s_1440ee510_51 *v63;
    struct s_1440ee510_52 *v64;
    struct s_1440ee510_53 *v68;
    struct s_1440ee510_54 *v71;
    struct s_1440ee510_55 *v74;
    struct s_1440ee510_56 *v78;
    struct s_1440ee510_57 *v79;
    struct s_1440ee510_58 *v81;
    uint8_t local_149;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if ((a1->f0x10_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_1440ee510_33 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4224) + 25) < 0) {
        return 0;
    }
    v3 = (struct s_1440ee510_36 *)sub_144fa1860(a2->f0x9c_32);
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 57) & 0x40) != 0 || (*(uint8_t *)(v4 + 197) & 0x40) != 0) {
            return 0;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_140082c90(a2, 50, v1) >= v5) {
        return 0;
    }
    v6 = v3 == NULL;
    if (!v6 && (v3->f0xe64_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140fa9290(a2->f0x9c_32) != 0) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_1440ee510_37 *)sub_144f01400(v7);
    v9 = v8 == NULL;
    if (v9) {
        v10 = *(uint8_t *)(sub_144eb0860() + 341);
        v11 = v7;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_b8 = 0x2000000000;
        if ((uint8_t)sub_144fdf380(*(uint32_u *)(v8->f0x68_64 + 156), ((struct s_14007c4d0_32 *)(&local_b8))) != 0) {
            return 0;
        }
        v12 = ((struct s_1402112f0_0 *)(((char *)((void *)v8)) + 16));
        v13 = *(uint8_t *)(sub_144eb0860() + 341);
        if ((v8->f0x5b1_8 & 1) == 0) {
            v10 = v13;
        } else {
            local_149 = v13;
            sub_140133280(local_138, 1, 1);
            v14 = (struct s_1440ee510_41 *)sub_144f01450(v12);
            if (v14 == NULL) {
                v15 = 0;
                v16 = 0.0f;
            } else {
                v15 = ((uint64_t)(sub_144f200a0(v14->f0x68_32)));
                v16 = v14->f0x122c_f32;
            }
            sub_140133500(*(uint8_t *)local_138, *(uint8_t *)&local_138[1]);
            v17 = local_149;
            v10 = v17;
            if (v15 == (uint64_t)v1) {
                if ((((!f32_lessgreater(v16, 0.0f) & !f32_unordered(v16, 0.0f)) | ~v17) & 1) != 0) {
                    return 0;
                }
                v18 = (void *)sub_145009180(a2->f0x9c_32);
                if (v18 != NULL) {
                    if ((uint8_t)sub_1452ec100(v18, 1) != 0) {
                        return 0;
                    }
                }
                v19 = sub_144da10f0(a2->f0x9c_32);
                if (v19 != 0) {
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v19 + 288)), 361) != -1) {
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_140ba7a50(v12, v1) != 0) {
            return 0;
        }
        v11 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144f47530(v11) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14523a420(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405e4a60(a2, v1) == 0) {
        return 0;
    }
    v20 = ((char *)((void *)a2)) + 112;
    v21 = a2->f0x9c_32;
    local_e8 = *(uint128_t *)v20;
    if ((uint8_t)sub_1403acc30(&local_e8, v21, v1, 1) == 0) {
        return 0;
    }
    if (!v9) {
        if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v8->f0x68_64))) != 0) {
            return 0;
        }
    }
    v22 = (struct s_144feb630_0 *)sub_144e23bb0(a2->f0x9c_32);
    if (v22 != NULL) {
        v23 = ((uint64_t)(sub_144feb630(v22, 1)));
        v24 = (struct s_1440ee510_43 *)sub_144f1b9b0((uint16_t)v23);
        if (v24 != NULL && (v24->f0x38_8 & 1) != 0) {
            return 0;
        }
    }
    v25 = v1->f0x9c_32;
    v26 = a2->f0x9c_32;
    if ((uint8_t)sub_140ef1420(v25, v26, 0) != 0) {
        return 0;
    }
    v27 = sub_144e58980(v25);
    if (v27 != 0) {
        if (v27 == sub_144e58980(v26)) {
            return 0;
        }
    }
    v28 = (struct s_1440ee510_44 *)sub_144fdf400(v26);
    if (v28 != NULL) {
        v29 = sub_144da10f0(v26);
        if (((v29 == 0) | ((uint8_t)sub_1453242e0(((struct s_1403ac8e0_33 *)(v28))) ^ 1)) == 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v29 + 848)), 1) != -1) {
                return 0;
            }
        }
        if ((v28->f0x10_8 & 2) != 0) {
            return 0;
        }
    }
    local_f8 = *(uint128_t *)v20;
    sub_144dc3790(&local_f8, &local_148);
    v30 = a1->f0x6cc_8;
    if (a1->f0x16c_32 > v30) {
        v31 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 2) + 368);
        if (v31 != 0x1ffff) {
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) == 0) {
                if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000) && (v35 = ((void *)(v32->f0x0_64)), ((v10 | (v35 == NULL) | (v33 * v32->f0x8_32 + (uint64_t)v35 == (uint64_t)a2)) & 1) == 0)) {
                    return 0;
                }
            }
        }
    }
    v36 = a2->f0x9c_32;
    v37 = sub_144efb3a0(v36, 0);
    v38 = v1->f0x9c_32;
    v39 = (struct s_1440ee510_45 *)sub_144da6540(v38);
    if (v39 == NULL) {
        v40 = NULL;
    } else {
        v40 = (struct s_1440ee510_46 *)v39->f0x1078_64;
    }
    if (((uint8_t)v37 & !(0.0f >= v40->f0x168_f32)) == 0) {
        sub_144ef49b0(((void *)(sub_144fa1020(v38))), 1, local_138);
        v41 = *(uint128_t *)&local_138[16];
        v42 = *(uint128_t *)&local_138[48];
        sub_144ef49b0(((void *)(sub_144fa1020(v36))), 1, local_a8);
        v43 = v_fsub32x4(v42, *(uint128_u *)&local_a8[48]);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        if ((uint8_t)v37 == 0) {
            v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_a8[16]), 0, 0, 1, 2, 7);
            v50 = *(uint32_u *)&g_14a9ad85c;
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        if (0.0f >= v40->f0x168_f32) {
            v52 = v_shuffle32x4(v_fmul32x4(v48, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v53 = *(uint32_u *)&g_14a9ad858;
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_shuffle32x4(v53, v53, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v55->f0x8_8 != 0) {
        v56 = v36;
    } else {
        sub_1455db994();
        v55 = (struct s_1440ee510_47 *)(uint64_t)*(uint32_u *)local_138;
        v56 = a2->f0x9c_32;
    }
    *(uint32_u *)local_138 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? (uint32_t)(uint64_t)v55 | 2 : 2;
    v57 = (struct s_1440ee510_49 *)sub_144e23c00(v56);
    if (v57 != NULL) {
        v58 = v57->f0x48_32;
        if ((uint8_t)sub_144e23d10(v58) != 0) {
            v59 = (struct s_140527560_0 *)sub_1452efd90(v58);
            if (v59 == NULL) goto L_b61;
            local_c8 = local_148;
            v60 = sub_140527560(v59, &local_c8, local_138, 1);
            goto L_b60;
        }
    }
    if (!v6) {
        local_d8 = local_148;
        v60 = sub_1429712c0(((struct s_141029680_33 *)(v3)), &local_d8, local_138, 1);
    L_b60:
        if (v60 != 0) {
            return 0;
        }
    }
L_b61:
    v61 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (v61 != 0) {
        v62 = (struct s_1440ee510_50 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v61 + 5136)), 0);
        if (v62 != NULL) {
            v63 = (struct s_1440ee510_51 *)sub_145050850(v62->f0x754_32, ((void *)(v62->f0x758_64)), 0xa370096);
            if (v63 != NULL && (v63->f0x2c_8 & 4) != 0) {
                return 0;
            }
        }
    }
    v64 = (struct s_1440ee510_52 *)sub_145009180(a2->f0x9c_32);
    if (v64 != NULL) {
        if ((uint8_t)sub_1452ec100(v64, 1) != 0) {
            v65 = v64->f0x4c_32;
            v66 = (uint64_t)v65 & 0x1ffff;
            if (v66 == 0x1ffff) {
                v67 = 0;
            } else {
                v68 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
                if (v68 == NULL) {
                    v67 = 0;
                } else {
                    v69 = v68->f0x30_32;
                    v70 = *(uint32_u *)(v68->f0x28_64 + (v66 << 2));
                    v67 = (((v65 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * (uint32_t)v66 + v68->f0x0_64 : 0;
                }
            }
            if (v67 == a1->f0x8_64) {
                return 0;
            }
        }
    }
    v71 = (struct s_1440ee510_54 *)sub_145009180(v1->f0x9c_32);
    if (v71 != NULL) {
        if ((uint8_t)sub_1452ec100(v71, 1) != 0) {
            v72 = v71->f0x4c_32;
            v73 = (uint64_t)v72 & 0x1ffff;
            if (v73 != 0x1ffff) {
                v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
                if (v74 != NULL) {
                    v75 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
                    if (((v75 >> 17) & 0x3ff) == v72 >> 22) {
                        v76 = v74->f0x30_32;
                        if ((v75 & v76) == v76 && (uint32_t)v73 * v74->f0x8_32 + v74->f0x0_64 == (uint64_t)a2) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1452e3590(v1, a2) == 0) {
        return ((uint64_t)(uint32_t)v37 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1452e9060(86) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v77 = v1->f0x9c_32;
    v78 = (struct s_1440ee510_56 *)sub_144da6540(v77);
    if (v78 != NULL) {
        v79 = (struct s_1440ee510_57 *)v78->f0x1078_64;
        if (v79 != NULL) {
            v80 = v79->f0x174_32;
            if (v80 != 0) {
                if ((uint32_t)sub_144dc06c0(v80) < 0x7530) {
                    return 0;
                }
            }
        }
    }
    v81 = (struct s_1440ee510_58 *)sub_144f68b80(v77);
    if (v81 == NULL || (int32_t)v81->f0xcc84_32 <= 0) {
        if ((uint8_t)sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), a2) == 0) {
            v82 = sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), v1);
            return ((uint64_t)(uint32_t)v82 & 0xffffffffffffff00) | ((uint8_t)v82 ^ 1);
        }
    }
    return 0;
}

__regs_t sub_1440eedd0(struct s_1440eedd0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm1;
    int64_t rax;
    struct s_1440eedd0_32 *v1;

    if (a3 != 0) {
        v1 = (struct s_1440eedd0_32 *)sub_144eb0860();
        rax = sub_144da28f0(a1->f0x9c_32);
        if ((uint8_t)rax == 0 || (v1->f0x155_8 & 1) == 0) {
            xmm1 = 0;
        } else {
            rax = (uint32_t)sub_144dc06d0(a3, *(uint32_u *)&g_14abbef40);
            xmm1 = insert128(xmm1, as_u32(f32_max_x86(f32_fma((float)rax, -6.6666675e-5f, as_f32((uint32_t)xmm1)), 0.0f)), 0, 32);
        }
    }
    return __regs(  rax,   xmm1);
}

float sub_1440eee50(struct s_1440eee50_0 *a1, uint32_t a2)
{
    uint128_t v1, v22, v23, v24, v29, v30, v31, v34, v35, v42, v44, v45, v46;
    float v2, v32, v33, v38, v39, v40, v41, v43, v47, v48, v49, v50, v51;
    uint32_t v3, v5, v6, v19, v21, v25;
    struct s_1440eee50_32 *v4;
    void *v7, *v9;
    struct s_140082c90_2 *v8;
    struct s_1440eee50_33 *v10;
    uint8_t v11, v15, v18, v27, v28;
    struct s_140b68a70_0 *v12;
    uint64_t v13, v14, v16, v17;
    struct s_1440eee50_36 *v20;
    bool v26;
    struct s_1440eee50_34 *v36;
    struct s_1440eee50_35 *v37;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint64_u *)&g_14a9ad860;
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v2 = 3.2399998f;
    } else {
        v2 = 2.25f;
    }
    v3 = a1->f0x710_32;
    if (v3 == 0x1ffff) {
        return 0.0f;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0.0f;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0.0f;
    }
    v8 = (struct s_140082c90_2 *)a1->f0x8_64;
    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v10 = (struct s_1440eee50_33 *)sub_144f3aef0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_140b68a70_0 *)v10->f0xa50_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = sub_140082c90(((struct s_1400016d0_33 *)(v9)), 35, v8);
            v14 = sub_144dc06c0((uint32_t)v13);
            v15 = ((uint32_t)v14 <= *(uint32_u *)&g_14a9ad8a0) & ((uint32_t)v13 != 0);
            v11 = (sub_140b68a70(v12, v8, 0xffffffff, -1.0f) != 0) | v15;
        }
        v16 = sub_140082c90(((struct s_1400016d0_33 *)(v9)), 54, v8);
        if ((uint32_t)v16 != 0) {
            v17 = sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v17 < *(uint32_u *)&g_14a9ad8a0) goto L_b17;
        }
        if (v11 != 0) goto L_b17;
    }
    v18 = a1->f0x6cc_8;
    if (a1->f0x16c_32 > v18) {
        v19 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 2) + 368);
        if (v19 != 0x1ffff) {
            v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
            if ((~v21 & v20->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                if (v20->f0x0_64 != 0) {
                    v11 = 1;
                    goto L_b17;
                }
            }
        }
    }
    local_c8 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_c8, &local_118);
    sub_142837fc0(&local_a8, v8);
    v22 = v_fsub32x4(local_118, local_a8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v11 = !(v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) ? (uint32_t)v11 : 1;
L_b17:
    v25 = v11;
    v26 = (uint8_t)a2 == 0;
    v27 = v11 != 0 ? v25 : (v26 ? v25 : 1);
    v28 = (uint8_t)sub_1452e3590(((struct s_1400016d0_33 *)(v9)), v8);
    if (v28 != 0 || v27 == 0) {
        if (v28 != 0) {
            v1 = *(uint64_u *)&g_14a9ad868;
        }
    } else {
        v1 = *(uint64_u *)&g_14a9ad870;
        if (!v26) {
            local_d8 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_d8, &local_118);
            sub_142837fc0(&local_b8, v8);
            v29 = v_fsub32x4(local_118, local_b8);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (25.0f >= v32) {
                v33 = f32_sqrt(v32);
                v34 = *(uint64_u *)&g_14a9ad880;
                v35 = (uint32_t)-(int32_t)(v33 != 0.0f) & as_u32(f32_min_x86(1.0f, v33 * 0.2f));
                v1 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_14a9ad878, v34), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
            }
        }
    }
    local_e8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_e8, &local_118);
    v36 = (struct s_1440eee50_34 *)sub_1412fd750(&local_118, 116);
    if (v36 != NULL) {
        v37 = (struct s_1440eee50_35 *)sub_144f93d60(v36->f0x24_32, ((void *)(v36->f0x28_64)), 116);
        if ((v28 | (v37 == NULL)) == 0) {
            v38 = v37->f0x48_f32;
            v39 = v37->f0x4c_f32;
            v1 = v_shuffle32x4(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v38), v1, (uint128_t)as_u32(v38)), 4, 1, 2, 3);
            if (v39 >= 0.0f) {
                v1 = v_shuffle32x4(v1, (uint128_t)as_u32(v39), 0, 4, 2, 3);
            }
        }
    }
    v40 = f32_max_x86(0.0f, as_f32((uint32_t)v1));
    v41 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    if (v27 != 0) {
        return sub_1451e9e50(*(uint16_u *)(((char *)(v9)) + 248), v40, v41, 0xce6a931a);
    }
    v42 = sub_1440efbb0(a1, ((struct s_1400016d0_33 *)(v9)));
    local_f8 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    sub_142837fc0(&local_108, v8);
    v43 = as_f32((uint32_t)v42) - v2;
    if (v43 != 0.0f) {
        v44 = v_fsub32x4(local_118, local_108);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v48 = as_f32(rsqrtss(as_u32(v47)));
        v49 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) - v2;
        if (v49 != 0.0f) {
            v50 = v49 / v43;
            v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)));
        } else {
            v51 = 0.0f;
        }
    } else {
        v51 = 0.0f;
    }
    return f32_fma(v51, v41 - v40, v40);
}

int32_t sub_1440ef390(struct s_1440ef390_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1440ef390_33 *v1;
    struct s_1440ef390_32 *v2;
    uint32_t v3, v4, v5;
    struct s_144f02e30_0 *v6;
    struct s_144f02e30_0 *v7;
    uint64_t v8, v9;

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1440ef390_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(v1, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v5;
        }
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (((uint64_t)v6 | (uint64_t)v7) != 0) {
        if (((v6 == NULL) | (v7 == NULL)) != 0) {
            return 0;
        }
        v8 = sub_144f02e30(v6, 0);
        if (v8 != sub_144f02e30(v7, 0)) {
            return 0;
        }
    }
    v9 = sub_1452e3590(a1, v1);
    return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
}

float sub_1440ef480(float a1, uint32_t a2, float a3, uint128_t a4)
{
    float v1;

    v1 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a1), insert128(a4, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40) * 0.001f / a1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a3, 1.0f);
    return v1;
}

void sub_1440ef4f0(struct s_1440ef4f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v15;
    struct s_1440ef4f0_33 *v2;
    struct s_1440ef4f0_32 *v3;
    struct s_1440ef4f0_34 *v7;
    void *v10, *v13;
    uint64_t v11, v14, v17, v18, v19;
    struct s_1440ef4f0_35 *v12;
    int32_t v16;
    uint8_t local_e88[148];
    uint8_t local_d00[24];
    uint8_t local_ce8[2628];
    uint32_t local_298;
    uint8_t local_110[224];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1440ef4f0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_1440ef4f0_35 *)sub_144f013e0(v2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v12->f0x308_32 = a1->f0x8_32;
    v12->f0x30c_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0xc_8 != 1) {
        return;
    }
    if ((uint8_t)sub_140d904c0(*(uint32_u *)(v12->f0x58_64 + 156), v12->f0x584_32) != 0) {
        return;
    }
    v13 = ((char *)(v10)) + v11;
    ((struct class_1465a8200 *)((struct class_1465a8200 *)local_ce8))->ctor_2();
    sub_1452a2590(((struct s_1452a2590_0 *)(local_e88)));
    sub_1440efb10(&local_298, ((struct s_1400016d0_33 *)(v13)), v2, __noarg);
    *(uint32_u *)&local_e88[144] = local_298;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_e88)), ((struct s_1400016d0_33 *)(v13)), 0);
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = *(uint32_u *)&local_ce8[324];
    v16 = *(uint32_u *)&local_ce8[328] - v15;
    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    sub_140908a10(((struct s_140908a10_0 *)(&local_298)), 0, 47, f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) + v15, ((uint64_t)(local_e88)), 1, 1);
    sub_1452a2530(v2, ((char *)((void *)v12)) + 1412, ((struct s_1401013c0_1 *)(&local_298)), 1);
    sub_1414029f0(v2, 106, ((struct s_1400016d0_33 *)(v13)));
    sub_1452a2430(local_110);
    sub_1452a2430(local_d00);
    *(ptr_u *)local_ce8 = (void *)&g_1465a8200;
    if (*(uint16_u *)&local_ce8[2626] != 0) {
        v18 = *(uint64_u *)&local_ce8[2616];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    *(uint32_u *)&local_ce8[92] = 0;
    v19 = *(uint64_u *)&local_ce8[96];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_ce8[88] = 0;
    *(uint64_u *)&local_ce8[96] = 0;
    ((struct class_146727710 *)((struct class_146727710 *)local_ce8))->dtor();
    return;
}

struct class_1465a8200 *class_1465a8200::ctor_2()
{
    struct class_1465a8200 *self = this;
    void *v1, *v3, *v12, *v15, *v28, *v31, *v32;
    uint32_t v2;
    uint64_t v4, v6, v7, v9, v10, v13, v14, v17, v18, v20, v21, v22, v26, v29, v30;
    int32_t v5, v8, v11, v16, v19;
    v256_t v23, v24;
    uint16_t v25, v27;

    self->vt = ((struct class_1465a8200_vtbl *)((void *)&g_146727710));
    self->f0x8_32 = *(uint32_u *)&g_14a9ad768;
    self->vt = ((struct class_1465a8200_vtbl *)((void *)&g_1465a8200));
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)&g_14a9ad770;
    *(v256_u *)(((char *)((void *)self)) + 48) = *(v256_u *)&g_14a9ad790;
    self->f0x50_64 = *(uint64_u *)&g_14a9ad7b0;
    v1 = ((char *)((void *)self)) + 88;
    *(uint128_u *)v1 = 0;
    v2 = *(uint32_u *)&g_14a9ad7bc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a9ad7c0;
        v4 = (uint64_t)v2 << 2;
        sub_1457d8360(((struct s_140058f30_0 *)(v1)), v2);
        memcpy(((void *)(self->f0x60_64)), v3, v4);
        self->f0x5c_32 = v2;
    }
    memcpy(((char *)((void *)self)) + 104, &g_14a9ad7c8, 376);
    v5 = *(uint32_u *)&g_14a9ad958;
    self->f0x1f8_32 = v5;
    if (v5 != 0) {
        v6 = (int64_t)v5 << 3;
        v7 = 0;
        do {
            *(uint64_u *)(((char *)((void *)self)) + v7 + 480) = *(uint64_u *)(g_14a9ad940 + v7);
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    v8 = *(uint32_u *)&g_14a9ad974;
    self->f0x214_32 = v8;
    if (v8 != 0) {
        v9 = (int64_t)v8 << 3;
        v10 = 0;
        do {
            *(uint64_u *)(((char *)((void *)self)) + v10 + 508) = *(uint64_u *)(g_14a9ad95c + v10);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    memcpy(((char *)((void *)self)) + 536, &g_14a9ad978, 401);
    v11 = *(uint32_u *)&g_14a9adbe4;
    self->f0x484_32 = v11;
    if (v11 != 0) {
        v12 = ((char *)((void *)self)) + 940;
        v13 = ((int64_t)v11 << 3) + ((int64_t)v11 << 4);
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(g_14a9adb1c + v14);
            *(uint128_u *)v15 = *(uint128_u *)(g_14a9adb0c + v14);
            v14 = v14 + 24;
        } while (v13 != v14);
    }
    self->f0x488_32 = 0;
    self->f0x498_32 = 0;
    self->f0x4a8_32 = 0;
    self->f0x4b8_32 = 0;
    self->f0x4c8_32 = 0;
    self->f0x4d8_32 = 0;
    self->f0x4e8_32 = 0;
    self->f0x4f8_32 = 0;
    self->f0x508_32 = 0;
    self->f0x518_32 = 0;
    self->f0x528_32 = 0;
    self->f0x538_32 = 0;
    self->f0x548_32 = 0;
    self->f0x558_32 = 0;
    self->f0x568_32 = 0;
    self->f0x578_32 = 0;
    v16 = *(uint32_u *)&g_14a9adce8;
    self->f0x588_32 = v16;
    if (v16 != 0) {
        v17 = (int64_t)v16 << 4;
        v18 = 0;
        do {
            *(uint128_u *)(((char *)((void *)self)) + 1160 + v18) = *(uint128_u *)(g_14a9adbe8 + v18);
            v18 = v18 + 16;
        } while (v17 != v18);
    }
    self->f0x58c_32 = 0;
    self->f0x5f4_32 = 0;
    self->f0x65c_32 = 0;
    self->f0x6c4_32 = 0;
    self->f0x72c_32 = 0;
    self->f0x794_32 = 0;
    self->f0x7fc_32 = 0;
    self->f0x864_32 = 0;
    v19 = *(uint32_u *)&g_14a9ae02c;
    self->f0x8cc_32 = v19;
    if (v19 != 0) {
        v20 = (int64_t)v19 * 104;
        v21 = 0;
        do {
            v22 = (uint64_t)&self->f0x58c_32 + v21;
            *(uint64_u *)(v22 + 96) = *(uint64_u *)(g_14a9add4c + v21);
            v23 = *(v256_u *)(g_14a9adcec + v21);
            v24 = *(v256_u *)(g_14a9add0c + v21);
            *(v256_u *)(v22 + 64) = *(v256_u *)(g_14a9add2c + v21);
            *(v256_u *)(v22 + 32) = v24;
            *(v256_u *)v22 = v23;
            v21 = v21 + 104;
        } while (v20 != v21);
    }
    memcpy(((char *)((void *)self)) + 2256, &g_14a9ae030, 348);
    self->f0xa30_8 = *(uint8_t *)&g_14a9ae190;
    self->f0xa38_64 = 0;
    self->f0xa40_32 = 0;
    v25 = *(uint16_u *)&g_14a9ae1a0;
    if (v25 != 0) {
        self->f0xa40_16 = v25;
        self->f0xa42_16 = v25;
        v26 = sub_144d9c140(4, (uint64_t)((uint32_t)v25 << 3) * 3);
        self->f0xa38_64 = v26;
        v27 = self->f0xa40_16;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_14a9ae198;
            v29 = (uint64_t)((uint32_t)v27 << 3) * 3;
            v30 = 0;
            do {
                v31 = ((char *)(v28)) + v30;
                v32 = (void *)(v26 + v30);
                *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)(((char *)(v31)) + 16);
                *(uint128_u *)v32 = *(uint128_u *)v31;
                v30 = v30 + 24;
            } while (v29 != v30);
        }
    }
    self->f0xa48_64 = *(uint64_u *)&g_14a9ae1a8;
    return self;
}

void sub_1440efb10(void *a1, struct s_1440efb10_1 *a2, struct s_1440efb10_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1440efb10_32 *v2;
    int32_t v3;

    if ((uint8_t)sub_1452e3590(a2, a3) == 0) {
        if ((uint8_t)sub_1420862f0(a2, a3, 1, a4) != 0) {
            v1 = 0x406b35d3;
        } else {
            v1 = *(uint32_u *)&g_14a9ad8ac;
        }
    } else {
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0) {
            v1 = *(uint32_u *)&g_14a9ad8b0;
            *(uint32_u *)a1 = v1;
            return;
        }
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a3->f0x20_64))) == 0) {
            v1 = *(uint32_u *)&g_14a9ad8b0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v2 == NULL) {
            v1 = *(uint32_u *)&g_14a9ad8b0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v3 = v2->f0x194_32;
        if (v3 >= 2) {
            v1 = *(uint32_u *)&g_14a9ad8b8;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (v3 == 0) {
            v1 = *(uint32_u *)&g_14a9ad8b4;
            *(uint32_u *)a1 = v1;
            return;
        }
        v1 = *(uint32_u *)&g_14a9ad8b0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

float sub_1440efbb0(struct s_1440efbb0_0 *a1, struct s_140082c90_0 *a2)
{
    uint64_t v1, v4, v5;
    struct s_1440efbb0_32 *v2;
    uint32_t v3;
    struct s_1440efbb0_34 *v6;
    struct s_1440efbb0_35 *v7;
    float v8;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = sub_145073ad0(1, 1, 0);
    v2 = (struct s_1440efbb0_32 *)a1->f0x8_64;
    v3 = *(uint32_u *)(g_14a9ad848 + ((uint64_t)(uint8_t)v1 << 2));
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
            v4 = sub_140082c90(a2, 35, v2);
            v5 = sub_144dc06c0((uint32_t)v4);
            v3 = *(uint32_u *)(g_14a9ad850 + ((uint64_t)(((uint32_t)v5 <= *(uint32_u *)&g_14a9ad8a0) & ((uint32_t)v4 != 0)) << 2));
            v2 = (struct s_1440efbb0_32 *)a1->f0x8_64;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_48);
    v6 = (struct s_1440efbb0_34 *)sub_1412fd750(local_48, 116);
    if (v6 != NULL) {
        v7 = (struct s_1440efbb0_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 116);
        if (v7 != NULL) {
            v8 = v7->f0x44_f32;
            if (v8 >= 0.0f) {
                return v8;
            }
            return as_f32(v3) * v7->f0x40_f32;
        }
    }
    return as_f32(v3);
}

__regs_t sub_1440efcb0(uint64_t a1, uint32_t a2)
{
    uint128_t xmm0;
    int64_t rax;

    if (a2 != 0) {
        rax = (uint32_t)sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40);
        xmm0 = insert128(xmm0, as_u32(f32_max_x86(f32_fma((float)rax, -6.6666675e-5f, as_f32((uint32_t)xmm0)), 0.0f)), 0, 32);
    }
    return __regs(  rax,   xmm0);
}

void sub_1440efd00(struct s_1440efd00_0 *a1, struct s_1440efd00_1 *a2, void *a3, float a4)
{
    uint32_t v1, v4, v9, v11, v23, v25, v26;
    uint128_t v2, v3, v5, v7, v10, v12, v19, v20, v21, v29, v31;
    float v6, v8, v13, v14, v15, v16, v17;
    uint64_t v18, v28;
    uint8_t v22, v30;
    struct s_1440efd00_33 *v24;
    void *v27;

    if ((uint8_t)sub_142a2b550(a2->f0x80_32, a2->f0x84_32) != 0) {
        return;
    }
    v1 = a1->f0x6b4_32 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v3 = *(uint128_u *)(((char *)((void *)a2)) + 152);
            v4 = *(uint32_u *)a3;
            if (a4 > 0.0f) {
                v5 = a2->f0xa0_64;
                v6 = f32_sqrt(a4);
                v7 = sub_1457626f0(a2, v4);
                if (v6 != 0.0f) {
                    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
                        v8 = v6 / as_f32((uint32_t)v7);
                        v9 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
                    } else {
                        v9 = 0;
                    }
                } else {
                    v9 = 0;
                }
                v10 = v_fmuladd32x4(v_fsub32x4(v_shuffle64x2(v5, v5, 0, 0), v3), v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v3);
            } else {
                v10 = v_shuffle32x4(v3, v3, 0, 3, 6, 7);
            }
            v11 = (uint32_t)sub_1440f06a0(a2->f0x34_32, ((void *)(a2->f0x38_64)), v4);
            break;
        case 1:
            v12 = sub_1414877e0(a2, a3);
            v13 = as_f32((uint32_t)sub_141487640(*(uint32_u *)(a1->f0x8_64 + 156), a2, a3));
            v14 = as_f32((uint32_t)v12) - v13;
            if (v14 != 0.0f) {
                v15 = f32_sqrt(a4) - v13;
                if (v15 != 0.0f) {
                    v16 = v15 / v14;
                    v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
                } else {
                    v17 = 0.0f;
                }
            } else {
                v17 = 0.0f;
            }
            v18 = a2->f0x88_64;
            v19 = (uint128_t)as_u32((a2->f0x90_f32 - as_f32((uint32_t)v18)) * v17);
            v20 = (uint128_t)as_u32((a2->f0x94_f32 - as_f32((uint32_t)(v18 >> 32))) * v17);
            v21 = sub_1440f0460(a2->f0x34_32, ((void *)(a2->f0x38_64)), *(uint32_u *)a3);
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v21, 0, 4, 2, 3), (uint128_t)v18), v_shuffle32x4(v21, v20, 0, 4, 2, 3));
            goto L_b16;
        case 2:
            v10 = a2->f0x80_64;
            v11 = (uint32_t)sub_1440f0340(a2->f0x34_32, ((void *)(a2->f0x38_64)), *(uint32_u *)a3);
            break;
        case 3:
            v10 = *(uint64_u *)&g_14a9ad7e8;
            v11 = (uint32_t)sub_1440f0580(a2->f0x34_32, ((void *)(a2->f0x38_64)), *(uint32_u *)a3);
            break;
        default:
            __unreachable();
        }
        v2 = v_fadd32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v10);
    }
L_b16:
    v22 = a1->f0x6cc_8;
    if (a1->f0x16c_32 <= v22) {
        return;
    }
    v23 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v22 << 2) + 368);
    if (v23 == 0x1ffff) {
        return;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0) {
        return;
    }
    if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
        return;
    }
    v27 = (void *)v24->f0x0_64;
    if (v27 == NULL) {
        return;
    }
    v28 = v25 * v24->f0x8_32;
    v29 = v_fcmp_olt32x4(v2, 0);
    v30 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 5, 5));
    if ((v30 & 2) != 0) {
        v31 = 0;
    } else {
        v31 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    }
    if ((v30 & 1) != 0) {
        v2 = 0;
    }
    sub_1451e9e50(*(uint16_u *)(((char *)(v27)) + v28 + 248), v2, v31, 0x2ce5049e); return;
}

void sub_1440effd0(struct s_1440effd0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v14, v16;
    struct s_1440effd0_33 *v2;
    struct s_1440effd0_32 *v3;
    struct s_1440effd0_34 *v7;
    void *v10, *v13;
    uint64_t v11, v15, v18, v19, v20;
    struct s_1440effd0_35 *v12;
    int32_t v17;
    uint8_t local_e78[148];
    uint8_t local_cf0[24];
    uint8_t local_cd8[2628];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1440effd0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_1440effd0_35 *)sub_144f013e0(v2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v12->f0x300_32 = a1->f0xc_32;
    v12->f0x304_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x10_8 != 1) {
        return;
    }
    if ((uint8_t)sub_140d904c0(*(uint32_u *)(v12->f0x58_64 + 156), v12->f0x584_32) != 0) {
        return;
    }
    if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v2) != 0) {
        return;
    }
    v13 = ((char *)(v10)) + v11;
    ((struct class_1465a8200 *)((struct class_1465a8200 *)local_cd8))->ctor_2();
    sub_1452a2590(((struct s_1452a2590_0 *)(local_e78)));
    if ((uint8_t)sub_1420862f0(((struct s_1400016d0_33 *)(v13)), v2, 1, __noarg) == 0) {
        if (a1->f0x8_32 != 3) {
            v14 = *(uint32_u *)&local_cd8[168];
        } else {
            v14 = *(uint32_u *)&local_cd8[172];
        }
        *(uint32_u *)&local_e78[144] = v14;
    } else {
        *(uint32_u *)&local_e78[144] = 0x406b35d3;
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(local_e78)), ((struct s_1400016d0_33 *)(v13)), 0);
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = *(uint32_u *)&local_cd8[160];
    v17 = *(uint32_u *)&local_cd8[164] - v16;
    v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v18;
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 146, f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) + v16, ((uint64_t)(local_e78)), 1, 1);
    sub_1452a2530(v2, ((char *)((void *)v12)) + 1412, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1414029f0(v2, 106, ((struct s_1400016d0_33 *)(v13)));
    sub_1452a2430(local_100);
    sub_1452a2430(local_cf0);
    *(ptr_u *)local_cd8 = (void *)&g_1465a8200;
    if (*(uint16_u *)&local_cd8[2626] != 0) {
        v19 = *(uint64_u *)&local_cd8[2616];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    *(uint32_u *)&local_cd8[92] = 0;
    v20 = *(uint64_u *)&local_cd8[96];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_cd8[88] = 0;
    *(uint64_u *)&local_cd8[96] = 0;
    ((struct class_146727710 *)((struct class_146727710 *)local_cd8))->dtor();
    return;
}

int32_t sub_1440f02a0(struct s_1440f02a0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1440f02a0_33 *v2;

    if ((uint8_t)sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f982f0(a1->f0x6c8_32) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x6b4_32 - 3 < 2) {
        return v1;
    }
    v2 = (struct s_1440f02a0_33 *)sub_144f013e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_140d904c0(*(uint32_u *)(v2->f0x58_64 + 156), v2->f0x584_32) == 0) {
        return v1;
    }
    return 0;
}

void sub_1440f0320(struct s_1440f0320_0 *a1)
{
    a1->f0x6cc_8 = ((uint32_t)a1->f0x6cc_8 + 1) % a1->f0x16c_32;
    return;
}

float sub_1440f0340(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = ((char *)(a2)) + ((uint64_t)a1 << 2);
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v2)) + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 52) != v6) goto continue_1440f03d0;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b15;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, ((struct s_14007c4d0_32 *)(v18 + 20))) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 52));
                            }
                            v5 = v4;
                            goto break_b15;
                        continue_1440f03d0:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b15:
            a2 = ((char *)(a2)) + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}

float sub_1440f0460(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = ((char *)(a2)) + ((uint64_t)a1 << 2);
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v2)) + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 52) != v6) goto continue_1440f04f0;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b15;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, ((struct s_14007c4d0_32 *)(v18 + 20))) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 56));
                            }
                            v5 = v4;
                            goto break_b15;
                        continue_1440f04f0:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b15:
            a2 = ((char *)(a2)) + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}

float sub_1440f0580(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = ((char *)(a2)) + ((uint64_t)a1 << 2);
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v2)) + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 52) != v6) goto continue_1440f0610;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b15;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, ((struct s_14007c4d0_32 *)(v18 + 20))) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 64));
                            }
                            v5 = v4;
                            goto break_b15;
                        continue_1440f0610:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b15:
            a2 = ((char *)(a2)) + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}

float sub_1440f06a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = ((char *)(a2)) + ((uint64_t)a1 << 2);
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v2)) + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 52) != v6) goto continue_1440f0730;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b15;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, ((struct s_14007c4d0_32 *)(v18 + 20))) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 60));
                            }
                            v5 = v4;
                            goto break_b15;
                        continue_1440f0730:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b15:
            a2 = ((char *)(a2)) + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}
