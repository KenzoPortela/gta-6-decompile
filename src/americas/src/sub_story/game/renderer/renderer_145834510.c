#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145834510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145834510(struct class_146657060 *a1)
{
    void *v1;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;
    uint64_t v4;
    struct s_144ffb1c0_3 *v5;

    v1 = (void *)a1 + 808;
    sub_1408e2260(v1, &g_1466594b4);
    sub_1404b27c0(v1, a1->f0x10_64, 0);
    sub_140210500(v1);
    v2 = *(ptr_u *)&g_14a9b1b48;
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0xbc99bed, 0x4349e22b);
    sub_1411b3710(a1->f0x378_64, 0xf6072fd3, v3);
    v4 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x10_64);
    v5 = (struct s_144ffb1c0_3 *)sub_14010acb0(*(uint64_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 8));
    sub_1402f0770(a1->f0x378_64, 0x52409de5, v5);
    sub_14042fa70(a1->f0x378_64, 0x388130f5, 1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14112fcd0(a1->f0x378_64, 0xe4ff5db7, 64); return;
}
