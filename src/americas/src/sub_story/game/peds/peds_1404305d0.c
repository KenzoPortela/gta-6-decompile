#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404305d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/peds/peds_140430600.h"

uint64_t sub_1404305d0(struct s_140430620_0 *a1, uint32_t a2, struct s_1404305d0_2 *a3)
{
    uint64_t v1;

    v1 = sub_140430600(a1, a2);
    if ((uint32_t)v1 == 0) {
        v1 = (*(uint64_u *)(a3->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v1;
}
