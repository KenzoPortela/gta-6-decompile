#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457daa60.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_1418f7a10.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab30.h"

int32_t sub_1457daa60(struct s_1457daa60_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if (a1->f0xf2b0_32 == 1) {
        sub_1441d4360((void *)a1 + 0xf2b0);
    }
    if (a1->f0xf2b8_32 == 1) {
        sub_1441d4360((void *)a1 + 0xf2b8);
    }
    if (a1->f0xf2c0_32 == 1) {
        sub_1441d4360((void *)a1 + 0xf2c0);
    }
    if (a1->f0x5930_32 != 0) {
        a1->f0x5930_32 = 0;
    }
    if (a1->f0xf248_32 != 0) {
        a1->f0xf248_32 = 0;
    }
    if ((int32_t)a1->f0x14_32 > 0) {
        v1 = 0;
        for (;;) {
            sub_143d9fa30(a1, v1, 0);
            v2 = v1 + 1;
            if (v2 >= (int32_t)a1->f0x14_32) break;
            v1 = v2;
        }
    }
    sub_1457dab30((void *)a1 + 8);
    a1->f0x14_64 = 0;
    a1->f0x0_64 = 0;
    *(uint128_u *)((void *)a1 + 0xf250) = 0;
    a1->f0xf2c8_8 = a1->f0xf2c8_8 & 0xf8;
    return 0;
}
