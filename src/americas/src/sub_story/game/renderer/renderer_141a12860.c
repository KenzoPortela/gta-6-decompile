#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a12860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141a12860(struct s_141a12860_0 *a1)
{
    int32_t v1;
    void *v2, *v16, *v18;
    float v3, v6;
    uint32_t v4, v12, v14, v15, v24, v27, v31, v32;
    uint128_t v5, v10, v19, v20, v21, v22;
    uint64_t v7, v8, v23, v25, v26, v28;
    uint8_t v9;
    struct s_141a12b00_0 *v11, *v17;
    struct s_141a12860_32 *v13;
    struct s_141a12b00_1 *v29;
    struct s_141a12860_34 *v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x1c98_32;
    if (v1 <= 1) {
        return;
    }
    v2 = (void *)a1 + 7600;
    if ((int32_t)sub_145211700(v2) < 1) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147ed14a4) == 0) {
        return;
    }
    v3 = *(float_u *)&g_14a94b550;
    v4 = *(uint32_u *)&g_14a94b494;
    sub_1405bbb20(a1, &local_a8);
    v5 = local_a8;
    v6 = v3 * v3;
    v7 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 5);
    v8 = 0;
    v9 = 1;
    v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v11 = NULL;
    do {
        v12 = *(uint32_u *)((void *)a1 + v8 + 5336);
        if (v12 == 0x1ffff) goto continue_b11;
        v13 = *(ptr_u *)&g_14abb6918;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) goto continue_b11;
        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b11;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b11;
        v17 = v16 + v14 * v13->f0x8_32;
        v18 = (void *)v17 + 156;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)v18) != 0) goto continue_b11;
        if ((uint8_t)sub_144ef6160(v17) != 0) goto continue_b11;
        local_c8 = *(uint128_t *)((void *)v17 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v19 = v_fsub32x4(local_b8, v5);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v22) > v6) goto continue_b11;
        v23 = sub_144f3aef0(*(uint32_u *)v18);
        if (v23 == 0) {
            v24 = 0;
        } else {
            v25 = sub_1450e52e0(v23 + 16, 218);
            v26 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v25, 218);
            if ((uint32_t)v26 < v4) {
                if ((v9 & 1) == 0) {
                    v9 = 0;
                    goto continue_b11;
                }
                v24 = (v26 & 0xffffffffffffff00) | 1;
            } else {
                v24 = 0;
            }
        }
        if ((v_fcmp_uge32x4(v22, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = v24;
            v10 = v22;
            v11 = v17;
        }
    continue_b11:
        v8 = v8 + 40;
    } while (v7 != v8);
    if (v11 == NULL) {
        return;
    }
    v27 = *(uint32_u *)(sub_1451c86c0(v2, 0) + 104);
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 == 0x1ffff) {
        v29 = NULL;
    } else {
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v30 == NULL) {
            v29 = NULL;
        } else {
            v31 = v30->f0x30_32;
            v32 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
            v29 = (struct s_141a12b00_1 *)((((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64 : 0);
        }
    }
    sub_141a12b00(v11, v29);
    return;
}

void sub_141a12b00(struct s_141a12b00_0 *a1, struct s_141a12b00_1 *a2)
{
    uint32_t v1, v2, v6, v10, v12, v15;
    struct s_141a12b00_32 *v3;
    struct s_141a12b00_33 *v4;
    struct s_141a12b00_34 *v5;
    struct s_141a12b00_35 *v7;
    uint64_t v8, v16, v17;
    uint8_t v9, v13;
    struct s_141a12b00_36 *v11;
    struct s_141a12b00_37 *v14;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9060(67) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147ed14a4) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_145226d60(v1) != 0) {
        return;
    }
    if (sub_144dd7510(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v2, 0, 0) != 0) {
        return;
    }
    v3 = (struct s_141a12b00_32 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
            return;
        }
    }
    v4 = (struct s_141a12b00_33 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141a12b00_34 *)sub_145203960(v4->f0x650_64, v4->f0x660_64, 398, 1);
    if (v5 == NULL) {
        return;
    }
    if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a94b48c * 0.001f > v5->f0xd8_f32) {
        return;
    }
    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_c8[16] = 0x15914f92;
    if (a2 == NULL) {
        v6 = 0x1ffff;
        v7 = (struct s_141a12b00_35 *)__clobbered_r8;
        v8 = __clobbered_r9;
    } else {
        v9 = a2->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v8 = v7->f0x8_32;
        v10 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v8) & 0x1ffff;
        v6 = (((uint32_t)v9 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v6;
    v11 = (struct s_141a12b00_36 *)sub_140fbd5d0(a1, 0, v7, v8);
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[60] = v12;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_1e8[140] = 1;
    if ((uint8_t)sub_140fbd330(a1, local_1e8) != 0) {
        v16 = sub_144f3aef0(a1->f0x9c_32);
        if (v16 != 0) {
            sub_145478af0(v16 + 16, 218, *(uint32_u *)&g_14abbef40);
            sub_141774140(&g_147ed14a4, *(uint32_u *)&g_14a94b2b8, *(uint32_u *)&g_14a94afc4);
        }
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v17 = *(uint64_u *)&local_1e8[216];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}
