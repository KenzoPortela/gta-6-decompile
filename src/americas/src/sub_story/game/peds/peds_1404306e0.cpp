#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404306e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

uint64_t sub_1404306e0(struct s_1404306f0_0 *a1, struct s_1404306f0_1 *a2)
{
    return ((uint64_t)(sub_1404306f0(a1, a2)));
}

struct class_1466768c0 *sub_1404306f0(struct s_1404306f0_0 *a1, struct s_1404306f0_1 *a2)
{
    struct s_1404306f0_32 *v1;
    struct class_1466768c0 *v2;
    uint32_t v3, v7;
    uint64_t v4;
    uint128_t v5;
    struct s_144e28fc0_0 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1404306f0_32 *)a2->f0x0_64;
    v2 = (struct class_1466768c0 *)sub_144ff24b0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466768c0 *)(v2))->ctor(v1);
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_1404307d0(v2, ((struct class_14633ce90 *)(a2->f0x8_64)), a2->f0x20_64, a1, a2->f0x30_64, a2->f0x2c_32);
    v3 = a1->f0x38_32;
    if (v3 == 1) {
        v4 = a1->f0x3c_32;
        v5 = a1->f0x44_32;
    } else if (v3 == 2) {
        v6 = (struct s_144e28fc0_0 *)a2->f0x88_64;
        local_2c = 6;
        sub_140b245f0(v6, a1->f0x3c_32, &local_2c);
        v7 = local_2c;
        local_30 = 0x3f800000;
        sub_145146ab0(v6, a1->f0x44_32, &local_30);
        v4 = v7;
        v5 = local_30;
    } else {
        v4 = 0;
        v5 = 0;
    }
    sub_144ff24c0(v2, v4, v5);
    return v2;
}

void sub_1404307d0(struct class_1466768c0 *a1, struct s_144ff22e0_0 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a6;
    *(uint64_u *)local_10 = a5;
    *(uint32_u *)&local_10[8] = v1;
    sub_144ff26e0(a1, 0, a2, a3, ((uint64_t)(a4)), ((uint64_t)(local_10)));
    return;
}
