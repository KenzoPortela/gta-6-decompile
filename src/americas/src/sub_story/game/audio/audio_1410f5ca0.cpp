#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410f5ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/script/script_140448460.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/scene/scene_1410110f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5f80.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

struct s_140089a50_32 *class_146535450::vf20(struct s_140089a50_32 *a2, struct s_140448460_0 *a3, struct s_140233cc0_35 *a4)
{
    if (*(uint8_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 48) != 4) {
        a2->f0x0_64 = 0;
    } else {
        sub_1410f5ce0(a2, a3, a4);
    }
    return a2;
}

void sub_1410f5ce0(struct s_1410f5ce0_0 *a1, struct s_1410f5ce0_1 *a2, struct s_1410f5ce0_2 *a3)
{
    struct s_1410f5ce0_32 *v1;
    float v2, v26;
    struct s_1410f5ce0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_1410f5ce0_40 *v20;
    struct s_1410f5ce0_35 *v22;
    bool v23;
    struct s_1410f5ce0_36 *v24;
    struct s_1410f5ce0_37 *v25;
    struct s_141011230_0 *v27;
    struct s_140c96c20_0 *v28;
    int16_t v29;

    if ((uint8_t)sub_1411774d0(a3->f0x0_32, a3->f0x4_16) == 0) {
        v1 = (struct s_1410f5ce0_32 *)sub_1410f5f80(a3->f0x0_64);
        if (v1 == NULL) {
            v2 = 0.0f;
        } else {
            if (v1->f0x30_8 != 2) {
                v2 = 0.0f;
            } else {
                v3 = (struct s_1410f5ce0_33 *)sub_144fe37f0(v1->f0x9c_32);
                v4 = v3->f0x30_32;
                if (v4 == 0) {
                    v2 = 0.0f;
                } else {
                    v5 = v4 - 1;
                    v6 = *(uint32_u *)(*(uint64_u *)&g_146c431d0 + 104);
                    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (v8 >> 16) ^ v8;
                    v10 = (void *)v3->f0x38_64;
                    v11 = (uint8_t)v9 & 0x7f;
                    v12 = v9 >> 7;
                    for (;;) {
                        v13 = v12 & v5;
                        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1410f5dc9;
                                v19 = (v13 << 4) | v18;
                                if (v19 == -1) {
                                    v2 = 0.0f;
                                    goto break_b12;
                                }
                                v20 = ((struct s_140004220_32 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                                if (v20 == NULL) {
                                    v2 = 0.0f;
                                    goto break_b12;
                                }
                                v2 = f32_max_x86(0.0f, v20->f0x10_f32);
                                goto break_b12;
                            continue_1410f5dc9:
                                v21 = (v17 - 1) & v17;
                                v17 = v21;
                            } while (v17 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                            v2 = 0.0f;
                            break;
                        }
                        v12 = v13 + 1;
                    }
                }
            }
        break_b12:
            if ((a2->f0x154_8 & 1) == 0) {
                v22 = NULL;
            } else {
                v22 = (struct s_1410f5ce0_35 *)a2->f0x48_64;
            }
            v23 = v22 == NULL;
            if (!v23) {
                v24 = (struct s_1410f5ce0_36 *)sub_1411ac480(v22);
                if (v24 != NULL) {
                    v25 = (struct s_1410f5ce0_37 *)sub_1450bb780(v22->f0x9c_32);
                    if (v25 != NULL) {
                        v26 = v25->f0x124_f32;
                        if (v26 >= 0.0f) {
                            a1->f0x0_f32 = v26;
                            a1->f0x4_32 = 0;
                            return;
                        }
                    }
                    v27 = (struct s_141011230_0 *)sub_145406060(v24->f0x9c_32);
                    if (v27 != NULL) {
                        sub_141011230(v27, a1, v22); return;
                    }
                }
            }
            if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_149e714b0))) != 0) {
                v2 = f32_max_x86(v2, 0.9f);
            }
            if (!v23) {
                if ((uint8_t)sub_144f40600(v22->f0x9c_32) != 0) {
                    v2 = f32_max_x86(v2, 0.8f);
                }
            }
            v28 = (struct s_140c96c20_0 *)sub_1450da530(v1->f0x9c_32);
            if (v28 != NULL) {
                if ((uint8_t)sub_140c96c20(v28, ((struct s_14002cd70_0 *)(a2))) != 0) {
                    v2 = f32_max_x86(v2, 0.01f);
                    if (v1->f0x30_8 == 2) {
                        v29 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + 2);
                        if ((uint32_t)sub_14108d2a0(a3->f0x0_64) == (uint32_t)v29) {
                            v2 = 1.0f;
                        }
                    }
                }
            }
        }
        a1->f0x0_f32 = v2;
        a1->f0x4_32 = 0;
        return;
    }
    a1->f0x0_64 = 0;
    return;
}
