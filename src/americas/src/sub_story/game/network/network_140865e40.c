#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

struct s_140865e40_0 *sub_140865e40(struct s_140865e40_0 *a1, struct s_140865e40_1 *a2, void *a3, void *a4)
{
    uint8_t v1;
    struct s_140865e40_32 *v2;
    uint32_t v3;

    *(uint128_u *)a1 = *(uint128_u *)a4;
    a1->f0x10_32 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x14_32 = *(uint32_u *)a3;
    return a1;
}
