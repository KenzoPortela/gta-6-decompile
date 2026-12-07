#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd0520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_142cd04b0.h"
#include "americas/src/sub_story/game/task/ai_142cd05a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463613f0::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_142cd0520_32 *v2;
    uint32_t v3;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(ptr_u *)local_20 = &local_24;
        *(ptr_u *)&local_20[8] = (void *)sub_142cd05a0;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}
