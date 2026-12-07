#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e99e20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143e99e20(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_143e99e20_32 *v2;
    struct s_143e99e20_33 *v3;
    uint64_t v4, v5;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_143e99e20_32 *)sub_14526e340(local_28);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143e99e20_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    v5 = sub_142799490(v4);
    if (sub_140065fb0((uint8_t)v5, a2) != 0) {
        sub_1419e50c0(v2->f0x9c_32, a2, 0); return;
    }
    if (sub_143e479a0((uint8_t)v5, a2) != 0) {
        sub_1427ab790(v2->f0x9c_32, a2); return;
    }
    return;
}
