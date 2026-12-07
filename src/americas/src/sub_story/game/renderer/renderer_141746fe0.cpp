#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/peds/peds_14015da10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/script/script_145da9b70.h"

void sub_141746fe0(struct s_141746fe0_0 *a1, uint64_t a2, struct s_141746fe0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146561b60 *)((struct class_146561b60 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141747030(struct s_141747030_0 *a1, uint64_t a2)
{
    struct s_141747030_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141747030_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 46) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 360)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab278));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146561b60::vf1()
{
    void *v1;
    uint64_t v2;
    struct s_141747080_32 *v3;
    struct s_145da9b70_1 *v4;
    struct s_141747080_33 *v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 15)(v1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v2 = local_40;
    this->f0x10_64 = v2;
    if (v2 != 0 || *(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return;
    }
    v3 = (struct s_141747080_32 *)sub_144ecb080(((struct s_1400016d0_33 *)(v1)));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_141747080_33 *)sub_1400aea70(v3->f0x44_32, v3->f0x48_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v4 = (struct s_145da9b70_1 *)sub_1450fb340(v5->f0x94_32);
        } else {
            v4 = NULL;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1404b2380(((struct s_1404b2380_0 *)(v1)), v4) != 0), 0)) {
        sub_145da9b70(((struct s_145da9b70_0 *)(this)), v4, 0);
    }
    return;
}
