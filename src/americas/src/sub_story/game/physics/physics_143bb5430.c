#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void sub_143bb5430(struct s_143bb5430_0 *a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1, v3, v4;
    struct s_143bb5430_32 *v2;

    a1->f0xa_16 = a3;
    a1->f0xc_16 = a3;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x10_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x14_32 = v1;
    return;
}
