#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_1437fe840_0 *sub_1437fe840(struct s_1437fe840_0 *a1, struct s_1450caf90_0 *a2, struct s_1437fe840_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    uint8_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x0_16 = (uint16_t)sub_1450caf90(a2, (void *)a1 + 8);
    }
    a1->f0x10_16 = 0;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a3;
    a1->f0x28_64 = a3->f0x10_64;
    a1->f0x30_32 = a4;
    a1->f0x34_32 = v5;
    a1->f0x38_32 = v2;
    a1->f0x40_64 = v1;
    a1->f0x48_64 = v4;
    a1->f0x50_8 = v3;
    sub_1424bc500(a1);
    return a1;
}
