#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/streaming/streaming_1457278c0.h"
#include "americas/src/sub_story/game/task/ai_145d273b0.h"

void sub_140b5bec0(struct s_140b5bec0_0 *a1, float a2)
{
    int16_t v1;
    uint64_t v2, v6, v7, v8, v16, v21, v29, v31, v33;
    uint32_t v3, v20, v26, v30;
    struct s_140b5bec0_32 *v4;
    uint8_t v5, v15, v24, v27;
    void *v9, *v10, *v17, *v37;
    struct s_140b5bec0_33 *v11;
    bool v12, v18;
    struct s_140b5bec0_34 *v13;
    struct s_140b5bec0_35 *v14;
    float v19, v34;
    struct s_140b5bec0_36 *v22;
    struct s_140b5bec0_37 *v23;
    struct s_140b5bec0_38 *v25;
    int32_t v28;
    uint128_t v32, v35, v36;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x2d8_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    local_b8 = v2;
    v4 = (struct s_140b5bec0_32 *)sub_144edb7b0(v3);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = v4->f0x1888_64 == 0;
    }
    if (v1 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    v8 = (uint64_t)((uint32_t)(uint16_t)v1 << 5) * 5;
    do {
        v9 = (void *)a1 + v6;
        v10 = v9 + 848;
        *(uint32_u *)v10 = 0x1ffff;
        v11 = *(ptr_u *)(v9 + 784);
        v12 = v11 == NULL;
        if (v12) {
            v13 = NULL;
        } else {
            v13 = (struct s_140b5bec0_34 *)sub_144ed0b20(v11->f0xc_32);
        }
        v14 = (struct s_140b5bec0_35 *)sub_140b5c2a0(*(uint32_u *)(v9 + 808));
        if (v13 == NULL || v14 == NULL) goto continue_b31;
        v15 = v13->f0x215_8;
        if (__builtin_expect(!!((v15 & 1) != 0), 0)) {
            v16 = sub_144f47530(v14->f0x9c_32);
            v17 = v9 + 923;
            *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfb) | ((uint8_t)v16 << 2);
            local_c0 = (v16 & 0xffffffffffffff00) | 1;
        } else {
            v18 = (v15 & 2) == 0;
            if (__builtin_expect(!!(v18 || (int32_t)v13->f0x208_32 >= 3), 0)) {
                if (v18) {
                    v19 = 0.001f * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v13->f0x1a8_32);
                } else {
                    v19 = 0.0f;
                }
                v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (a2 > v19));
            }
            local_c0 = v7;
        }
        v20 = v14->f0x9c_32;
        v21 = sub_144e52850(v20);
        if (!v12 && (uint8_t)v21 != 0) {
            v22 = (struct s_140b5bec0_36 *)sub_144ed0b20(v11->f0xc_32);
            if (v22 != NULL) {
                if ((uint8_t)sub_144fd5390(v22->f0x50_32) != 0) {
                    v23 = (struct s_140b5bec0_37 *)sub_144dd7510(v20);
                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                        if ((uint8_t)sub_144efb5e0(v23->f0x20_64, v23->f0xfa_8) != 0) {
                            v24 = v23->f0x30_8;
                            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                            v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            *(uint32_u *)v10 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v5 == 0), 1)) {
            local_b0 = v8;
            local_c1 = v5;
            v27 = v13->f0x215_8;
            v28 = v13->f0x208_32;
            v29 = sub_144fd53c0();
            v30 = *(uint32_u *)(v9 + 912);
            v31 = sub_144dc06d0(v30, (uint32_t)v29);
            local_a8 = *(uint128_t *)((void *)v14 + 112);
            sub_144dc3790(&local_a8, &local_98);
            if ((v27 & 2) != 0 && v28 <= 2 && (uint32_t)v31 > 1999) {
                v32 = v_fsub32x4(local_98, *(uint128_u *)(v9 + 832));
                v33 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v30, (uint32_t)v33) <= 0x240c83ff) {
                    v34 = *(float_u *)&g_14a94b5d0;
                    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > v34 * v34) {
                        if ((uint8_t)sub_144ef6160(local_b8) == 0) {
                            sub_140b5c360(local_b8, v14);
                        }
                    }
                }
            }
            v8 = local_b0;
            v5 = local_c1;
        }
        v37 = (void *)v13 + 64;
        *(uint128_t *)(v9 + 832) = *(uint128_t *)v37;
        *(uint32_u *)(v9 + 912) = v13->f0x54_32;
        if ((v13->f0x215_8 & 2) == 0) {
            v7 = local_c0;
        } else {
            v7 = local_c0;
            if ((int32_t)v13->f0x208_32 <= 2) {
                *(uint128_t *)(v9 + 816) = *(uint128_t *)v37;
                *(uint32_u *)(v9 + 908) = v13->f0x54_32;
            }
        }
    continue_b31:
        v6 = v6 + 160;
    } while (v8 != v6);
    if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
        sub_140b5c310(a1); return;
    }
    return;
}

void *sub_140b5c2a0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140b5c2a0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v1 * v2->f0x8_32;
            if (*(uint8_t *)(v6 + 48) == 3) {
                return v6;
            }
        }
    }
    return NULL;
}

int32_t sub_140b5c310(struct s_140b5c310_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0xbb0_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        return v2;
    }
    a1->f0xbb0_8 = v1 | 1;
    return sub_140b5c340(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1608), a1);
}

int32_t sub_140b5c340(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140b5c340_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab210;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_140b5c360(struct s_140b5c360_0 *a1, struct s_140b5c360_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(54) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1400818b0(v1) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1407d4520(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_145d273b0(a1, a2) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_1457278c0(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        if ((uint8_t)sub_144fb28c0(v2) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_142d49f40;
                *(ptr_u *)local_48 = a1;
                *(ptr_u *)&local_48[8] = a2;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
            }
        }
    }
    return;
}
