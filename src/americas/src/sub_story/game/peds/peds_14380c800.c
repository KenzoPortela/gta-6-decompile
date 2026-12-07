#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"

int32_t sub_14380c800(struct s_14380c800_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_14380c800_32 *v4;

    v1 = ((uint32_t)a2 << 6) | (a1->f0x58_32 & 0xffffffbf);
    a1->f0x58_32 = v1;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1 & 0xfeffffff;
        a1->f0x58_32 = v2;
        return v2;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0xb8_32 = v3;
    v6 = *(uint32_u *)&g_14abbef40;
    a1->f0xbc_32 = v6;
    return v6;
}
