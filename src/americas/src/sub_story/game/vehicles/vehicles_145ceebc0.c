#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ceebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc6d00.h"

int8_t sub_145ceebc0(struct s_145ceebc0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint8_t v5;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) == 0) {
        v2 = v1 | 3;
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3 & 0xf;
    if (v4 == 3) {
        v5 = a1->f0x8_8;
        if ((v5 & 2) == 0) {
            a1->f0x8_8 = v5 & 0xfc;
            v6 = *(uint32_u *)a2;
            *(uint8_t *)a3 = a1->f0x0_32 != v6;
            sub_1404610e0(a1, v6);
            return 1;
        }
    }
    return 0;
}
