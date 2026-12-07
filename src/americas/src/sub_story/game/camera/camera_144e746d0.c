#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e746d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_142ba79b0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"

int32_t sub_144e746d0(struct class_14633bc60 *a1, int8_t a2)
{
    return sub_144e746e0(a1, (uint32_t)a2);
}

int32_t sub_144e746e0(struct class_14633bc60 *a1, int32_t a2)
{
    struct s_144e746e0_32 *v1;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144e746e0_32 *)sub_144db7840(a1->f0x8_64);
    sub_144e74760(v1, (uint32_t)a2);
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142ba79b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)a1 + ((int64_t)a2 << 4) + 32;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_144f28190(v1->f0x78_64, (uint8_t)a2, local_38);
}

void sub_144e74760(struct s_144e74760_0 *a1, uint32_t a2)
{
    a1->f0x8c_32 = a2;
    return;
}
