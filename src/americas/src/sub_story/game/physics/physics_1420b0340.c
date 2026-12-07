#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"

int32_t sub_1420b0340(uint32_t a1)
{
    struct s_1420b0340_32 *v1;
    struct s_1420b0340_33 *v2;

    v1 = (struct s_1420b0340_32 *)sub_144fa1860(a1);
    v2 = (struct s_1420b0340_33 *)sub_144fdf400(a1);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL || ((uint32_t)v1->f0xe58_64 & 0x4000) == 0), 1)) {
        return 0;
    }
    return sub_1451d0330(v2->f0x8_64, (uint8_t)v2->f0x10_32);
}
