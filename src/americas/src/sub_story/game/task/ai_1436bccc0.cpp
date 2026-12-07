#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_14283ffe0.h"
#include "americas/src/sub_story/game/task/ai_1428405f0.h"
#include "americas/src/sub_story/game/task/ai_143694560.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1464a0e70::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v3, v5, v6, v11, v17;
    struct s_1436bccc0_32 *v2;
    struct s_1436bccc0_33 *v4, *v8, *v9;
    int8_t v7;
    uint8_t v10, v16;
    uint32_t v12, v14, v18;
    struct s_1436bccc0_34 *v13;
    struct s_1436bccc0_35 *v15;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = sub_1436bc8a0(((struct s_1400699b0_34 *)(this)), a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436bccc0_32 *)a2->f0x0_64;
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if (*(int8_t *)(v3 + 128) < 0 || *(int8_t *)(v3 + 268) < 0) {
            return 605;
        }
    }
    v4 = (struct s_1436bccc0_33 *)a2->f0x38_64;
    if (v4 != NULL) {
        v5 = sub_144ef6280(v4->f0x9c_32);
        if (v5 != 0) {
            if (*(int8_t *)(v5 + 128) < 0 || *(int8_t *)(v5 + 268) < 0) {
                return 606;
            }
        }
    }
    v6 = sub_1413eaf30(v2, v4);
    v7 = a2->f0x70_8;
    if (v7 >= 0) {
        if ((((uint8_t)v6 ^ 1) | ((v7 & 0x20) == 0)) != 0) {
            return 57;
        }
    }
    v8 = (struct s_1436bccc0_33 *)a2->f0x38_64;
    if (v8 == NULL) {
        if ((uint8_t)v6 != 0) {
            return 163;
        }
        v9 = NULL;
        v10 = 0;
    } else {
        v11 = sub_144edcbf0(v8);
        if ((uint8_t)v6 == 0) {
            v9 = (struct s_1436bccc0_33 *)a2->f0x38_64;
            if ((uint8_t)v11 != 0) {
                v10 = 1;
            } else {
                if (v9 != NULL) {
                    if ((uint8_t)sub_14223b530(v9->f0x9c_32) != 0) {
                        return 166;
                    }
                }
                v10 = 0;
            }
        } else {
            if ((uint8_t)v11 == 0) {
                return 163;
            }
            v9 = (struct s_1436bccc0_33 *)a2->f0x38_64;
            v10 = 1;
        }
    }
    v12 = v9->f0x9c_32;
    v13 = (struct s_1436bccc0_34 *)sub_144e23bb0(v12);
    if (v13 != NULL) {
        if ((uint8_t)sub_14088dc30(v13->f0x10_32, v13->f0x210_32, 1) != 0) {
            return 128;
        }
    }
    if (v10 != 0) {
        v14 = v12;
    } else {
        if ((uint8_t)sub_14283ffe0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v9) == 0) {
            return 124;
        }
        v9 = (struct s_1436bccc0_33 *)a2->f0x38_64;
        v14 = v9->f0x9c_32;
    }
    v15 = (struct s_1436bccc0_35 *)sub_144dd7540(v14);
    if (v15 != NULL && (v15->f0x10_8 & 0x20) != 0) {
        if (v15->f0x898_64 != 0) {
            return 231;
        }
    }
    if (((v10 ^ 1) | (uint8_t)v6) == 0) {
        v16 = (uint8_t)sub_14154efc0(v9, ((void *)(a2->f0x0_64)), 0);
        v9 = (struct s_1436bccc0_33 *)a2->f0x38_64;
    } else {
        v16 = 0;
    }
    v17 = sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v9, 0, 0);
    v18 = (uint8_t)sub_1428405f0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(a2->f0x38_64))) != 0 ? (uint32_t)1 : 126;
    return (uint64_t)((uint8_t)v6 != 0 ? 1 : (v16 != 0 ? 1 : ((uint8_t)v17 != 0 ? 1 : v18)));
}
