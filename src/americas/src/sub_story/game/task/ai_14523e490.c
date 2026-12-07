#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14044d330.h"
#include "americas/src/sub_story/game/camera/camera_141202920.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3bf0.h"
#include "americas/src/sub_story/game/peds/peds_145298f80.h"

uint64_t sub_14523e490(struct s_14523e490_0 *a1, struct s_1403b5020_0 *a2)
{
    struct s_1403b4ff0_1 *v1;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    uint8_t local_120[258];

    v1 = (struct s_1403b4ff0_1 *)sub_1403b5020(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1403b5160(a1, a2);
    sub_1403b4ff0(a1->f0x28d_8, v1);
    v2 = *(uint32_u *)&g_1492dd804;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = *(ptr_u *)&g_1492dd808;
        v5 = ((uint64_t)v2 << 3) - 8;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == a2) break;
            if (v5 != v6) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
        v3 = v7 != a2;
    }
    a1->f0x28d_8 = (a1->f0x28d_8 & 0xfe) | v3;
    sub_1403b5070(a2);
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_145298f80(local_120, a2);
    sub_144dd1b90(a1->f0x218_64 + 24);
    sub_144dd1b90(a1->f0x210_64 + 24);
    a1->f0x28c_8 = 0;
    sub_1451a3bf0(a1, local_120, &g_1492dd7c8);
    v1 = (struct s_1403b4ff0_1 *)sub_1403b52f0(a1);
    return (uint64_t)v1;
}
