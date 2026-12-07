#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b865d0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_142b865d0(struct s_142b865d0_0 *a1)
{
    struct s_142b865d0_33 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_142b865d0_34 *v4;
    uint8_t local_18[12];

    v1 = (struct s_142b865d0_33 *)sub_145049640(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = a1->f0x18_8;
        *(uint32_u *)&local_18[8] = a1->f0x10_32;
        sub_140dd75d0(v2 & 0xfffffffffffffff0, a1->f0x0_64, local_18, v1, v3);
        v4 = (struct s_142b865d0_34 *)a1->f0x0_64;
        if (v4 != NULL) {
            v4->f0x1608_64 = 123;
            sub_1404b6840(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
        }
    }
    return;
}
