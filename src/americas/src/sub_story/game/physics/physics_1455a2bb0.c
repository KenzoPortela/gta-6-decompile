#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbba0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"

struct s_1455a2bb0_0 *sub_1455a2bb0(struct s_1455a2bb0_0 *a1, struct s_1455a2bb0_1 *a2, float a3, uint64_t a4)
{
    a1->f0x18_32 = as_u32(a3);
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_64 = a2->f0x98_64;
    a1->f0x30_64 = class_146354540__vf1((struct class_146354540 *)a2);
    a1->f0x38_64 = a4;
    a1->f0x540_64 = 640;
    a1->f0x15d08_64 = 1;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    return a1;
}
