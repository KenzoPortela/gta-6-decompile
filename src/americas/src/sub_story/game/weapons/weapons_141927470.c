#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141927470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"

void sub_141927470(struct s_141927470_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)(v2 + (v3 << 3)) == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return;
        }
    }
    v4 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v4 > (uint16_t)v3), 0)) {
        for (;;) {
            v5 = a1->f0x20_64 + (v3 << 3);
            *(uint64_u *)v5 = *(uint64_u *)(v5 + 8);
            v3 = v3 + 1;
            if (v3 >= (uint16_t)v4) break;
        }
    }
    a1->f0x28_16 = v4;
    if (v1 == 1) {
        a1->f0x88_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    return;
}
