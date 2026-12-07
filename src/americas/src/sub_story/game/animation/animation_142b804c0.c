#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b804c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_142b804c0(struct s_142b804c0_0 *a1)
{
    struct s_142b804c0_32 *v1;
    struct s_140dd76f0_0 *v2;
    struct s_142b804c0_33 *v3;
    uint8_t local_20[12];

    v1 = (struct s_142b804c0_32 *)a1->f0x0_64;
    v2 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
        if (v2 == NULL) goto L_b2;
    }
    *(uint32_u *)&local_20[8] = 0xffffffff;
    sub_140dd76f0(v2, a1->f0x8_64, local_20, 0);
L_b2:
    v3 = (struct s_142b804c0_33 *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v3->f0x1608_64 = 123;
    sub_1404b6840(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48); return;
}
