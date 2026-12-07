#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017eb60.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_14017eb60_16 *sub_14017eb60(struct s_14017eb60_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14017eb60_16 *v3;
    struct s_14017eb60_32 *v4;
    uint8_t v5;

    v1 = a1->f0x30_64;
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v3 = (struct s_14017eb60_16 *)sub_1400f2070(a1, 1);
    v3->f0x0_64 = (uint64_t)sub_1448ae8b0;
    v3->f0x8_32 = 0;
    v3->f0xc_16 = 1280;
    v4 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148);
    v5 = v4->f0xa_8;
    v4->f0xa_8 = v5 + 1;
    *(ptr_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16) = v3;
    v3->f0x8_16 = 1;
    v3->f0x28_32 = v2;
    v3->f0x30_64 = a3;
    v3->f0x38_64 = a4;
    v3->f0x40_64 = v1 + 60;
    v3->f0x48_32 = as_u32(a2);
    *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v3;
    return v3;
}
