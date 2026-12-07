#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f70.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5fd0.h"

struct s_144fd5f70_0 *sub_144fd5f70(struct s_144fd5f70_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0x800000000fffffff;
    a1->f0xc_64 = 0;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = (uint8_t)sub_144fd5fd0(a2);
    a1->f0x17_8 = 0;
    a1->f0x18_8 = (uint8_t)sub_144e685d0(a2) | 4;
    a1->f0x19_8 = 0;
    a1->f0x1a_16 = (uint16_t)sub_1401292b0(a2);
    return a1;
}
