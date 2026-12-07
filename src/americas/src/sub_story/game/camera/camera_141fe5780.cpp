#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fe5780.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/scene/scene_141011fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1463951d0::vf2(struct s_141011fb0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1, v2;
    struct s_141fe5780_32 *v3, *v8;
    uint32_t v4, v7;
    bool v5;
    struct s_141fe5780_34 *v6;
    struct s_141fe5780_35 *v9;
    struct s_141fe5780_33 *v10;
    uint32_t local_34;

    v1 = this->f0x28_32;
    v2 = v1 & 1;
    if (v2 != 0) {
        if (a2 == NULL) {
            return 0;
        }
        v3 = (struct s_141fe5780_32 *)((rbx & 0xffffffffffffff00) | (uint8_t)((v1 & 2) == 0));
    } else {
        if (((a2 == NULL) | ((v1 & 2) == 0)) != 0) {
            return 0;
        }
        v3 = NULL;
    }
    v4 = a2->f0x9c_32;
    v5 = v2 == 0;
    if ((uint8_t)(sub_144e58980(v4) == 0 ? (uint32_t)(uint8_t)(uint64_t)v3 : (uint32_t)v5) != 1) {
        return 0;
    }
    if ((v1 & 8) != 0) {
        v6 = (struct s_141fe5780_34 *)sub_144da10f0(v4);
        if (v6 == NULL) {
            v7 = v4;
        } else {
            v8 = (struct s_141fe5780_32 *)sub_145203960(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)), 114, 1);
            if (v8 == NULL) {
                v7 = v4;
            } else {
                this->sub_142ebd830(&local_34);
                v9 = (struct s_141fe5780_35 *)sub_140081790(local_34);
                if (v9 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_1433d1df0(((struct s_1400682f0_33 *)(v8->f0x4c8_64)), v8->f0x5b0_32, ((struct s_1433d1c90_2 *)(v9->f0x28_64))) == 0) {
                    return 0;
                }
                v7 = a2->f0x9c_32;
                v3 = v8;
            }
        }
    } else {
        v7 = v4;
    }
    v10 = (struct s_141fe5780_33 *)sub_144fbf8e0(v7);
    if (v10 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v10->f0x10_8 & 1) == 0);
}
