#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb59c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_143bb59c0(struct s_143bb59c0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = sub_145049640(a1->f0x9c_32) + 16;
    *(uint64_u *)v1 = *(uint64_u *)v1 & 0xd7ffe3ff7f7fffff;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2);
    ((void (*)(FD_ANYARGS))sub_142b829c0)(a1,   &v3);
    if (as_f32((uint32_t)v3) > as_f32((uint32_t)v2)) {
        sub_14191d9b0(a1, v3, 0);
    }
    sub_141fc7960(a1, 0); return;
}
