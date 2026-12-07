#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a5100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t sub_1448a5100(struct s_1448a5100_0 *a1, struct s_1447acb70_0 *a2)
{
    struct s_1448a5100_32 *v1;
    struct s_144e2ac90_0 *v2;
    struct s_1447acb70_2 *v3;

    v1 = (struct s_1448a5100_32 *)a1->f0x98_64;
    v2 = (struct s_144e2ac90_0 *)v1->f0xa8_64;
    v3 = (struct s_1447acb70_2 *)class_146354540__vf1((struct class_146354540 *)a1);
    return sub_1447acb70(a2, sub_144e29fc0(v1->f0x80_64), v3, v2);
}
