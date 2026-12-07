#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_145314590(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_145314590_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_1400746e0_0 *v8;
    uint32_t local_1c;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0xffffffff;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0xffffffff;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    if (sub_144e258f0(v6) == 0) {
        return 0xffffffff;
    }
    if (a1 == 0) {
        return 0xffffffff;
    }
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 168);
    if (v7 != (uint64_t)class_1462e6510__vf21) {
        v8 = (struct s_1400746e0_0 *)((fn_t)v7)(v6);
    } else {
        v8 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v6);
    }
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        local_1c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v8, a1, &local_1c) == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = local_1c;
        }
    }
    return v9;
}
