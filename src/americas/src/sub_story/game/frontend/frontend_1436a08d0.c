#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436a08d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_1464e50d0__vf50(uint64_t a1, void *a2)
{
    struct s_1436a08d0_32 *v1;
    uint32_t v2, v4;
    struct s_1436a08d0_33 *v3;
    struct s_1436a08d0_34 *v5;
    uint8_t v6;
    void *v7, *v11;
    struct s_1436a08d0_35 *v8;
    struct s_1436a08d0_36 *v9;
    struct s_1436a08d0_37 *v10;
    struct s_1436a08d0_38 *v12;
    struct s_1436a08d0_39 *v13;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436a08d0_33 *)sub_144eda820(v2);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        v4 = *(uint32_u *)&g_14abbef40;
        if (v4 - (uint32_t)sub_1404cb600(v2) > 1000) {
            return 224;
        }
    }
    if (sub_14167d900(v2) != 0) {
        return 647;
    }
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 8) != 0) {
            return 648;
        }
    }
    if ((uint8_t)sub_144f3eb50(v1) != 0) {
        return 433;
    }
    v5 = (struct s_1436a08d0_34 *)sub_144edcc30(*(uint64_u *)a2, 0);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (void *)v5->f0x10_64;
        if (*(int8_t *)(v7 + 849) < 0) {
            v8 = (struct s_1436a08d0_35 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a2 + 156));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = (struct s_1436a08d0_36 *)v8->f0x1a8_64;
                if (v9 == NULL) {
                    v6 = 0;
                } else {
                    v10 = (struct s_1436a08d0_37 *)v9->f0x28_64;
                    if (v10 == NULL) {
                        v6 = 0;
                    } else {
                        v11 = (void *)v10->f0x10_64;
                        v6 = (*(uint8_t *)(v11 + 871) & 8) >> 3;
                    }
                }
            }
        } else {
            v6 = (*(uint8_t *)(v7 + 871) & 8) >> 3;
        }
    }
    v12 = (struct s_1436a08d0_38 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v12 != NULL) {
        v13 = (struct s_1436a08d0_39 *)v12->f0x10a8_64;
        if (v13 != NULL && (int8_t)v13->f0xcb2_8 <= -1) {
            if ((v6 & (uint8_t)sub_14048d2f0(v13)) != 0) {
                return 71;
            }
        }
    }
    return 1;
}
