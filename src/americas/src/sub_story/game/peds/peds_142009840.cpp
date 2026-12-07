#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142009840.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_1463dc8e0::vf22(void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[40];
    uint8_t local_50[37];
    uint8_t local_2b[35];

    *(uint64_u *)&local_50[20] = 0x76632f736f736c6e;
    *(uint64_u *)&local_50[28] = 0xb7e727650357d71;
    *(uint64_u *)&local_50[8] = 0x4a5b615d59616340;
    *(uint64_u *)&local_50[16] = 0x6f736c6e426e5a6c;
    *(uint8_t *)&local_50[36] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 77) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 28);
    *(ptr_u *)local_50 = local_2b;
    sub_144dac8f0(a2, local_50, 128);
    if (*(uint8_t *)&local_50[36] == 1) {
        v4 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_78 + v4 + 105) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
