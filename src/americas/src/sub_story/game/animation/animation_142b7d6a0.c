#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b7d6a0(struct s_142b7d6a0_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    a1->f0x8_64 = 0;
    return;
}
