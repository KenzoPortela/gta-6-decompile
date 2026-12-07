#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ef7cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"

int32_t sub_145ef7cf0(struct s_145ef7cf0_0 *a1, struct s_145ef7cf0_1 *a2)
{
    uint8_t v1;
    struct s_145ef7cf0_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x284_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x280_32 = 1;
    return v3;
}
