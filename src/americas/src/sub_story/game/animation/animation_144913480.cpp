#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913480.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void class_146697d70::vf4()
{
    struct s_144913480_32 *v1;
    uint32_t v2;

    v1 = (struct s_144913480_32 *)this->f0x130_64;
    v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    this->f0x130_64 = 0;
    return;
}
