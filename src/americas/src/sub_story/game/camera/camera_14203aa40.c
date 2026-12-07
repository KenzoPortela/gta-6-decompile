#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203aa40.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14203aa40(void *a1, struct s_14203aa40_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_129[1];
    uint8_t local_128[258];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        return v1;
    }
    if (a2->f0x10_64 == 0) {
        return v1;
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144e6d420(local_128, local_129);
    sub_144ed0120(local_128, 0, a1);
    if ((uint8_t)sub_14519fae0(a2->f0x10_64, local_128) != 0) {
        return v1;
    }
    return 0;
}
