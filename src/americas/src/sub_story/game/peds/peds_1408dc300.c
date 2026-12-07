#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/physics/physics_1408dc360.h"
#include "americas/src/sub_story/game/peds/peds_1408dc370.h"

int8_t sub_1408dc300(struct s_1408dc300_0 *a1)
{
    uint128_t v1;
    int32_t v2;
    struct s_1408dc300_32 *v3;
    uint8_t v4;

    VCALL(a1, 17)(a1,   &v1);
    v2 = f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0);
    if (v2 < 1) {
        return 0;
    }
    if ((uint8_t)sub_1408dc360(a1->f0x2f0_64) != 0) {
        v3 = (struct s_1408dc300_32 *)sub_1408dc370(a1, 6);
        v4 = 1;
        if (v3 == NULL || (int32_t)v3->f0x0_32 > v2 || (int32_t)v3->f0x4_32 <= v2) {
            return v4;
        }
    }
    return 0;
}
