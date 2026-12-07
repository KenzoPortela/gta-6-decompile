#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void sub_141d8f5a0(struct s_141d8f5a0_0 *a1, struct s_141d8f5a0_1 *a2)
{
    uint8_t v1;
    struct s_141d8f5a0_32 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x8_32 = v4;
    a1->f0x20_8 = a2 == NULL;
    return;
}
