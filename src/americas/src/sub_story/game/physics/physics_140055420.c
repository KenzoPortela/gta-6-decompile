#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055420.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"

__regs_t sub_140055420(struct class_1461d96f0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a1->f0x3d7_8 == 1) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1400555d0(a1, 1));
        }
    }
    return __regs(  rax,   xmm0);
}
