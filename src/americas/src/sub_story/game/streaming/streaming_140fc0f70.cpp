#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc0f70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47390.h"
#include "americas/src/sub_story/game/renderer/renderer_140f473d0.h"
#include "americas/src/sub_story/game/scene/scene_143d16c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145456060.h"

void class_14650f240::class_146543760__vf26_off1()
{
    struct s_140f473d0_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    v1 = (struct s_140f473d0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_143d16c10;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140f473d0(v1, ((struct s_1400548c0_2 *)(local_28)));
        sub_140fc0fd0(((void *)(this->f0x30_64)));
    }
    return;
}

uint64_t sub_140fc0fd0(void *a1)
{
    struct class_14650f240 *v1;
    uint8_t v2, v3, v7, v8, v9, v10, v11, v12, v13;
    struct s_140c608b0_0 *v4;
    uint64_t v5;
    void *v6;
    struct s_140fc0fd0_35 *v14;
    struct class_146546050 *v15;
    struct class_146546050 *v16;
    uint64_t local_20;

    v1 = (struct class_14650f240 *)sub_14066f0d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    ((struct class_14650f240 *)(v1))->class_146543760__vf15_off1();
    v2 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v2 == 30) {
        v3 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v3 != 30) {
            v4 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160)));
            if (v4 != NULL) {
                return sub_140c608b0(v4);
            }
        }
        return v3;
    }
    if (*(uint64_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 160) == 0) {
        v3 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v3 != 30) {
            v4 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160)));
            if (v4 != NULL) {
                return sub_140c608b0(v4);
            }
        }
        return v3;
    }
    sub_1405df560(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1498f6a00 + 1088) + 8))), v1);
    sub_1405df560(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088) + 48))), v1);
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v6 = ((char *)(a1)) + v5;
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            v3 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
                            if (v3 != 30) {
                                v4 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160)));
                                if (v4 != NULL) {
                                    return sub_140c608b0(v4);
                                }
                            }
                            return v3;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = ((struct s_14065fc30_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8 << 3) + 160)));
    if (v14 != NULL && v14->f0xe0_64 == 0) {
        v15 = (struct class_146546050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v15 != NULL) {
            v15->f0x8_64 = (uint64_t)v14;
            v15->vt = ((struct class_146546050_vtbl *)((void *)&g_146546050));
        }
        local_20 = (uint64_t)v15;
        sub_140f47390(v14, &local_20);
        v16 = (struct class_146546050 *)local_20;
        if (v16 != NULL) {
            v16->vt->vf0(v16, 1);
        }
    }
    v3 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v3 != 30) {
        v4 = ((struct s_140c608b0_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160)));
        if (v4 != NULL) {
            return sub_140c608b0(v4);
        }
    }
    return v3;
}
