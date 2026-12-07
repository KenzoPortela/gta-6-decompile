#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e2280.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_1452bd3a0.h"

void sub_1403e2280(uint64_t a1, struct s_1452bd3a0_0 *a2, struct s_1403e2290_1 *a3)
{
    sub_1403e2290(a2, a3); return;
}

void sub_1403e2290(struct s_1452bd3a0_0 *a1, struct s_1403e2290_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_18;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x149c_32;
    if (v1 != 0) {
        if (v1 - 1 > 3) {
            if ((uint8_t)sub_140a422f0(sub_144e2d5a0((void *)a2 + 5264, a2->f0x8_64 & 0xfffffffffffffff0, &local_18, 0, 0)) == 0) {
                v2 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    } else {
        v2 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
    }
    local_18 = v2;
    sub_1452bd3a0(a1, &local_18);
    return;
}
