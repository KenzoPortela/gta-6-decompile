#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_141fdae20(struct s_141fdae20_0 *a1)
{
    struct s_141fdae20_32 *v1;
    struct s_141fdae20_33 *v2;
    uint64_t v3, v5, v6, v7;
    struct s_140e76d90_0 *v4;
    uint64_t local_48;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = (struct s_141fdae20_32 *)sub_1405c7460(a1->f0x660_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fdae20_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == 0 || (v1->f0xd0_32 & 0x7ff) != 14) {
        if (VCALL(v1, 52)(v1)   == 0) {
            return;
        }
        v4 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
        sub_140e76d90(v4, local_38);
        v5 = a1->f0x8_64;
        local_48 = 0;
        v6 = (uint64_t)local_38;
        v2 = (struct s_141fdae20_33 *)(v5 & 0xfffffffffffffff0);
        v7 = (uint64_t)local_3c;
    } else {
        local_48 = 0;
        v6 = v3 + 5264;
        v7 = (uint64_t)local_38;
    }
    sub_144e2d5a0(v6, v2, v7, 0, local_48);
    return;
}
