#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd2a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_144bbd2a0(struct s_144bbd2a0_0 *a1, uint128_t a2)
{
    a1->f0x1c_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), a2);
    return;
}
