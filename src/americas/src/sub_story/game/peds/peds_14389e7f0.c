#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14389e7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"

uint64_t sub_14389e7f0(struct s_14389e7f0_0 *a1)
{
    struct s_14389e7f0_33 *v1;
    uint64_t local_10;

    local_10 = 0x3f80000001010001;
    v1 = (struct s_14389e7f0_33 *)sub_14598b650(a1->f0x0_64, &local_10);
    if (a1->f0x8_8 == 1) {
        v1 = (struct s_14389e7f0_33 *)sub_144db7a10(*(uint32_u *)(a1->f0x0_64 + 156));
        v1->f0x370_32 = 0x40000000;
    }
    return (uint64_t)v1;
}
