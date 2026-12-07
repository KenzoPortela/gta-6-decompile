#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447a5a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/stats/stats_145db0750.h"

void class_146337380__vf6(uint64_t a1, struct s_1447a5a40_1 *a2, struct s_1447a5a40_2 *a3)
{
    struct s_1447a5a40_34 *v1;
    uint64_t v2, v4, v5, v9, v10, v15, v16, v17, v22, v23, v43, v52, v53, v55, v59;
    struct s_141a44110_0 *v3;
    struct s_1447a5a40_35 *v6;
    uint32_t v7, v14, v24, v29, v37, v47, v51, v54, v57, v58;
    struct s_1447a5a40_36 *v8;
    struct s_1447a5a40_37 *v11;
    void *v12, *v35, *v40, *v60;
    uint16_t v13;
    struct s_1450467f0_0 *v18;
    struct s_1447a5a40_38 *v19, *v25, *v61;
    struct s_1447a5a40_39 *v20;
    float v21, v26, v27, v31, v32, v33, v34, v46, v56;
    struct s_1447a5a40_40 *v28;
    uint128_t v30, v41, v48, v49;
    struct s_1447a5a40_41 *v36, *v44, *v45;
    uint8_t v38;
    struct s_1447a5a40_42 *v39;
    struct s_143cfdd80_0 *v42;
    struct s_1405d56d0_0 *v50;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[48];
    uint128_t local_118;
    uint8_t local_108[24];

    if (a3->f0x2_8 != 0) {
        return;
    }
    if (0.0f >= a3->f0xc_f32) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    if (a3->f0x1c_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a2->f0x18_64 + 156)) + 24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   == 0) {
        return;
    }
    v2 = sub_144e98ae0(v1->f0x170_64);
    local_168 = v2;
    if (v2 == 0) {
        v3 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)sub_141a44110(v3) == 0) {
            return;
        }
        v4 = sub_144e98ae0(v1->f0x170_64);
        if (v4 == 0) {
            return;
        }
        local_168 = v4;
    }
    sub_14053f600(a2->f0x20_64, local_148);
    v5 = sub_145105480(a2);
    sub_14006e940(*(uint64_u *)&local_148[16], *(uint64_u *)&local_148[24], local_108, *(uint64_u *)v5, 0);
    v6 = *(ptr_u *)&local_108[8];
    if (v6 == NULL || *(uint64_u *)&local_108[16] == 0 || v6->f0x75_8 != 1) {
        return;
    }
    sub_141fc6d50(local_108, local_148);
    v7 = *(uint32_u *)local_148;
    v8 = *(ptr_u *)&g_14abbf348;
    v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xffff;
    v10 = v8->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)) {
        v11 = (struct s_1447a5a40_37 *)local_168;
    } else {
        v11 = (struct s_1447a5a40_37 *)local_168;
        v12 = *(ptr_u *)v10;
        if (v12 != NULL) {
            v13 = *(uint16_u *)&local_148[4];
            if (v13 == 0xfffe) {
                v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v9 = (uint32_t)sub_1403dc2f0(v12, v13);
            }
        }
    }
    v14 = (uint32_t)sub_1447f2db0(v11, v9);
    local_16c = v14;
    if (v14 == 0xffff) {
        return;
    }
    if (local_16c == v11->f0x98_16) {
        return;
    }
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
    v17 = a2->f0x28_64;
    v18 = (struct s_1450467f0_0 *)a2->f0x20_64;
    v19 = (void *)a3 + 24;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(local_148, v15, v18, v17, v16);
    v20 = (struct s_1447a5a40_39 *)local_168;
    v21 = *(float_u *)sub_144fb42c0(&g_149e496b0, local_148);
    v22 = *(uint64_u *)&g_146df5b88;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    v24 = a3->f0x1c_32;
    v25 = v24 == 0 ? NULL : v19;
    if (v25->f0x4_32 == 0) {
        return;
    }
    local_158 = (uint64_t)a2;
    local_150 = (uint64_t)v19;
    v26 = f32_fma(v21 * 3.051851e-5f, (float)(int32_t)((uint32_t)v23 & 0x7fff), 1.0f - v21);
    v27 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32)));
    v28 = (void *)v25 + 8;
    v29 = v24;
    v30 = 0;
    v31 = 0.0f;
    do {
        v32 = v28->f0x30_f32;
        if (0.0f >= v32) goto continue_b58;
        if (v28->f0x4c_32 == 0) goto continue_b58;
        v33 = v32 * 12.0f;
        v34 = v32 * 400.0f;
        v35 = (void *)v28->f0x50_64;
        local_15c = as_u32(v32 * 100.0f);
        do {
            v36 = *(ptr_u *)v35;
            v37 = v36->f0x180c_32;
            v38 = (uint8_t)sub_140dbc1b0(v37, 0);
            if (v38 == 0 && v37 != 7 && v37 != 2) goto continue_b53;
            if ((uint8_t)sub_1452c83d0(v36->f0x15f0_8) == 0) goto continue_b53;
            if (v36->f0x15e8_8 != 2) goto continue_b53;
            v39 = (struct s_1447a5a40_42 *)sub_145105480(a2);
            if (v39 != NULL) {
                v40 = (void *)v39->f0x8_64;
                if (v40 == NULL) {
                    v41 = *(uint32_u *)(*(uint64_u *)(v39->f0x0_64 + 16) + 8);
                } else {
                    v41 = *(uint32_u *)v40;
                }
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v41 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v41)))) {
                    if (!(a3->f0x8_f32 / as_f32((uint32_t)v41) > 0.01f)) goto L_b39;
                }
            }
            if ((uint8_t)sub_14048f6d0(v20->f0x12c_32, v20->f0x130_64, local_16c) == 0) {
                if ((uint8_t)sub_140615870(v20, local_16c) != 0) {
                    v42 = (struct s_143cfdd80_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
                    if (v42 != NULL) {
                        v43 = sub_145db0750(v37);
                        v20 = (struct s_1447a5a40_39 *)local_168;
                        sub_143cfdd80(v42, local_16c, (uint32_t)v43);
                    }
                }
            }
        L_b39:
            if ((uint8_t)sub_14048f6d0(v20->f0x12c_32, v20->f0x130_64, local_16c) == 0) goto continue_b53;
            v44 = *(ptr_u *)v35;
            if ((uint8_t)sub_1452c83d0(v44->f0x15f0_8) == 0) {
                v45 = NULL;
            } else {
                if ((((v44->f0x15ea_8 & 2) == 0) | (v37 != 7)) == 0) {
                    v46 = v44->f0x1348_f32;
                    v30 = *(uint128_t *)((void *)v44 + 4912);
                    v47 = local_15c;
                    v31 = v46 + v46;
                    goto L_b47;
                }
                v45 = v44->f0x15e8_8 == 2 ? v44 : NULL;
            }
            if (v38 == 0) {
                if (v37 != 2) {
                    v47 = as_u32(v32);
                    goto L_b47;
                }
                sub_141a6d920(v45, local_148);
                v48 = *(uint128_t *)local_148;
                v47 = as_u32(v33);
                v31 = 0.6f;
            } else {
                sub_141a6d920(v45, local_148);
                v48 = *(uint128_t *)local_148;
                v47 = as_u32(v34);
                v31 = 0.8f;
            }
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        L_b47:
            v50 = (struct s_1405d56d0_0 *)v20->f0x78_64;
            v51 = local_16c;
            v52 = sub_1447f7020(v50, v51);
            v53 = sub_1447f6fe0(v50, v51);
            if (v37 != 7) {
                v54 = 1;
            } else {
                v55 = sub_1405d56d0(v50, local_16c);
                v56 = (float)(int32_t)v53 + 1.0f;
                v54 = f32_to_i32_trunc(f32_fma(v27, (float)(int32_t)v55 - v56, v56));
            }
            local_118 = v30;
            v57 = (int32_t)v52 > 0 ? 0 : v54 + (uint32_t)v53;
            sub_141fc6d50(local_108, local_148);
            v58 = *(uint32_u *)local_148;
            v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
            if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16)) {
                v60 = NULL;
            } else {
                v60 = *(ptr_u *)v59;
            }
            v20 = (struct s_1447a5a40_39 *)local_168;
            a2 = (struct s_1447a5a40_1 *)local_158;
            sub_1447f6730(v20->f0xe0_64, v20->f0x130_64, local_16c, v60, &local_118, v31, v47, 1, v57, 0x3e800000);
        continue_b53:
            v35 = v35 + 8;
        } while ((uint64_t)v35 != ((uint64_t)v28->f0x4c_32 << 3) + v28->f0x50_64);
        v29 = a3->f0x1c_32;
        v19 = (struct s_1447a5a40_38 *)local_150;
    continue_b58:
        v28 = (void *)v28 + 120;
        v61 = v29 == 0 ? NULL : v19;
    } while ((uint64_t)v28 != (uint64_t)v61 + (uint64_t)v61->f0x4_32 * 120 + 8);
    return;
}
