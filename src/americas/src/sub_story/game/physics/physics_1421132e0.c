#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421132e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"

void sub_1421132e0(uint64_t a1, struct s_1421132e0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(ptr_u *)&local_48[8] = local_38;
    *(uint64_u *)local_48 = 1;
    *(uint64_u *)&local_38[24] = 0x1000000a6ac8cff;
    v1 = a2->f0x3c_32;
    if (v1 != a2->f0x38_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1454770a0)((void *)a2 + 56, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a2->f0x3c_32;
    }
    v4 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v2 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v2 * 48;
        *(ptr_u *)(v5 + 8) = v5 + 16;
        *(uint64_u *)v5 = 1;
        sub_145476f20(v5, local_48);
        *(uint64_u *)(v5 + 40) = *(uint64_u *)&local_38[24];
    }
    v6 = *(uint64_u *)&local_48[8];
    *(uint32_u *)&local_48[4] = 0;
    if (((v6 == 0) | ((uint64_t)local_38 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    return;
}
