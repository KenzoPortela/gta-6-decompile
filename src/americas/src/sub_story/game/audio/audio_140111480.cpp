#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

uint64_t class_14668b450::vf4(struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_140111490(((struct s_140111490_0 *)(this->f0x8_64)), a2, a3, a4)));
}

struct s_140111490_16 *sub_140111490(struct s_140111490_0 *a1, struct class_14655f2f0 *a2, float a3, float a4)
{
    uint32_t v1;
    struct s_140111490_16 *v2;
    struct s_140111490_32 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v2 = (struct s_140111490_16 *)sub_1400f2070(((struct s_14005c400_0 *)(a1)), 1);
    v2->f0x0_64 = (uint64_t)sub_1448b3a40;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v3 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v4 = v3->f0xa_8;
    v3->f0xa_8 = v4 + 1;
    *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16) = v2;
    v2->f0x8_16 = 1;
    v2->f0x28_32 = v1;
    v2->f0x30_64 = a1->f0x30_64;
    v2->f0x38_64 = (uint64_t)a2;
    v2->f0x40_32 = as_u32(a3);
    v2->f0x48_32 = as_u32(a4);
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v2;
    return v2;
}
