#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef6770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"

void sub_145ef6770(struct s_145ef6770_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_145ef6770_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x8_32 = v1;
    a1->f0xc_32 = 0xffffffff;
    return;
}
