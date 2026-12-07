#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int32_t sub_140674bb0(struct s_140674bb0_0 *a1)
{
    struct s_140674be0_0 *v1;

    v1 = (struct s_140674be0_0 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140674be0(v1);
}

int8_t sub_140674be0(struct s_140674be0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140674be0_32 *v3;
    struct s_140674be0_33 *v5;
    struct s_140674c70_0 *v6;

    v1 = a1->f0x8_64;
    if (a1->f0x14_16 != 0) {
        return 0;
    }
    if (a1->f0x18_32 != 0) {
        return 0;
    }
    v2 = *(uint32_u *)((v1 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_140674be0_32 *)sub_14501d140(v2);
    if (v3 != NULL && v3->f0x33_8 != 0) {
        return 0;
    }
    v4 = a1->f0xdb0_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if ((uint8_t)sub_144f982f0(v4) != 0) {
            v5 = (struct s_140674be0_33 *)sub_144e371c0(v2);
            if (v5 == NULL || (int8_t)v5->f0x63_8 >= 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        v6 = (struct s_140674c70_0 *)sub_144ef6380(v2);
        if (v6 != NULL) {
            v6 = (struct s_140674c70_0 *)sub_140674c70(v6);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
