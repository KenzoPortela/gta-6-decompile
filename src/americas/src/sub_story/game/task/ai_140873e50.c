#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140873e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_140873e50(struct s_140873e50_0 *a1, struct s_140873e50_1 *a2)
{
    uint32_t v1;
    struct s_140873e50_32 *v2;
    uint8_t v3;
    struct s_140873e50_33 *v4;
    struct s_140873e50_34 *v5;
    struct s_140873e50_35 *v6;
    uint64_t v7, v19;
    float v8, v9, v12;
    uint128_t v10, v11, v13, v14;
    bool v15;
    void *v16, *v18;
    int32_t v17;
    struct s_140873e50_36 *v20;
    uint64_t local_5a0;
    uint8_t local_598[32];
    uint64_t local_570;
    uint128_t local_568;
    uint8_t local_558[24];

    local_5a0 = (uint64_t)a2;
    v1 = a2->f0x9c_32;
    v2 = (struct s_140873e50_32 *)sub_1450f21c0(v1);
    if ((a2->f0x31_8 & 2) != 0) {
        if ((uint8_t)sub_144dd11b0(v1) == 0) {
            if ((uint8_t)sub_144e23920(v1) == 0) {
                if (v2 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) goto L_b16;
                }
                v3 = a1->f0x16_8;
                if (v3 != 0) {
                    a1->f0x16_8 = v3 - 1;
                    return;
                }
                v4 = (struct s_140873e50_33 *)sub_144e63d10(v1);
                if (v4 == NULL) {
                    return;
                }
                v5 = (struct s_140873e50_34 *)sub_144fdf400(v1);
                v6 = (struct s_140873e50_35 *)sub_144fa1860(v1);
                sub_144ee9d60(local_558, a2);
                v7 = *(uint64_u *)local_558;
                if (((v7 != 0) & ((v4->f0x234_32 & 0x4000020) == 0)) == 1) {
                    if ((uint8_t)sub_144ee9de0(v7, *(uint32_u *)&local_558[20]) != 0 && (int8_t)v6->f0xe58_8 >= 0 && (int8_t)v4->f0x224_8 >= 0 && (v4->f0x229_8 & 2) == 0) {
                        local_568 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_568, local_598);
                        v8 = a1->f0x10_f32;
                        if (v8 > 5.0f || 0.0f >= v8) {
                            v9 = *(float_u *)&g_14abbef4c;
                            a1->f0x14_16 = 0;
                            *(uint128_t *)a1 = *(uint128_t *)local_598;
                            v10 = 0;
                        } else {
                            v9 = v8 + *(float_u *)&g_14abbef4c;
                            v10 = v_fsub32x4(*(uint128_t *)local_598, *(uint128_u *)a1);
                        }
                        a1->f0x10_f32 = v9;
                        if (v9 > 1.0f) {
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v9 * 0.2f;
                            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                                a1->f0x14_16 = 1;
                                goto L_b25;
                            }
                        }
                        if (v9 > 2.0f) {
                            v14 = v_shuffle64x2(v10, v10, 1, 2);
                            if (v9 * 0.1f > f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14))) {
                                a1->f0x14_16 = 1;
                            }
                        }
                    L_b25:
                        if (a1->f0x14_16 == 0) {
                            return;
                        }
                        v15 = v5 == NULL;
                        if (!v15) {
                            v16 = (void *)v5 + 768;
                            sub_140004b40(v16);
                            v17 = v5->f0x2fc_32;
                            if (v17 < 1) {
                                sub_144d9dab0(v16);
                            } else {
                                v18 = (void *)v5 + 440;
                                v19 = 0;
                                for (;;) {
                                    v20 = *(ptr_u *)(v18 + ((uint32_t)*(uint16_u *)((void *)v5 + (v19 << 1) + 732) << 4) + 8);
                                    if (v20 != NULL && v20->f0x10_32 == 57) break;
                                    v19 = v19 + 1;
                                    if ((uint64_t)v17 == v19) {
                                        sub_144d9dab0(v16);
                                        goto L_b36;
                                    }
                                }
                                if (v20->f0xa0_f32 > 1.0f) {
                                    sub_144d9dab0(v16);
                                    v4->f0x234_8 = v4->f0x234_8 & 0xdf;
                                    a1->f0x14_16 = 0;
                                    return;
                                }
                                sub_144d9dab0(v16);
                            }
                        }
                    L_b36:
                        v4->f0x234_32 = v4->f0x234_32 | 0x4000020;
                        local_570 = (uint64_t)v4;
                        *(ptr_u *)local_598 = &local_570;
                        *(ptr_u *)&local_598[8] = (void *)sub_143ba6b50;
                        *(ptr_u *)&local_598[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_598[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_598);
                        if (v15) {
                            return;
                        }
                        sub_143ba6b70(a2, &local_5a0);
                        return;
                    }
                }
            }
        }
    }
L_b16:
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    return;
}
