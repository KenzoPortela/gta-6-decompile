#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/audio/audio_140684dd0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_141923570.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/audio/audio_14339dde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145312f20.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/physics/physics_14540f790.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_140682190(struct s_140682190_0 *a1)
{
    struct s_140682190_32 *v1, *v4, *v22;
    uint64_t v2, v3, v6, v9, v18, v20, v21, v54;
    bool v5, v40, v49, v50, v55;
    struct s_140682190_40 *v7;
    struct s_140682190_41 *v8;
    uint32_t v10, v12, v23, v26, v27, v29, v33, v41, v44, v45, v48, v52, v53, v56, v58;
    struct s_140682190_39 *v11;
    struct s_140682a80_0 *v13;
    struct s_140682190_33 *v14, *v35;
    int32_t v15;
    int64_t v16, v17;
    struct s_140682190_36 *v19;
    uint8_t v24, v34, v36, v38, v42, v51, v57;
    struct s_140682190_37 *v25;
    struct s_140682190_38 *v28;
    void *v30, *v31, *v32, *v47;
    struct s_140682190_35 *v37;
    float v39, v43, v46;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint8_t local_194[28];
    uint8_t local_178[48];
    uint8_t local_148[150];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140682190_32 *)a1->f0x48_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    } else if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        v2 = sub_14117f370();
        *(uint64_u *)&local_194[4] = v2;
        *(uint64_u *)&local_194[12] = (v2 & 0xffffffffffffff00) | 1;
        goto L_b4;
    }
    *(uint64_u *)&local_194[12] = 0;
    *(uint64_u *)&local_194[4] = 0;
L_b4:
    v3 = sub_145073ad0(1, 1, 0);
    v4 = (struct s_140682190_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v4 != NULL) & (uint8_t)v3) == 1), 0)) {
        v5 = v1 == NULL;
        if (v5) {
            if (__builtin_expect(!!(v4->f0x30_8 != 2), 0)) {
                local_1a8 = 0;
                local_1a4 = 0;
                goto L_14068224c;
            }
            local_1a4 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab760c8 == (uint64_t)v4);
        } else {
            v6 = sub_144da28f0(v1->f0x9c_32);
            local_1a4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                if (__builtin_expect(!!(v4->f0x30_8 != 2), 0)) {
                    local_1a8 = 0;
                    local_1a4 = 0;
                    goto L_140682237;
                }
                local_1a4 = (v6 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab760c8 == (uint64_t)v4);
            }
        }
        if ((((uint8_t)local_1a4 ^ 1) | v5) == 0) {
            v7 = (struct s_140682190_40 *)sub_144d9f7c0(v1->f0x9c_32);
            local_1a4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v7 != NULL) {
                v8 = (struct s_140682190_41 *)v7->f0x1e68_64;
                if (v8 != NULL) {
                    local_1a8 = ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x12_8;
                    goto L_140682237;
                }
            }
            local_1a8 = 0;
            goto L_140682237;
        }
    } else {
        local_1a4 = 0;
        if (v4 == NULL) {
            local_1a8 = 0;
            *(uint32_u *)&local_1a0[4] = 0;
            goto L_14068225e;
        }
    }
    local_1a8 = 0;
    if (v1 != NULL) {
    L_140682237:
        v9 = sub_144e238f0(v1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            v10 = (v9 & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_1a0[4] = v10;
            goto L_14068225e;
        }
    }
L_14068224c:
    if (__builtin_expect(!!(v4->f0x30_8 == 2), 1)) {
        v11 = (struct s_140682190_39 *)sub_144eb3780(v4->f0x9c_32);
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11->f0x41_8 != 0);
        *(uint32_u *)&local_1a0[4] = v12;
    } else {
        *(uint32_u *)&local_1a0[4] = 0;
    }
L_14068225e:
    v13 = (struct s_140682a80_0 *)sub_140682940(a1->f0x90_32);
    v14 = (struct s_140682190_33 *)a1->f0x60_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        *(uint64_u *)&local_194[20] = 0;
    } else {
        *(uint64_u *)&local_194[20] = sub_140dfb220(*(uint32_u *)(*(uint64_u *)(v14->f0x28_64 + 16) + 392));
    }
    v15 = a1->f0x1f0_32;
    if (v15 < 1) {
        return;
    }
    *(ptr_u *)&local_178[40] = (void *)a1 + 112;
    *(ptr_u *)&local_178[24] = (void *)a1 + 32;
    *(ptr_u *)&local_178[32] = (void *)a1 + 16;
    v16 = 0;
    v17 = (uint32_t)v15;
    v18 = 472;
    for (;;) {
        v19 = *(ptr_u *)((void *)a1 + (v16 << 3) + 368);
        v20 = *(uint64_u *)&local_178[40];
        *(uint32_u *)&local_148[128] = 0;
        *(ptr_u *)local_148 = a1;
        *(ptr_u *)&local_148[8] = v19;
        *(uint64_u *)&local_148[16] = v20;
        v21 = *(uint64_u *)&local_194[20];
        *(ptr_u *)&local_148[24] = v13;
        *(uint64_u *)&local_148[32] = v21;
        *(uint32_u *)&local_148[40] = a1->f0x278_32;
        v22 = (struct s_140682190_32 *)a1->f0x48_64;
        if (v22 == NULL) {
            v23 = 0x1ffff;
        } else {
            v24 = v22->f0x30_8;
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
            v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_148[44] = v23;
        if (v1 == NULL) {
            v27 = 0x1ffff;
        } else {
            v28 = *(ptr_u *)&g_14abb6918;
            v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
        v30 = *(ptr_u *)&local_178[32];
        *(uint32_u *)&local_148[48] = v27;
        v31 = *(ptr_u *)&local_178[24];
        *(uint128_t *)&local_148[64] = *(uint128_t *)v30;
        *(uint128_t *)&local_148[80] = *(uint128_t *)v31;
        v32 = (void *)v19 + 16;
        *(uint128_t *)&local_148[96] = *(uint128_t *)v32;
        *(uint128_t *)&local_148[112] = *(uint128_t *)v19;
        *(uint32_u *)&local_148[132] = v16;
        *(uint32_u *)&local_148[136] = v17;
        v33 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a1, *(uint128_u *)v32));
        *(uint8_t *)&local_148[140] = (~(uint8_t)v33 & 7) == 0;
        if ((v19->f0xb5_8 & 1) == 0) {
            v34 = 0.0f >= v19->f0x90_f32;
        } else {
            v34 = 1;
        }
        *(uint8_t *)&local_148[141] = v34;
        *(uint8_t *)&local_148[142] = *(uint64_u *)&local_194[4];
        *(uint8_t *)&local_148[143] = local_1a8;
        *(uint8_t *)&local_148[144] = local_1a4;
        *(uint8_t *)&local_148[145] = *(uint64_u *)&local_194[12];
        v35 = (struct s_140682190_33 *)a1->f0x60_64;
        if (v35 == NULL) {
            v36 = 0;
        } else {
            v37 = *(ptr_u *)(v35->f0x28_64 + 16);
            v36 = (v37->f0x34d_8 & 2) >> 1;
        }
        *(uint8_t *)&local_148[146] = v36;
        v38 = *(uint32_u *)&local_1a0[4];
        *(uint128_t *)local_178 = 0;
        *(uint8_t *)&local_148[147] = v38;
        *(uint16_u *)&local_148[148] = 0;
        *(uint32_u *)local_194 = 0;
        local_198 = 0;
        local_78 = *(uint128_t *)v32;
        sub_145362640(&local_78, local_194);
        local_88 = *(uint128_t *)&local_148[112];
        sub_145362640(&local_88, &local_198);
        local_98 = *(uint128_t *)v19;
        local_a8 = *(uint128_t *)v32;
        if (__builtin_expect(!!((uint8_t)sub_140682960(&local_a8, &local_98, local_178) != 0), 0)) {
            *(uint128_t *)&local_148[112] = *(uint128_t *)local_178;
            v39 = *(float_u *)local_194;
            *(uint8_t *)&local_148[141] = 0;
            *(uint8_t *)&local_148[148] = f32_lessgreater(0.0f, v39) | f32_unordered(0.0f, v39);
            v40 = v13 == NULL;
            if (__builtin_expect(!!(v40), 0)) {
                v41 = 0;
            } else {
                sub_140682a80(v13, local_1a0, a1->f0x210_32, v39 != 0.0f, *(uint32_u *)((void *)a1 + (v18 << 1)) == 2);
                v41 = *(uint32_u *)local_1a0;
            }
            *(uint32_u *)&local_148[128] = v41;
            sub_140682e70(local_148);
            *(uint128_t *)&local_148[112] = *(uint128_t *)v19;
            *(uint128_t *)&local_148[96] = *(uint128_t *)local_178;
            *(uint8_t *)&local_148[140] = 0;
            if ((v19->f0xb5_8 & 1) != 0) {
                v42 = 1;
            } else {
                v42 = 0.0f >= v19->f0x90_f32;
            }
            v43 = as_f32(local_198);
            *(uint8_t *)&local_148[141] = v42;
            *(uint8_t *)&local_148[148] = f32_lessgreater(0.0f, v43) | f32_unordered(0.0f, v43);
            if (v40) {
                v44 = 0;
                *(uint32_u *)&local_148[128] = v44;
            } else {
                sub_140682a80(v13, local_1a0, a1->f0x210_32, v43 != 0.0f, *(uint32_u *)((void *)a1 + (v18 << 1)) == 2);
                v45 = *(uint32_u *)local_1a0;
                *(uint32_u *)&local_148[128] = v45;
            }
        } else {
            v46 = as_f32(local_198);
            v47 = (void *)a1 + (v18 << 1);
            v48 = *(uint32_u *)v47;
            v49 = f32_unordered(v46, 0.0f);
            v50 = f32_lessgreater(v46, 0.0f);
            if (v50 || v49 || v48 != 1) {
                v51 = v48 == 2;
                *(uint8_t *)&local_148[149] = v51;
                *(uint8_t *)&local_148[148] = v50 | v49;
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    v52 = 0;
                    *(uint32_u *)&local_148[128] = v52;
                } else {
                    sub_140682a80(v13, local_1a0, a1->f0x210_32, v46 != 0.0f, v51);
                    v53 = *(uint32_u *)local_1a0;
                    *(uint32_u *)&local_148[128] = v53;
                }
            } else {
                v54 = (uint64_t)a1 + (v18 << 3) - 3104;
                *(uint128_t *)&local_148[112] = *(uint128_t *)v54;
                *(uint8_t *)&local_148[141] = 0;
                v55 = v13 == NULL;
                if (__builtin_expect(!!(v55), 0)) {
                    v56 = 0;
                } else {
                    sub_140682a80(v13, local_1a0, a1->f0x210_32, 0, 0);
                    v56 = *(uint32_u *)local_1a0;
                }
                *(uint32_u *)&local_148[128] = v56;
                sub_140682e70(local_148);
                *(uint128_t *)&local_148[112] = *(uint128_t *)v19;
                *(uint128_t *)&local_148[96] = *(uint128_t *)v54;
                *(uint8_t *)&local_148[140] = 0;
                *(uint8_t *)&local_148[149] = 1;
                if ((v19->f0xb5_8 & 1) != 0) {
                    v57 = 1;
                } else {
                    v57 = 0.0f >= v19->f0x90_f32;
                }
                *(uint8_t *)&local_148[141] = v57;
                if (v55) {
                    v58 = 0;
                } else {
                    sub_140682a80(v13, local_1a0, a1->f0x210_32, 0, 1);
                    v58 = *(uint32_u *)local_1a0;
                }
                *(uint32_u *)v47 = 2;
                *(uint32_u *)&local_148[128] = v58;
            }
        }
        sub_140682e70(local_148);
        v17 = (int32_t)a1->f0x1f0_32;
        v16 = v16 + 1;
        v18 = v18 + 2;
        if (v16 >= v17) break;
    }
    return;
}

uint64_t sub_140682940(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e495d0, *(uint16_u *)&g_149e495d8);
}

int32_t sub_140682960(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    v1 = sub_1406829d0(&local_38, &local_28, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_48 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a1;
        v2 = sub_140682b00(&local_58, &local_48, a3);
    }
    return v2;
}

int8_t sub_1406829d0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_68;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_140682a40(&local_38, &local_28, a3) != 0), 0)) {
        local_18 = *(uint128_t *)a3;
        local_68 = 0;
        v1 = sub_1403553c0(&local_18, local_3c, local_40, local_44, __unset(stack_28), __unset(stack_30), 1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140682a40(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_1492db3b0;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    return sub_142923c10(v1, &local_28, &local_18, a3);
}

void sub_140682a80(struct s_140682a80_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = a5;
    if (a4 == 0) {
        if (v1 == 0) {
            if (__builtin_expect(!!(a3 == 0), 1)) {
                *(uint32_u *)a2 = a1->f0x0_32;
                return;
            }
            v2 = a1->f0x20_16;
            if (v2 == 0) {
                *(uint32_u *)a2 = a1->f0x0_32;
                return;
            }
            v3 = (void *)a1->f0x18_64;
            v4 = v2;
            v5 = (uint64_t)v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)(v5 + (v6 << 3));
                v8 = *(uint32_u *)v7;
                v4 = v8 >= a3 ? v6 : ~v6 + v4;
                v5 = v8 < a3 ? (uint64_t)v7 + 8 : v5;
            } while ((int64_t)v4 > 0);
            if (v5 != (uint64_t)v3 + ((uint64_t)v2 << 3)) {
                a1 = (struct s_140682a80_0 *)(*(uint32_u *)v5 == a3 ? v5 + 4 : (uint64_t)a1);
            }
        } else {
            a1 = (void *)a1 + 8;
        }
    } else {
        a1 = (void *)a1 + 4;
    }
    *(uint32_u *)a2 = a1->f0x0_32;
    return;
}

int32_t sub_140682b00(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint8_t local_e00[37];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[1264];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140682e10(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, &local_db8[40], v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1064];
        v4 = *(v256_u *)&local_db8[1141];
        v5 = *(v256_u *)&local_db8[1128];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_db8[1096];
        v6 = *(v256_u *)&local_db8[1184];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_db8[1216];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_db8[1232];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_e00 = local_db8;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(ptr_u *)&local_428[376] = local_e00;
    *(uint128_u *)&local_e00[8] = 0;
    *(uint64_u *)&local_e00[24] = 0x1ffffffff;
    *(uint32_u *)&local_e00[32] = 0;
    *(uint8_t *)&local_e00[36] = 0;
    sub_144f65500(local_428, local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e00;
    *(uint64_u *)&local_8a0[1096] = 0x8000000;
    v10 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a1;
    v11 = (void *)sub_14010a570(local_8c8);
    local_dd8 = v10;
    local_dc8 = v9;
    sub_140682df0(v11, &local_dc8, &local_dd8);
    v12 = sub_1400d0610(local_8c8, 0);
    if ((uint8_t)v12 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)*(uint64_u *)local_e00;
    }
    sub_144e510e0(local_e00);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v13 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v12;
}

void sub_140682df0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 64) = v1;
    return;
}

struct s_140682e10_0 *sub_140682e10(struct s_140682e10_0 *a1)
{
    sub_144f63f40(a1, sub_14010a570(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 1;
    return a1;
}

void sub_140682e70(struct s_140682e70_0 *a1)
{
    void *v1, *v9;
    uint128_t v2, v4, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v57, v58;
    uint8_t v3, v6;
    struct s_140682e70_32 *v8;
    v256_t v21, v22, v60, v61;
    struct s_140682e70_33 *v29;
    uint32_t v54, v56, v59;
    struct s_1406834c0_0 *v55;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[150];
    uint8_t local_148[64];
    uint8_t local_100[17];
    uint8_t local_e8[64];

    v1 = (void *)a1 + 96;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x8c_8;
    if ((a1->f0x8e_8 & 1) != 0) {
        v4 = v2;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 64);
    }
    v5 = *(uint128_t *)((void *)a1 + 112);
    v6 = a1->f0x91_8;
    if (v3 == 0) {
        v4 = v2;
    }
    v7 = v_fsub32x4(v5, v4);
    v8 = (struct s_140682e70_32 *)a1->f0x8_64;
    v9 = (void *)a1->f0x20_64;
    v10 = v_fmul32x4(v7, v7);
    if (__builtin_expect(!!(v6 == 1), 0)) {
        v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_1e8[32] = 0;
        *(uint128_t *)&local_1e8[48] = v4;
        *(uint128_t *)&local_1e8[64] = v5;
        *(uint64_u *)&local_1e8[80] = 0;
        *(uint64_u *)&local_1e8[88] = 0x700000000;
        *(uint128_t *)local_148 = v4;
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        *(uint128_t *)local_1e8 = v_fmin_x86_32x4(v4, v5);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)&local_1e8[16] = v_fmax_x86_32x4(v4, v5);
        *(uint128_t *)&local_148[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v7);
        sub_140637630(local_1e8, sub_141923570, local_148, 8192, &g_14aad4060, 1, 1, 0, 2);
    }
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v15 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17))) > 1.1920929e-7f), 1)) {
            v20 = v_fmul32x4(v19, v7);
            v21 = *(v256_u *)(v9 + 32);
            v22 = *(v256_u *)(v9 + 48);
            *(v256_u *)local_1e8 = *(v256_u *)v9;
            *(v256_u *)&local_1e8[48] = v22;
            *(v256_u *)&local_1e8[32] = v21;
            v23 = v_shuffle32x4(v_fmul32x4(v20, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & 0x7fffffff) > 0.99f), 0)) {
                v25 = u128(0x3f800000, 0x0);
            } else {
                v25 = 0x3f800000;
            }
            local_1f8 = v4;
            local_218 = v20;
            local_228 = v25;
            sub_1406833e0(local_148, &local_1f8, &local_218, &local_228);
            v26 = *(uint128_t *)local_148;
            v27 = *(uint128_t *)&local_148[16];
            v28 = *(uint128_t *)&local_148[32];
            v29 = *(ptr_u *)&g_148759ae0;
            v30 = *(uint32_u *)&local_1e8[32];
            v31 = *(uint32_u *)&local_1e8[36];
            v32 = *(uint32_u *)&local_1e8[40];
            *(uint64_u *)local_100 = 0;
            *(uint8_t *)&local_100[16] = 3;
            *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_148[48])));
            v33 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v36 = (uint32_t)v_fcmp_olt32x4(0, v35);
            v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v40 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v42 = v_fadd32x4(v39, v41);
            v43 = v_fsub32x4(v39, v41);
            v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
            v45 = *(uint32_u *)&local_148[40];
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
            v49 = (uint32_t)v44;
            v50 = *(uint32_u *)local_148;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = *(uint32_u *)&local_148[20];
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            *(uint128_t *)&local_1e8[16] = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v46) & v_fcmp_olt32x4(v53, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
            v54 = v8->f0xb8_32;
            *(uint32_u *)&local_100[8] = ((uint64_t)v8 - v29->f0x0_64) / v29->f0x8_32;
            *(uint32_u *)&local_100[12] = v54;
            v55 = (struct s_1406834c0_0 *)((void * (*)(FD_ANYARGS))sub_14540f790)(local_1e8, local_100, 0, (uint64_t)v54 << 32);
            if (v55 != NULL) {
                v56 = *(uint32_u *)&local_1e8[56];
                v57 = *(uint32_u *)&local_1e8[48];
                v58 = *(uint32_u *)&local_1e8[52];
                if (v3 != 0) {
                    sub_1406834c0(v55, local_148, v57, v58, v56, 0);
                }
                local_208 = v5;
                local_248 = v25;
                local_238 = v20;
                sub_1406833e0(local_e8, &local_208, &local_238, &local_248);
                sub_1406834c0(v55, local_e8, v57, v58, v56, 2);
            }
        }
    }
    if (v8->f0xb4_8 == 1) {
        *(uint64_u *)&local_1e8[32] = a1->f0x20_64;
        *(v256_u *)local_1e8 = *(v256_u *)a1;
        *(uint64_u *)&local_1e8[40] = a1->f0x28_64;
        v59 = a1->f0x30_32;
        *(uint32_u *)&local_1e8[48] = v59;
        v60 = *(v256_u *)((void *)a1 + 64);
        v61 = *(v256_u *)((void *)a1 + 118);
        *(v256_u *)&local_1e8[96] = *(v256_u *)v1;
        *(v256_u *)&local_1e8[64] = v60;
        *(v256_u *)&local_1e8[118] = v61;
        *(uint128_t *)&local_1e8[96] = v4;
        ((void (*)(FD_ANYARGS))sub_140683690)(local_1e8, (uint8_t)v59);
    }
    return;
}

void sub_1406833e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)a1 = v10;
    *(uint128_t *)(a1 + 16) = v1;
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v4));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    *(uint128_t *)(a1 + 32) = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    return;
}

void sub_1406834c0(struct s_1406834c0_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v8, v9, v10, v11;
    uint128_t v4, v5, v6, v7;
    uint32_t v12;
    uint64_t v13;

    v1 = a6;
    v2 = a5;
    if (a1->f0x0_32 != 5) {
        return;
    }
    v3 = a1->f0x418_32;
    if (v3 == 10) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (v1 == 2) {
                v4 = *(uint128_t *)a2;
                v5 = *(uint128_t *)(a2 + 16);
                v6 = *(uint128_t *)(a2 + 32);
                v7 = *(uint128_t *)(a2 + 48);
                v8 = *(uint32_u *)&g_14abbef40;
                goto L_b5;
            }
            return;
        }
        a1->f0x418_32 = 9;
        v9 = a1->f0x414_32;
        a1->f0x414_32 = v9 != 9 ? v9 + 1 : 0;
        v10 = 9;
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)(a2 + 16);
        v6 = *(uint128_t *)(a2 + 32);
        v7 = *(uint128_t *)(a2 + 48);
        v8 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)(a2 + 16);
        v6 = *(uint128_t *)(a2 + 32);
        v7 = *(uint128_t *)(a2 + 48);
        v8 = *(uint32_u *)&g_14abbef40;
        if (v1 == 2) goto L_b5;
        v10 = v3;
    }
    v11 = a1->f0x410_32;
    v12 = v11 != 9 ? v11 + 1 : 0;
    a1->f0x410_32 = v12;
    a1->f0x418_32 = v10 + 1;
    v13 = (uint64_t)a1 + 240 + (int64_t)v12 * 80;
    *(uint128_t *)v13 = v4;
    *(uint128_t *)(v13 + 16) = v5;
    *(uint128_t *)(v13 + 32) = v6;
    *(uint128_t *)(v13 + 48) = v7;
    *(uint32_u *)(v13 + 64) = v8;
    *(float_u *)(v13 + 68) = a3;
    *(float_u *)(v13 + 72) = a4;
    *(uint32_u *)(v13 + 76) = v2;
    if (a1->f0x418_32 == 1) {
        *(uint128_t *)((void *)a1 + 160) = v4;
        *(uint128_t *)((void *)a1 + 176) = v5;
        *(uint128_t *)((void *)a1 + 192) = v6;
        *(uint128_t *)((void *)a1 + 208) = v7;
        a1->f0xe0_32 = v8;
        a1->f0xe4_32 = as_u32(a3);
        a1->f0xe8_32 = as_u32(a4);
        a1->f0xec_32 = v2;
    }
L_b5:
    *(uint128_t *)((void *)a1 + 80) = v4;
    *(uint128_t *)((void *)a1 + 96) = v5;
    *(uint128_t *)((void *)a1 + 112) = v6;
    *(uint128_t *)((void *)a1 + 128) = v7;
    a1->f0x90_32 = v8;
    a1->f0x94_32 = as_u32(a3);
    a1->f0x98_32 = as_u32(a4);
    a1->f0x9c_32 = v2;
    sub_1453133f0(a1); return;
}

void sub_140683690(struct s_140683690_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11, v13, v39, v63, v65, v67, v79, v82, v83, v84;
    uint64_t v2, v28, v29, v68, v72, v77;
    struct s_140683690_33 *v3;
    struct s_140683690_32 *v4;
    struct s_140683690_35 *v8;
    struct s_140683690_34 *v9;
    struct s_140683690_36 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v30, v33, v34, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v58, v60, v73;
    float v22, v31, v32, v35, v51, v52, v53, v59;
    int32_t v25, v70;
    uint8_t v26, v27, v36, v37, v61, v62, v71, v74, v75;
    struct s_140683690_37 *v38;
    struct s_140683690_40 *v64;
    v256_t v66, v69;
    struct s_140683690_41 *v76;
    struct s_140683690_43 *v78;
    struct s_140684840_2 *v80;
    struct s_140683690_42 *v81;
    uint8_t local_2c4;
    uint8_t local_2c3;
    uint8_t local_2c2;
    uint8_t local_2c1;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[16];
    uint8_t local_198[161];

    v1 = a1->f0x2c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140683690_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x30_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_140683690_35 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    if (a1->f0x8e_8 != 0 || a1->f0x8f_8 != 0) {
        return;
    }
    v12 = (struct s_140683690_36 *)a1->f0x18_64;
    if (v12 == NULL) {
        return;
    }
    v13 = a1->f0x80_32;
    local_2c0 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = *(uint128_t *)((void *)a1 + 96);
    v15 = *(uint128_t *)((void *)a1 + 112);
    v16 = v_fsub32x4(v15, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)) & as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v19)));
    if (__builtin_expect(!!(0.01f > v22), 0)) {
        return;
    }
    v23 = *(uint128_t *)((void *)a1 + 64);
    v24 = *(uint128_t *)((void *)a1 + 80);
    v25 = a1->f0x84_32;
    v26 = a1->f0x92_8;
    local_2b8 = a1->f0x0_64;
    local_2b0 = a1->f0x8_64;
    local_2bc = a1->f0x88_32;
    local_2c3 = a1->f0x8c_8;
    local_2c1 = a1->f0x8d_8;
    local_2c4 = a1->f0x90_8;
    v27 = a1->f0x93_8;
    local_1f8 = v14;
    local_2c2 = v27;
    v28 = sub_140683e60(&local_1f8);
    local_208 = v15;
    v29 = sub_140683e60(&local_208);
    if (((uint8_t)v28 & (uint8_t)v29) != 0) {
        return;
    }
    local_278 = v15;
    local_268 = v14;
    v30 = sub_140683eb0(&local_268, &local_278);
    if (local_2c2 == 0) {
        v31 = v12->f0x28_f32;
        if (as_f32((uint32_t)v30) > v31 * v31) {
            return;
        }
    }
    if ((uint8_t)v28 != (uint8_t)v29) {
        v32 = *(float_u *)&g_14a95e66c;
        if (v32 > 0.0f) {
            if (v32 * v32 > as_f32((uint32_t)v30)) {
                return;
            }
        }
    }
    v33 = v_fmul32x4(v16, v21);
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95e65d == 0), 1)) {
        local_218 = v23;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_218, 0,   &v34);
        v35 = *(float_u *)&g_14a95e668;
        if (v8 == NULL) {
            v36 = 0;
        } else {
            v37 = v8->f0x30_8;
            v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
            v39 = (uint32_t)(((uint64_t)v8 - v38->f0x0_64) / v38->f0x8_32) << 2;
            v36 = !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v37 << 4)) + ((uint64_t)(v39 >> 5) << 2)) >> (v39 & 0x1f)) & 1);
        }
        if ((uint8_t)sub_1405fd910(v8) == 0 && local_2c3 != 0 && v26 == 0 && v36 == 0 && !(as_f32((uint32_t)v34) > v35 * v35)) {
            v40 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v33, v24), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (*(float_u *)&g_14a95e664 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                *(uint8_t *)(local_2b0 + 180) = 0;
                return;
            }
        }
    }
    v46 = v_fsub32x4(v23, v14);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = *(float_u *)(local_2b0 + 156);
    v52 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49)));
    v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v51), u128(0x43fa000043fa0000, 0x43fa000043fa0000), insert128(0x43fa0000, as_u32(f32_min_x86(500.0f, v51)), 0, 32)));
    if (v52 > v53) {
        return;
    }
    v54 = v_fsub32x4(v23, v15);
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57));
    if (__builtin_expect(!!(v59 > v53), 1)) {
        v60 = (uint128_t)as_u32((v53 - v52) / (v59 - v52));
        v15 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v16, v14);
        v61 = 1;
    } else {
        v61 = local_2c1;
    }
    if (__builtin_expect(!!(v12->f0x74_8 != 1), 0)) {
        local_238 = v14;
        local_288 = v33;
        sub_140684530(local_198, &local_238, &local_288);
        v62 = local_2c4;
        *(uint32_u *)local_1a8 = local_2c0;
        *(float_u *)&local_198[64] = v22;
        *(uint8_t *)&local_198[68] = v62;
        sub_14339dde0(local_1a8);
    } else {
        local_228 = v15;
        local_298 = v33;
        sub_140684530(local_1e8, &local_228, &local_298);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 352))(*(uint64_u *)&g_14a92da40, v3, &local_2a8);
        if (v3 == NULL) {
            v63 = 0;
        } else {
            v63 = v3->f0xa0_32;
        }
        v64 = (struct s_140683690_40 *)sub_14504fd40(*(uint64_u *)&g_14ab56e38);
        if (v64 == NULL) {
            v65 = 0;
        } else if ((uint8_t)sub_144e737c0(v64->f0x70_64, v64->f0x78_64, 2) != 0) {
            v65 = 0x3f800000;
        } else {
            v65 = 0;
        }
        v66 = *(v256_u *)&local_1e8[32];
        v67 = local_2c0;
        v68 = local_2b8;
        v69 = *(v256_u *)local_1e8;
        v70 = local_2bc;
        v71 = local_2c4;
        v72 = a1->f0x94_8 != 0 ? v25 + 16 : ((a1->f0x95_8 & 1) == 0 ? v25 : v25 + 32);
        *(uint64_u *)local_1a8 = 0x1ffff;
        *(uint64_u *)&local_1a8[8] = v68;
        *(uint64_u *)local_198 = v72;
        *(uint32_u *)&local_198[8] = v67;
        *(v256_u *)&local_198[48] = v66;
        v73 = local_2a8;
        v74 = local_2c3;
        v75 = local_2c2;
        *(v256_u *)&local_198[16] = v69;
        *(uint128_t *)&local_198[80] = v73;
        *(uint128_t *)&local_198[96] = v14;
        *(uint128_t *)&local_198[112] = v15;
        *(uint128_t *)&local_198[128] = v33;
        *(uint8_t *)&local_198[144] = v3 != NULL;
        *(uint32_u *)&local_198[148] = v63;
        *(uint32_u *)&local_198[152] = v65;
        *(uint8_t *)&local_198[156] = v74;
        *(uint8_t *)&local_198[157] = v61;
        *(uint8_t *)&local_198[158] = v71;
        *(uint8_t *)&local_198[159] = v75;
        *(uint8_t *)&local_198[160] = v70 > 1;
        ((void (*)(FD_ANYARGS))sub_140684160)(local_1a8, v75, __noarg, (uint8_t)v70);
    }
    v76 = (struct s_140683690_41 *)a1->f0x0_64;
    if (__builtin_expect(!!(v76 == NULL), 1)) {
        return;
    }
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
            return;
        }
    }
    if (v76->f0x100_64 == 0 || (v76->f0x273_8 & 2) != 0) {
        v77 = 0;
    } else {
        v78 = (struct s_140683690_43 *)v76->f0x268_64;
        if (v78 == NULL) {
            v77 = 1;
        } else {
            v77 = v78->f0x10_8 ^ 1;
        }
    }
    v79 = a1->f0x28_32;
    if (v79 == 0x1ffff) {
        v80 = NULL;
    } else {
        v81 = *(ptr_u *)&g_14abbe940;
        v82 = v79 & 0x1ffff;
        v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
        if ((v79 ^ v83) > 0x1ffff || (v84 = v81->f0x30_32, (v83 & v84) != v84)) {
            v80 = NULL;
        } else {
            v80 = (struct s_140684840_2 *)(v82 * v81->f0x8_32 + v81->f0x0_64);
        }
    }
    local_248 = v33;
    local_258 = v14;
    sub_140684840(&local_258, &local_248, v80, v77);
    return;
}

int8_t sub_140683e60(void *a1)
{
    uint128_t v1, v2;
    uint128_t local_28;

    sub_144e75fe0(&local_28);
    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, local_28), *(uint128_u *)&g_146be96f0), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}

float sub_140683eb0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v5;
    uint32_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    sub_144e75fe0(&local_48);
    v3 = local_48;
    sub_144e75f30(&local_58);
    v4 = v_fsub32x4(v2, v1);
    v5 = f32_min_x86(as_f32(local_58) * 0.022222223f, 1.0f);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fsub32x4(v_fmuladd32x4(v4, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return v5 * v5 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
}

uint64_t sub_140683fb0(uint64_t a1, struct s_140683fb0_1 *a2, void *a3)
{
    uint128_t v1, v11, v12;
    struct s_140683fb0_1 *v2, *v7;
    uint32_t v3, v6, v13;
    struct s_140683fb0_32 *v4;
    bool v5;
    uint8_t v8;
    struct s_140683fb0_33 *v9;
    uint64_t v10;
    uint128_t local_68;

    *(uint128_t *)a3 = 0;
    if (a2 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    for (;;) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) break;
        v3 = v2->f0x9c_32;
        v4 = (struct s_140683fb0_32 *)sub_1450bb780(v3);
        v5 = v4 == NULL;
        if (v5) {
            v6 = v3;
        } else {
            sub_144e44170(v4->f0x8_64, &local_68);
            *(uint128_t *)a3 = local_68;
            v6 = v2->f0x9c_32;
            v1 = *(uint128_t *)a3;
        }
        v7 = (struct s_140683fb0_1 *)sub_144de6230(v6);
        if (v7 == NULL) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 1)) {
                v8 = v2->f0x30_8;
                if (v8 == 3) {
                    v9 = (struct s_140683fb0_33 *)sub_144fa1860(v6);
                    if (v9 == NULL) {
                        v1 = *(uint128_t *)a3;
                        break;
                    }
                    if ((v9->f0xe59_8 & 0x40) == 0) {
                        v1 = *(uint128_t *)a3;
                        break;
                    }
                    v10 = sub_144e63d10(v6);
                    if (v10 == 0) {
                        v1 = *(uint128_t *)a3;
                        break;
                    }
                    v11 = *(uint128_t *)(v10 + 2080);
                    *(uint128_t *)a3 = v11;
                    v1 = *(uint128_t *)a3;
                    break;
                }
                if (v8 != 2) {
                    v1 = *(uint128_t *)a3;
                    break;
                }
                if (v5) {
                    local_68 = 0;
                } else {
                    sub_144e40a00(v4, &local_68);
                }
                v12 = local_68;
                *(uint128_t *)a3 = v12;
            }
            v1 = *(uint128_t *)a3;
            break;
        }
        v2 = v7;
    }
    if ((a2->f0xb4_32 & 0x3e) != 10 && ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1, u128(0x4316000043160000, 0x4316000043160000))) & 7) != 0)) {
        *(uint128_t *)a3 = 0;
        v1 = 0;
    }
    v13 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) != 0);
}

void sub_140684160(struct s_140684160_0 *a1)
{
    uint64_t v1;
    struct s_140684160_32 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_99;
    uint8_t local_98[85];
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_140684160_32 *)sub_140058310(local_38, v1, &local_99, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e911f0(v2, local_98, (void *)a1 + 32);
    v3 = (void *)a1 + 112;
    *(uint128_t *)((void *)v2 + 656) = *(uint128_t *)v3;
    if (local_99 == 1) {
        if (a1->f0xa0_8 == 1) {
            v4 = a1->f0xa4_32;
            sub_1452303e0(v2, v4);
            v2->f0x400_8 = 1;
            v2->f0x424_32 = v4;
        }
        v5 = v2->f0x3bc_32;
        if (__builtin_expect(!!(a1->f0xae_8 == 1), 0)) {
            v6 = v5 | 0x2000;
        } else {
            v6 = v5 & 0xffffdfff;
        }
        v2->f0x3bc_32 = v6;
        if (__builtin_expect(!!(a1->f0xaf_8 == 1), 0)) {
            v2->f0x3bc_32 = v6 | 0x10;
        }
        *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 96);
        sub_144e90390(v2, 0x122ac9f4, a1->f0xa8_32);
        v2->f0x370_32 = 0x42c80000;
        sub_140b6c9d0(v2);
    }
    if (a1->f0xac_8 == 1) {
        *(ptr_u *)local_98 = (void *)&g_1466d25d8;
        *(uint8_t *)&local_98[58] = 0;
        *(uint32_u *)&local_98[64] = 0;
        *(uint16_u *)&local_98[68] = 259;
        *(uint32_u *)&local_98[80] = 0xffffff;
        *(uint8_t *)&local_98[84] = 1;
        *(uint16_u *)&local_98[56] = 1;
        *(uint128_t *)&local_98[16] = *(uint128_t *)v3;
        *(uint128_t *)&local_98[32] = *(uint128_t *)((void *)a1 + 144);
        *(uint64_u *)&local_98[48] = 0x4040000000000000;
        sub_140684380(v2, local_98);
    }
    if (a1->f0xad_8 != 1) {
        return;
    }
    *(ptr_u *)local_98 = (void *)&g_1466d25d8;
    *(uint8_t *)&local_98[58] = 0;
    *(uint32_u *)&local_98[64] = 0;
    *(uint16_u *)&local_98[68] = 259;
    *(uint32_u *)&local_98[80] = 0xffffff;
    *(uint8_t *)&local_98[84] = 1;
    *(uint16_u *)&local_98[56] = 1;
    *(uint128_t *)&local_98[16] = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)&local_98[32] = *(uint128_u *)((void *)a1 + 144) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_98[48] = 0;
    if (a1->f0xb0_8 != 0) {
        v7 = 0x41000000;
    } else {
        v7 = 0x40400000;
    }
    *(uint32_u *)&local_98[52] = v7;
    sub_140684380(v2, local_98);
    return;
}

void *sub_140684380(struct s_140684450_2 *a1, struct class_1466d25d8 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    v256_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    sub_140004b40(&g_14a92ea60);
    v1 = *(uint32_u *)&g_14a938ae4;
    if (__builtin_expect(!!(v1 >= (int32_t)(128 - *(uint32_u *)&g_14a938ae0)), 0)) {
        v2 = NULL;
    } else {
        *(uint32_u *)&g_14a938ae4 = v1 + 1;
        v3 = (int64_t)v1 << 7;
        v2 = (void *)&g_14a934ae0 + v3;
        *(uint32_u *)(g_14a934b50 + v3) = a2->f0x50_32;
        *(uint8_t *)(g_14a934b54 + v3) = a2->f0x54_8;
        v4 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)(g_14a934b0b + v3) = *(v256_u *)((void *)a2 + 27);
        *(v256_u *)(g_14a934b00 + v3) = v4;
        *(uint16_u *)(g_14a934b34 + v3) = a2->f0x44_16;
        v5 = a2->f0x40_32;
        *(uint32_u *)(g_14a934b30 + v3) = v5;
        if (a2->f0x45_8 != 1) {
            v6 = 0;
        } else {
            v7 = atomic_add16((uint64_t)&g_14a938ae8, 1);
            v6 = (uint32_t)(((uint64_t)v5 & 0xffffffffffff0000) | v7) + 1;
        }
        *(uint16_u *)(g_14a934b42 + v3) = v6;
        *(uint16_u *)(g_14a934b40 + v3) = 0;
        if (v1 >= 0) {
            sub_140684450((uint16_t)v1, v2, a1);
        }
    }
    sub_144d9dab0(&g_14a92ea60);
    return v2;
}

void sub_140684450(uint16_t a1, struct s_140684450_1 *a2, struct s_140684450_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v8, v10;
    void *v3, *v11;
    uint32_t v4;
    bool v9;

    v1 = a2->f0x54_8;
    if (*(uint16_u *)&g_14a93cb06 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14a93cb08;
    v2 = a3->f0x1020_64;
    v4 = *(uint32_u *)&g_14a93cb14;
    v5 = *(uint64_u *)&g_14a93cb00;
    v6 = (uint16_t)(v5 >> 32) * v4;
    v7 = ((uint32_t)(v5 + 1) | (((uint64_t)*(uint16_u *)(v3 + v6) << 32) | (v5 & 0xffff000000000000))) + 0xffff000000000000;
    for (;;) {
        v8 = atomic_cas64((uint64_t)&g_14a93cb00, v5, v7);
        v9 = v5 == v8;
        v10 = v9 ? v5 : v8;
        if (v5 == v8) break;
        v6 = (uint16_t)(v10 >> 32) * v4;
        v7 = (uint32_t)(v10 + 1) | ((v10 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v6) << 32);
        v5 = v10;
    }
    v11 = v3 + v6;
    *(uint8_t *)v11 = v1;
    *(uint16_u *)(v11 + 2) = a1;
    *(uint16_u *)(v11 + 4) = a2->f0x62_16;
    a2->f0x60_16 = a2->f0x60_16 + 1;
    *(uint64_u *)(v11 + 8) = v2;
    a3->f0x1020_64 = (uint64_t)v11;
    return;
}

int8_t sub_140684530(void *a1, void *a2, void *a3)
{
    uint128_t xmm13;
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v7, *v8;
    uint64_t v11, v12, v13, v14, v25, v26, v27;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v7 = a1 + 16;
    *(uint64_u *)v7 = 0x3f80000000000000;
    *(uint64_u *)(v7 + 8) = 0;
    v8 = a1 + 32;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)v8 = v6;
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = *(uint64_u *)&g_14ab4e7c0;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v14;
    v15 = v_shuffle32x4(v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v12, (uint32_t)v13, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)), insert128(xmm13, as_u32(f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v14 & 0x7fffff), -1.0f)), 0, 32), 0, 1, 4, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0x3f800000);
    v21 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v9));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v24) > 0.0025000002f)), 0)) {
        v25 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v27;
        v28 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v25, (uint32_t)v26, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), 0x3f800000);
        v21 = v_fmuladd32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v9));
        v34 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    }
    v36 = rsqrtps(v24);
    v37 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v24, v_fmul32x4(v36, v36)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    *(uint128_t *)a1 = v37;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7)), v9, v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v10));
    return sub_1450264d0(a1);
}

void sub_140684840(void *a1, void *a2, struct s_140684840_2 *a3, uint8_t a4)
{
    bool v1, v15;
    struct s_140684840_32 *v2;
    struct s_140684840_33 *v3;
    uint32_t v4, v5, v7, v25, v35, v41, v44, v45;
    struct s_140684840_34 *v6;
    struct s_140684840_37 *v8;
    uint64_t v9, v10, v19, v27, v28, v42, v43;
    float v11, v12, v20, v21;
    uint8_t v13, v14, v16, v17;
    void *v18;
    uint128_t v22, v23, v24, v26, v31, v32, v33, v38, v39, v40;
    v256_t v29, v30;
    struct s_1451fcd90_0 *v34;
    struct s_140684840_38 *v36;
    struct s_14062de50_0 *v37;
    uint8_t local_579;
    uint64_t local_578;
    uint32_t local_56c;
    uint32_t local_568;
    uint32_t local_564;
    uint32_t local_560;
    uint32_t local_55c;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[64];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[64];
    uint8_t local_438[64];
    uint8_t local_3f8[756];
    uint8_t local_7e[38];

    v1 = a3 == NULL;
    if (!v1) {
        v2 = (struct s_140684840_32 *)a3->f0x28_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140684840_33 *)v2->f0x28_64;
        }
        v4 = a3->f0x14_32;
        if (v4 == -1) {
            v5 = *(uint32_u *)(v3->f0x10_64 + 40);
        } else if (v4 >= v3->f0x118_16) {
            v5 = *(uint32_u *)(v3->f0x10_64 + 40);
        } else {
            v6 = *(ptr_u *)(v3->f0x110_64 + ((uint64_t)v4 << 3));
            if (v6 == NULL) {
                v5 = *(uint32_u *)(v3->f0x10_64 + 40);
            } else {
                v7 = *(uint32_u *)(v6->f0x10_64 + 224);
                if (v7 != 0) {
                    v5 = v7;
                } else {
                    v5 = *(uint32_u *)(v3->f0x10_64 + 40);
                }
            }
        }
        if (v5 == 3) {
            return;
        }
    }
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v8 = *(ptr_u *)&g_14aab7e28;
        if (v8 != NULL && v8->f0x80_16 == 3) {
            return;
        }
    }
    v9 = sub_1450c5b80(0, 0);
    v10 = ((int8_t (*)(FD_ANYARGS))sub_145254c50)(0, 0);
    v11 = *(float_u *)(g_149d27140 + ((uint64_t)*(uint8_t *)&g_149d2714c << 2));
    v12 = *(float_u *)(g_149d27220 + ((uint64_t)*(uint8_t *)&g_149d2722c << 2));
    v13 = (*(uint64_u *)&g_149e25f50 == 0) | (!f32_lessgreater(0.0f, v11) & !f32_unordered(0.0f, v11));
    if ((uint8_t)v9 != 0) {
        v14 = 0.0f != *(float_u *)(g_149d271f0 + ((uint64_t)*(uint8_t *)&g_149d271fc << 2));
    } else {
        v14 = 1;
    }
    v15 = f32_unordered(v12, 0.0f);
    v16 = f32_lessgreater(v12, 0.0f) | v15;
    v17 = v13 & (((uint8_t)v10 ^ 1) & v14 & v16);
    v18 = (void *)((void * (*)(FD_ANYARGS))sub_144e76200)(v15, v16, __noarg);
    v19 = VCALL(v18, 16)(v18, 1, 0);
    if (v17 != 1 || (uint8_t)v19 != 0) {
        return;
    }
    if ((*(uint32_u *)&g_14ab75da8 & 0x80) != 0) {
        return;
    }
    sub_14520bd90(local_538);
    v20 = *(float_u *)&g_148759af4;
    v21 = *(float_u *)&g_148759af8;
    v22 = *(uint32_u *)(g_1475a1a88 + ((uint64_t)*(uint8_t *)&g_1475a1a94 << 2));
    v23 = v_fmuladd32x4(*(uint128_t *)&local_538[16], v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_538[48]);
    v24 = v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&g_148759af0, 0, 1, 2, 4);
    *(uint128_t *)&local_538[48] = v23;
    local_488 = *(uint128_t *)a2;
    local_498 = *(uint128_t *)a1;
    local_4d8 = v24;
    if (__builtin_expect(!!((uint8_t)sub_140684dd0(&local_4d8, &local_498, &local_488, &local_548, &local_558) == 0), 1)) {
        return;
    }
    v25 = *(uint32_u *)&g_14abbef40;
    if (v25 < *(uint32_u *)&g_148759afc) {
        return;
    }
    local_55c = 0;
    local_579 = 0;
    local_4a8 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_14510cb60)(&local_4a8, &local_579, &local_55c, 0,   &v26);
    if (!(0.1f >= as_f32((uint32_t)v26))) {
        return;
    }
    v27 = *(uint64_u *)&g_14ab7ef38;
    *(v256_u *)local_438 = *(v256_u *)local_538;
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v28;
    v29 = *(v256_u *)&local_538[32];
    *(uint32_u *)&g_148759afc = v25 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), (v21 - v20) * 1.1920929e-7f, v20));
    local_4e8 = local_548;
    *(v256_u *)&local_438[32] = v29;
    sub_144daffd0(&local_548, &local_4e8, local_438);
    v30 = *(v256_u *)local_538;
    *(v256_u *)&local_478[32] = *(v256_u *)&local_538[32];
    *(v256_u *)local_478 = v30;
    v31 = local_558;
    local_4f8 = v31;
    sub_144daffd0(&local_558, &local_4f8, local_478);
    v32 = local_548;
    local_564 = 0;
    local_4b8 = v32;
    sub_144da0100(&local_4b8, &local_560, &local_564);
    v33 = local_558;
    local_56c = 0;
    local_4c8 = v33;
    sub_144da0100(&local_4c8, &local_568, &local_56c);
    v34 = *(ptr_u *)&g_148759b38;
    v35 = *(uint32_u *)&g_148759b44;
    if (!v1) {
        v36 = (struct s_140684840_38 *)sub_1410aa500((void *)a3 + 848);
        if (v36 != NULL) {
            if (__builtin_expect(!!((uint32_t)sub_144e66270(v36->f0x94_32) != 0), 0)) {
                *(uint64_u *)local_3f8 = 0;
                *(uint64_u *)&local_3f8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3f8[16] = 0;
                sub_1453c08a0(local_3f8, v36->f0x94_64);
                v35 = *(uint32_u *)&local_3f8[12];
                v34 = *(ptr_u *)local_3f8;
            }
        }
    }
    sub_1452b3070(local_3f8);
    v37 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&local_3f8[752] = 0xffffffff;
    if (((v37 == NULL) | (uint8_t)v10) == 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v37,   &v38);
        v39 = sub_144d9ff70(&g_148759b00, v38);
        *(float_u *)&local_3f8[332] = as_f32((uint32_t)v39) + *(float_u *)&local_3f8[332];
    }
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v40);
    if (as_f32((uint32_t)v40) > 0.0f) {
        sub_1451fcd00(v34, v35, &local_578, 0xaf9df09c);
    } else {
        v41 = (uint32_t)sub_1451fcdb0(v34);
        if (__builtin_expect(!!(v41 == 0), 0)) {
            local_578 = 0xffffffffffffffff;
        } else if (v34 == NULL) {
            local_578 = 0xffffffffffffffff;
        } else {
            v42 = 0;
            v43 = v41 - 1;
            do {
                v44 = (uint32_t)(v42 + v43) >> 1;
                v45 = (uint32_t)sub_1451fcd90(v34, v44);
                if (v45 < 0xb903b134) {
                    v42 = v44 + 1;
                } else {
                    if (v45 == 0xb903b134) {
                        sub_145213f90(&local_578, v34, v35, v44);
                        goto L_140684cc2;
                    }
                    v43 = v44 - 1;
                }
            } while ((int32_t)v42 <= (int32_t)v43);
            local_578 = 0xffffffffffffffff;
        }
    }
L_140684cc2:
    sub_14544b920(local_3f8, 0xde39c827, local_560, 1);
    sub_14544b920(local_3f8, 0x46c7d451, local_564, 1);
    sub_14544b920(local_3f8, 0x7914fddb, local_568, 1);
    sub_14544b920(local_3f8, 0x30ff28c4, local_56c, 1);
    sub_1404a75b0(*(uint64_u *)&g_1475a1d18, local_578, 0, local_3f8);
    sub_144de1380(local_7e);
    return;
}
