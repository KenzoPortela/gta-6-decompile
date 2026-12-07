#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fe630.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_1419fe630(struct s_1419fe630_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1404b8950_0 *v3;
    uint32_t local_1c;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v1) == 0) {
        return;
    }
    if (sub_144f3a0f0(a2, 0, 0) != 0) {
        sub_1419fe6c0(a1, a2); return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(v2);
        local_1c = 3;
        sub_1404b8950(v3, 0xa29600f1, &local_1c, 0x8000);
    }
    return;
}

void sub_1419fe6c0(void *a1, void *a2)
{
    struct s_1419fe6c0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v6, v7;
    uint8_t local_48[16];
    uint8_t local_30[16];

    v1 = (struct s_1419fe6c0_32 *)sub_144f3a0f0(a2, 0, 0);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_1419fe7c0(a1, &local_48[8]);
    v2 = v1->f0x138_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x130_64;
        v4 = *(uint64_u *)&local_48[8];
        v5 = v3;
        v6 = (uint32_t)v2 << 4;
        do {
            if (*(uint64_u *)v5 == (uint64_t)a1 && *(uint64_u *)(v5 + 8) == v4) {
                if ((((uint64_t)v5 - (uint64_t)v3) >> 35) & 1) goto L_b8;
                return;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
L_b8:
    *(uint64_u *)&local_30[8] = 0;
    sub_1419fe7c0(a1, &local_30[8]);
    *(ptr_u *)local_30 = a1;
    if (v2 == v1->f0x13a_16) {
        sub_140f0fba0((void *)v1 + 304, (uint64_t)v2 + 16, v2);
        v7 = v1->f0x138_16;
    } else {
        v7 = v2;
    }
    v8 = (void *)v1->f0x130_64;
    v1->f0x138_16 = v7 + 1;
    *(uint128_u *)(v8 + ((uint32_t)(uint16_t)v7 << 4)) = *(uint128_u *)local_30;
    sub_140fc88d0(v1, local_30);
    return;
}

uint64_t sub_1419fe7c0(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141b80de0;
    return a1;
}
