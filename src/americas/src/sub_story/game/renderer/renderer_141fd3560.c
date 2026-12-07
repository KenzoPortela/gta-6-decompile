#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3560.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

int32_t sub_141fd3560(struct s_141fd3560_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563);
    if (v1 == 1) {
        if (a1->f0x5a0_16 != 1024) {
            a1->f0x5a0_16 = 1024;
        }
    } else {
        sub_14098f910(a1);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}
