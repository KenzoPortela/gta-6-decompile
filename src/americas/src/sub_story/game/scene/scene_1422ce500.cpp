#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1422ce450.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"

int8_t sub_1422ce500(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ce670)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *sub_1422ce540(uint64_t a1, void *a2)
{
    sub_1422ce670(a2);
    return a2;
}

int8_t class_1461a6d80::vf7()
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1422ce5b0;
    *(ptr_u *)local_38 = this;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1450556f0(this, ((uint64_t)(local_28)));
    return local_39;
}

uint64_t sub_1422ce5b0(struct s_1422ce5b0_0 *a1, struct s_1422ce5b0_1 *a2)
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
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_50)));
    v4 = sub_1450559f0(v1, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v6 = *(uint16_u *)&local_50[4];
    v7 = a2->f0x10_64;
    *(uint32_u *)local_40 = *(uint32_u *)local_50;
    *(uint16_u *)&local_40[4] = v6;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    v8 = sub_145055f40(((struct s_145055f40_0 *)(v3)), 4, 6, ((struct s_140063cc0_0 *)(local_48)), v7, v5, (uint8_t)v4, ((uint64_t)(local_40)));
    *(uint8_t *)a1->f0x8_64 = (uint32_t)v8 == 0;
    return v8;
}

void sub_1422ce670(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850500;
    return;
}
