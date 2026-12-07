#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f13e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_1433f1530.h"
#include "americas/src/sub_story/game/camera/camera_144a4e7d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1433f13e0(struct s_1433f13e0_0 *a1)
{
    struct s_1433f13e0_32 *v1;

    v1 = (struct s_1433f13e0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v1 = (struct s_1433f13e0_32 *)sub_144f97130(200);
        if (v1 != NULL) {
            v1->f0x0_32 = 6;
            sub_1408e4be0((void *)v1 + 8);
            v1->f0x20_8 = 0;
            sub_1408e4be0((void *)v1 + 40);
            v1->f0x40_8 = 0;
            sub_1408e4be0((void *)v1 + 72);
            v1->f0x60_8 = 0;
            sub_1408e4be0((void *)v1 + 104);
            v1->f0x80_8 = 0;
            sub_1408e4be0((void *)v1 + 136);
            v1->f0xa0_8 = 0;
            sub_1408e4be0((void *)v1 + 168);
            v1->f0xc0_8 = 0;
            v1->f0x4_32 = 6;
        }
        a1->f0x170_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_1433f1490(struct s_1433f13e0_0 *a1, struct s_1433f1490_1 *a2)
{
    struct s_1433f1490_32 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1433f1490_32 *)sub_1433f13e0(a1);
    if (v1 != NULL && v1->f0x18_32 == -1) {
        v2 = (void *)v1 + 8;
        local_60 = (uint64_t)sub_1433f1530;
        sub_144dd57c0(local_38, a1, 0, &local_60, 8);
        *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_38;
        v4 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint64_u *)&local_58[24] = v4;
        *(uint128_u *)local_58 = v3;
        sub_144a4e7d0(*(uint64_u *)(a2->f0x210_64 + 80), v2, 0xe312777c, local_58);
    }
    return;
}
