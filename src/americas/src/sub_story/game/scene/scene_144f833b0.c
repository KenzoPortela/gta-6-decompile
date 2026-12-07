#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f833b0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_144f833b0_16 *sub_144f833b0(struct s_144f833b0_0 *a1, struct class_146636ac0 *a2, uint64_t a3, float a4)
{
    struct s_144f833b0_16 *v1;
    struct s_144f833b0_32 *v2;
    uint8_t v3;

    v1 = (struct s_144f833b0_16 *)sub_1400f2070(a1, 1);
    v1->f0x0_64 = (uint64_t)sub_1448b0590;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = 1280;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v3 = v2->f0xa_8;
    v2->f0xa_8 = v3 + 1;
    *(ptr_u *)((void *)v2 + ((uint64_t)v3 << 3) + 16) = v1;
    v1->f0x8_16 = 1;
    v1->f0x28_32 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v1->f0x30_64 = a1->f0x30_64;
    v1->f0x38_64 = a1->f0x20_64;
    v1->f0x40_64 = (uint64_t)a2;
    v1->f0x48_32 = as_u32(a4);
    v1->f0x50_64 = a3;
    v1->f0x58_64 = a1->f0x20_64 + 176;
    *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v1;
    return v1;
}
