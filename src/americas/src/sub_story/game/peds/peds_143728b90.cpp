#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143728b90.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/peds/peds_143728b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

int32_t class_1464ecf70::vf1(uint64_t a2, void *a3)
{
    struct s_143728b90_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v7;

    v1 = (struct s_143728b90_32 *)sub_145168730(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x8_32;
        if (v3 == -1) {
            v2 = 0;
        } else {
            v4 = ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)))));
            sub_144ed0120(a3, v3, ((void *)(v4)));
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
        }
        v5 = this->f0xc_32;
        if (v5 != -1) {
            v6 = ((uint64_t)(sub_1407dddb0(((struct class_1462f8a10 *)(v1->f0x40_64)))));
            ((void (*)(FD_ANYARGS))sub_144ed0120)(a3, v5, v6,   &v7);
            v2 = (v7 & 0xffffffffffffff00) | ((v6 != 0) | (uint8_t)v2);
        }
    }
    return v2;
}
