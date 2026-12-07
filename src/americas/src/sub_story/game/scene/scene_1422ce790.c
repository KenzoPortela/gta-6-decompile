#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce790.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_1422ce500.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"

uint64_t sub_1422ce790(struct s_1422ce790_0 *a1, struct s_1422ce790_1 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    void *v3;
    uint64_t v4, v5, v7, v8;
    uint16_t v6;
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40[6];

    v1 = (struct s_1450559f0_0 *)a2->f0x0_64;
    v2 = (struct s_145055a10_1 *)a2->f0x8_64;
    v3 = (void *)(a1->f0x0_64 + 224);
    sub_145055e20(v1, v2, local_50);
    v4 = sub_1450559f0(v1, v2);
    v5 = sub_145055a10(v1, v2);
    v6 = *(uint16_u *)&local_50[4];
    v7 = a2->f0x10_64;
    *(uint32_u *)local_40 = *(uint32_u *)local_50;
    *(uint16_u *)&local_40[4] = v6;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    v8 = sub_145055f40(v3, 4, 5, local_48, v7, v5, (uint8_t)v4, local_40);
    *(uint8_t *)a1->f0x8_64 = (uint32_t)v8 == 0;
    return v8;
}
