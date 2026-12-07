#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_14507b4b0.h"

uint64_t sub_1401bc740(struct s_1401bc750_0 *a1, struct s_1401bc750_1 *a2)
{
    return ((uint64_t)(sub_1401bc750(a1, a2)));
}

struct class_146678080 *sub_1401bc750(struct s_1401bc750_0 *a1, struct s_1401bc750_1 *a2)
{
    struct s_1401bc750_32 *v1;
    struct class_146678080 *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_144e28fc0_0 *v5;
    void *v7;
    uint8_t local_31[1];
    uint64_t local_30;

    v1 = (struct s_1401bc750_32 *)a2->f0x0_64;
    v2 = (struct class_146678080 *)sub_1401bc830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678080 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146678080_vtbl *)((void *)&g_146678080));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_30 = 0;
    v6 = v3 & 3;
    if (v6 != 2) {
        if (v6 == 3 || v6 != 1) {
            v7 = ((char *)((void *)a1)) + 12;
        } else {
            v7 = ((char *)((void *)a1)) + 16;
            local_30 = ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, a1->f0xc_32, v4, 0);
        }
    } else {
        v7 = ((char *)((void *)a1)) + 16;
        sub_14507b4b0(v5, a1->f0xc_32, &local_30);
    }
    if ((v3 & 0x30) == 32) {
        sub_144e295e0(v5, *(uint32_u *)v7, local_31);
    }
    sub_1401bc840(v2, ((struct s_140034e90_1 *)(local_30)));
    return v2;
}

uint64_t sub_1401bc830(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 88);
}

void sub_1401bc840(struct class_146678080 *a1, struct s_144ea4180_1 *a2)
{
    sub_144ea4180(a1, a2); return;
}

struct class_146678080 *class_146678080::ctor_2(void *a2)
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 9, 2);
    this->vt = ((struct class_146678080_vtbl *)((void *)&g_146678080));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}
