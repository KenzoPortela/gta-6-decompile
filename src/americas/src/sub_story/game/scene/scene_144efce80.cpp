#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465a0890::vf71(void *a2, struct class_14659e760 *a3, uint64_t x1, uint64_t x2)
{
    struct s_144efce80_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144efce80_34 *)a3->f0x8_64;
    if ((v1->f0x1e_8 & 4) == 0) {
        return sub_140087040(((struct class_146558760 *)(this)), a2, a3);
    }
    if (this->f0x28_8 == 1) {
        this->f0x29_8 = 1;
        this->f0x25_8 = 1;
        v1 = (struct s_144efce80_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v1;
}
