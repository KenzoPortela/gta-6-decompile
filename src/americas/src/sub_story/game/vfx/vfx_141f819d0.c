#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f819d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_145211ac0.h"

void sub_141f819d0(struct s_141f819d0_0 *a1, void *a2, uint64_t a3, float a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x40_32 = as_u32(a4);
    a1->f0x44_32 = 0;
    sub_145211ac0(a1); return;
}
