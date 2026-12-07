#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418aef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/scene/scene_1418432d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145d4beb0.h"

uint64_t class_1463e5b30::vf4()
{
    return ((uint64_t)(this->sub_1418aef90()));
}

struct class_1463ea3f0 *class_1463e5b30::sub_1418aef90()
{
    struct class_1463ea3f0 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1418aef90_35 *v3;
    uint64_t v7;
    void *v8;

    v1 = (struct class_1463ea3f0 *)sub_144f97130(160);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463ea3f0_vtbl *)((void *)&g_1463ea3f0));
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 84) = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)(((char *)((void *)v1)) + 116) = v256(0, 0, 0, 0);
            v1->f0x94_32 = 0;
        }
        v1->f0x98_32 = 0;
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14a922fc0));
    if (v3 == NULL) {
        v3 = (struct s_1418aef90_35 *)sub_145d4beb0();
    }
    v4 = v3->f0x14_32;
    v5 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v4 == v3->f0x10_32) {
        v6 = v4 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v3)) + 16, (v4 > 1 ? v6 : 1) + v4, (uint8_t)v6);
        v7 = v3->f0x14_32;
    } else {
        v7 = v4;
    }
    v8 = (void *)v3->f0x18_64;
    v3->f0x14_32 = v7 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return v1;
}
