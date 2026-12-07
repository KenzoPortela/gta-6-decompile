#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d52c0.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int8_t sub_1456d52c0(void *a1, struct s_1456d52c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    if (a2 != NULL) {
        if ((a2->f0x599_8 & 1) != 0) {
            v1 = a2->f0xd0_32;
        } else {
            v2 = a2->f0xd0_32;
            if ((int32_t)(v2 << 7) > 201326591) {
                v1 = v2;
            } else {
                if ((uint8_t)sub_140e23980(a2->f0x10_64, v2) == 0) {
                    v3 = 0;
                    *(uint8_t *)*(uint64_u *)a1 = (a3 != 0) & v3;
                    return v3;
                }
                v1 = v2;
            }
        }
        v4 = sub_1454167c0(v1, a2->f0x6a0_32, 0);
        v3 = (uint8_t)v4 ^ 1;
        *(uint8_t *)*(uint64_u *)a1 = (a3 != 0) & v3;
        return v3;
    }
    v3 = 0;
    *(uint8_t *)*(uint64_u *)a1 = (a3 != 0) & v3;
    return v3;
}
