#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_14211fa40.h"
#include "americas/src/sub_story/game/script/script_1451d3cb0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

void sub_141472500(uint32_t a1)
{
    int32_t v1;
    struct s_141472550_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9efe80;
    if (v1 != 0) {
        v2 = (struct s_141472550_0 *)&g_14a9ee800;
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        do {
            sub_141472550(v2, a1);
            v2 = (void *)v2 + 192;
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    return;
}

void sub_141472550(struct s_141472550_0 *a1, uint32_t a2)
{
    struct s_141472550_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v9;
    uint128_t v6;
    void *v7;
    struct s_14211fd70_2 *v8;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_141472550_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451d3cb0(a1->f0x0_64, a1->f0x8_64) == 0) {
        return;
    }
    v2 = v1->f0x51_8;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)v2 << 2) * 3;
    v4 = 0;
    for (;;) {
        v5 = a1->f0x10_64 + v4;
        if (*(uint32_u *)(v5 + 84) == a2) {
            v6 = sub_140317970(a1->f0x5c_32);
            v7 = (void *)a1->f0x0_64;
            local_58 = *(uint128_t *)(v7 + 32);
            v8 = (struct s_14211fd70_2 *)sub_1404e2c40(*(uint32_u *)v7);
            sub_145213fe0((uint8_t)*(uint32_u *)(v5 + 88), *(uint32_u *)(v5 + 92), &local_60);
            v9 = sub_14211fa40();
            sub_14211fd70((uint32_t)v9, local_60, v8, &local_58, (uint32_t)v6, 1, 0);
        }
        v4 = v4 + 12;
        if (v3 == v4) break;
    }
    return;
}
