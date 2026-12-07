#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141fc02e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"

void sub_141fc02e0(struct s_141fc02e0_0 *a1)
{
    struct s_141fc02e0_0 *v1;
    int64_t v2;

    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = a1;
        v2 = 0;
        do {
            sub_14150bc10(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 72;
        } while (v2 < (int32_t)a1->f0x90_32);
    }
    a1->f0x90_32 = 0;
    sub_140adc6c0(a1);
    if ((int8_t)a1->f0xd8_8 < 0) {
        sub_14452f9d0(*(uint64_u *)&g_14ab73228 + 304, a1->f0xb8_32); return;
    }
    return;
}
