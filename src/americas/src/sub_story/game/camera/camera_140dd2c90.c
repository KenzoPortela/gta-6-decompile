#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

int32_t sub_140dd2c90(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 48);
    v2 = sub_140070800(v1, a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    return sub_140424c70(v1, a1);
}
