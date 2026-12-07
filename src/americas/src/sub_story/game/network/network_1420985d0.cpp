#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420985d0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654bc50::vf22(void *a2)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[40];
    uint8_t local_60[42];
    uint8_t local_36[46];

    v1 = *(v256_u *)&g_14654f907;
    *(uint16_u *)&local_60[40] = 259;
    *(v256_u *)&local_60[8] = v1;
    v2 = 0;
    v3 = 29;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 82) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 33);
    *(ptr_u *)local_60 = local_36;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[41] == 1) {
        v5 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(local_88 + v5 + 115) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return a2;
}
