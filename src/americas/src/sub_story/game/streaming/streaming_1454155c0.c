#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"

void sub_1454155c0(struct s_1454155c0_0 *a1, void *a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4;
    uint8_t local_20[27];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(ptr_u *)local_20 = a1;
    *(ptr_u *)&local_20[8] = a2;
    *(float_u *)&local_20[20] = a4;
    *(float_u *)&local_20[16] = a3;
    *(uint8_t *)&local_20[24] = v3;
    *(uint8_t *)&local_20[25] = v2;
    *(uint8_t *)&local_20[26] = v1;
    v4 = a1->f0xfa_8;
    if ((uint8_t)(v4 - 9) < 3) {
        sub_1408ef160(local_20);
    } else if (v4 == 8) {
        sub_1408f14b0(local_20);
    } else if (v4 == 1) {
        sub_142e17f00(local_20);
    } else if (v4 == 14) {
        sub_142e17d40(local_20);
    } else {
        sub_1408edd50(local_20);
    }
    return;
}
