#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144862bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_144862bd0(struct s_144862bd0_0 *a1, struct s_144862bd0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_144862bd0_32 *v3;

    a1->f0x79_16 = 257;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x74_32 = v1;
    return;
}
