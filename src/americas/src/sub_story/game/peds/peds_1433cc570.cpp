#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433cc570.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"

uint64_t sub_1433cc570(struct s_1433cc570_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = a1->f0x0_64 + 220;
    *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    v2 = a1->f0x20_32;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_1433cc5a0(((struct class_1462e6510 *)(a1->f0x8_64)), &local_18, v2);
}

uint64_t sub_1433cc5a0(struct s_1433cc5a0_0 *a1, void *a2, uint128_t a3)
{
    void *v1;
    struct s_1433cc5a0_32 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    uint32_t v5, v7;
    uint8_t local_68[25];
    uint128_t local_48;

    v1 = (void *)sub_144d9f7c0(a1->f0x9c_32);
    sub_14031ebd0(a1, 0);
    local_48 = *(uint128_t *)a2;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf47(&local_48, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf48(a3);
    v2 = (struct s_1433cc5a0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 != NULL) {
        *(uint128_t *)(((char *)((void *)v2)) + 1568) = 0;
        if ((int8_t)v2->f0x234_8 <= -1) {
            v3 = v2->f0x8_64 & 0xfffffffffffffff0;
            v4 = *(uint8_t *)(v3 + 48);
            if ((uint8_t)sub_144dd12a0(v4, *(uint32_u *)(v3 + 156), local_68) != 0) {
                v5 = *(uint32_u *)local_68;
                v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 16) + ((uint64_t)(v5 >> 5) << 2);
                v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
            }
        }
        *(uint128_t *)(((char *)((void *)v2)) + 1584) = 0;
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    sub_144e2d0f0(local_68, a3);
    return sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_68)));
}
