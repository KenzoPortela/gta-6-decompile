#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faba30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"

uint64_t sub_141faba30(void *a1)
{
    uint64_t v1;
    float v2, v3, v4, v5;
    uint32_t local_4;

    local_4 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1405cbb00(a1, 5, &local_4) != 0), 0)) {
        v1 = local_4;
    } else {
        v2 = *(float_u *)&g_14a951450 * 57.295776f;
        if (!(0.0f > v2)) {
            v3 = v2;
        } else {
            v3 = v2;
            do {
                v4 = v3 + 360.0f;
                v3 = v4;
            } while (0.0f > v4);
        }
        if (__builtin_expect(!!(v3 >= 360.0f), 0)) {
            for (;;) {
                v5 = v3 + -360.0f;
                v3 = v5;
                if (!(v5 >= 360.0f)) break;
            }
        }
        v1 = f32_to_i64_trunc(v3);
    }
    return v1;
}
