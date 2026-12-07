#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/task/ai_14013ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefc50.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"

int32_t sub_144ffef50(struct s_144fff2b0_0 *a1, struct s_144ffef50_1 *a2)
{
    uint32_t v1, v6, v7, v9;
    struct s_144ffef50_32 *v2;
    struct s_144ffef50_33 *v3;
    struct s_144ffef50_34 *v4;
    uint8_t v5;
    struct s_144ffef50_35 *v8;
    uint128_t v10, v11;
    uint64_t v12;
    struct s_144ffef50_36 *v13;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144fff0e0(v1) == 0), 1)) {
        if (a2->f0x30_8 != 4) {
            return 0;
        }
        v2 = (struct s_144ffef50_32 *)a2->f0x20_64;
        if (v2 != NULL && (v2->f0x50_32 & 0x22000020) != 0) {
            return 0;
        }
        if ((int32_t)a2->f0xb4_32 < 0) {
            return 0;
        }
        v3 = (struct s_144ffef50_33 *)a2->f0x38_64;
        if (v3 != NULL && (v3->f0xf9_32 & 0x80000800) != 0) {
            return 0;
        }
        if (sub_144eaa5a0(v1) == 0) {
            if ((a2->f0xed_8 & 1) == 0) {
                if ((uint8_t)sub_144dd11b0(v1) == 0) goto L_b10;
            }
        }
        v4 = (struct s_144ffef50_34 *)sub_144de6230(v1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x30_8;
            if ((uint32_t)((uint64_t)v5 - 2) <= 1) {
                return 0;
            }
            if (v5 == 4) {
                if (__builtin_expect(!!(sub_144eaa5a0(v4->f0x9c_32) != 0), 0)) {
                    return 0;
                }
            }
        }
    L_b10:
        if ((uint8_t)sub_144f399e0(v1) == 0) {
            v6 = a2->f0xb0_32;
            if (((uint8_t)v6 & 2) == 0) {
                v7 = v6 & 0x800;
                if (v7 == 0) {
                    v8 = (struct s_144ffef50_35 *)sub_144dd11e0(v1);
                    if (v8 == NULL) {
                        return 0;
                    }
                    v9 = ((uint32_t)v8->f0x305_16 & 0x22c) == 0 ? (uint32_t)(uint8_t)(v7 >> 11) : 1;
                    if ((uint8_t)v9 != 1) {
                        return (uint64_t)v9;
                    }
                }
            }
        }
        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)a2, local_38,   &v10);
        v11 = (uint32_t)v10;
        local_28 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v12 = sub_144fff150(local_38, &local_28);
        return v12;
    }
    v13 = (struct s_144ffef50_36 *)sub_14013ee80(a1, a2);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return 0;
    }
    if (v13->f0x54_8 != 1) {
        return 0;
    }
    if (v13->f0x50_8 == 1) {
        if (v13->f0x53_8 != 1) {
            return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)!(0.0f >= v13->f0x4c_f32);
    }
    if (__builtin_expect(!!(v13->f0x51_8 == 1), 0)) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | ((v13->f0xc2_8 & 2) >> 1);
    }
    return 0;
}

void *sub_144fff0e0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf403 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_144fff150(void *a1, void *a2)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    struct s_144fff150_32 *v2;
    struct s_14013edf0_0 *v3;
    struct s_14013edf0_0 *v4;
    struct s_144fff150_33 *v15;
    uint16_t v16;
    void *v17;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_149188504;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1491884f8;
    if (__builtin_expect(!!(v2->f0x1_8 != 0), 1)) {
        return 0;
    }
    local_38 = *(uint128_t *)a1;
    sub_14013edf0(v2, &local_38, &local_5c, &local_64);
    v3 = *(ptr_u *)&g_1491884f8;
    local_48 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    sub_14013edf0(v3, &local_48, &local_60, &local_68);
    v4 = *(ptr_u *)&g_1491884f8;
    local_58 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    sub_14013edf0(v4, &local_58, &local_6c, &local_70);
    v5 = local_60;
    v6 = local_5c;
    if (v5 > v6) {
        v7 = 0;
    } else {
        v7 = v5;
    }
    v8 = local_68;
    v9 = local_64;
    v10 = v8 <= v9 ? v8 : 0;
    v11 = local_6c;
    if (v11 < v6) {
        v12 = (uint32_t)*(uint16_u *)(*(uint64_u *)&g_1491884f8 + 80) - 1;
    } else {
        v12 = v11;
    }
    v13 = local_70;
    if (__builtin_expect(!!(v13 < v9), 0)) {
        v14 = (uint32_t)*(uint16_u *)(*(uint64_u *)&g_1491884f8 + 82) - 1;
    } else {
        v14 = v13;
    }
    if (v10 > v14) {
        return 0;
    }
    if (v7 > v12) {
        return 0;
    }
    v15 = *(ptr_u *)&g_1491884f8;
    v16 = v15->f0x52_16;
    v17 = (void *)v15->f0x40_64;
    v18 = v7 * v16 + v10;
    v19 = v10;
    do {
        v20 = v18;
        v21 = v7;
        do {
            if ((*(uint32_u *)(v17 + ((uint64_t)v20 << 2)) & v1) != 0) {
                return 1;
            }
            v22 = v21 + 1;
            v20 = v20 + v16;
            v21 = v22;
        } while (v21 <= v12);
        v23 = v19 + 1;
        v18 = v18 + 1;
        v19 = v23;
    } while (v19 <= v14);
    return 0;
}
