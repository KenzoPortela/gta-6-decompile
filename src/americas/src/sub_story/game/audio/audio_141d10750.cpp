#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/stats/stats_145ea65b0.h"

void sub_141d10750(struct s_141d10750_0 *a1)
{
    uint8_t v1, v3;
    struct class_1462b0640 *v2;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_68[54];

    *(uint64_u *)&g_147133fd8 = a1->f0x10_64;
    *(uint128_u *)&g_147133fc8 = *(uint128_u *)a1;
    sub_145ea65b0();
    v1 = *(uint8_t *)&g_147133fc8;
    v2 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
    v3 = *(uint8_t *)&g_147133fdc;
    v4 = *(uint32_u *)&g_147133fcc;
    v5 = *(uint64_u *)&g_147133fd4;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_68))->ctor();
    *(uint64_u *)&local_68[20] = 0xbf80000000000000;
    *(uint8_t *)&local_68[28] = *(uint8_t *)&local_68[28] & 0xe0;
    *(uint8_t *)&local_68[32] = *(uint8_t *)&local_68[32] & 0xf0;
    *(uint32_u *)&local_68[16] = 0x86407e20;
    *(ptr_u *)local_68 = (void *)&g_1461873e0;
    *(uint8_t *)&local_68[53] = v1;
    *(uint32_u *)&local_68[40] = v4;
    *(uint8_t *)&local_68[52] = v3;
    *(uint64_u *)&local_68[44] = v5;
    v2->vt->vf1(v2, local_68, 0);
    *(ptr_u *)local_68 = (void *)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_68))->dtor();
    return;
}
