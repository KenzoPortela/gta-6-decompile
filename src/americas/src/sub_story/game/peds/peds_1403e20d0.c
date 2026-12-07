#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

int8_t sub_1403e20d0(struct s_144ecb080_0 *a1)
{
    return sub_1403e20e0(a1);
}

int8_t sub_1403e20e0(struct s_144ecb080_0 *a1)
{
    struct s_1403e20e0_32 *v1;
    uint8_t v2;
    struct s_1403e20e0_33 *v3;
    struct s_1403e20e0_34 *v4;

    v1 = (struct s_1403e20e0_32 *)sub_144ecb080(a1);
    v2 = 1;
    if (v1 == NULL || v1->f0x74_32 == 0) {
        return v2;
    }
    v3 = (struct s_1403e20e0_33 *)sub_1451f1730(v1->f0x78_32);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1403e20e0_34 *)v3->f0x0_64;
    if (v4 == NULL) {
        return 1;
    }
    v3 = (struct s_1403e20e0_33 *)sub_1404de2e0(v4->f0x28_64, v3->f0x170_32);
    if (v3 != NULL) {
        v3 = (struct s_1403e20e0_33 *)v3->f0x30_64;
        if (v3 != NULL) {
            v3 = (struct s_1403e20e0_33 *)v3->f0x10_64;
            if ((v3->f0x16d_8 & 8) != 0) {
                return 3;
            }
        }
    }
    return 1;
}
