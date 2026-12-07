#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e86f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/camera/camera_1420e86b0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

int32_t class_14660a190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e86f0_32 *v1;
    uint32_t v2, v6, v7, v9;
    struct s_1420e86f0_33 *v3;
    uint64_t v4, v12;
    struct s_1420e86f0_34 *v5;
    struct s_1420e86f0_35 *v8;
    struct s_1420e86f0_36 *v10;
    struct s_142f80350_1 *v11;
    uint32_t local_24;

    v1 = (struct s_1420e86f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edc5f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = this->f0x18_32;
    if (this->f0x22_8 == 1) {
        v3 = (struct s_1420e86f0_33 *)sub_144e6ea20(a2, this->f0x14_32);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_1420e86f0_34 *)sub_14523b630(v3->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x14_32;
                if (v6 != 0) {
                    v4 = v6;
                    v7 = this->f0x1c_32;
                    if (v7 != 0) {
                        return sub_1427aa5a0(v1, v4, v7);
                    }
                    return sub_140329f40(v1, v4);
                }
            }
            v8 = (struct s_1420e86f0_35 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v3, 0);
            if (v8 == NULL) {
                v4 = v2;
            } else {
                v9 = v8->f0x78_32;
                if (v9 == 0) {
                    v4 = v2;
                } else {
                    v10 = ((struct s_141b3d080_38 *)(*(ptr_u *)&g_14ab7f650));
                    v11 = (struct s_142f80350_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x1d8_64)), v10->f0x1e0_16, v9);
                    if (v11 != NULL) {
                        v12 = ((uint64_t)(sub_142f80350(&local_24, v11, v1)));
                        return (v12 & 0xffffffffffffff00) | (uint8_t)(local_24 != 0);
                    }
                    v4 = v2;
                }
            }
        }
    } else {
        v4 = v2;
    }
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        return sub_1427aa5a0(v1, v4, v7);
    }
    return sub_140329f40(v1, v4);
}
