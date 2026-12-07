#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142098680.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654db70::vf17(void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[40];
    uint8_t local_50[36];
    uint8_t local_2c[36];

    *(uint64_u *)&local_50[19] = 0x696e586876626571;
    *(uint64_u *)&local_50[27] = 0xe40786d627d6d72;
    *(uint64_u *)&local_50[8] = 0x686d5a265f6a6a55;
    *(uint64_u *)&local_50[16] = 0x6876626571412c74;
    *(uint8_t *)&local_50[35] = 1;
    v1 = 0;
    v2 = 12;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 76) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 27);
    *(ptr_u *)local_50 = local_2c;
    sub_144dac8f0(a2, local_50, 128);
    if (*(uint8_t *)&local_50[35] == 1) {
        v4 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_78 + v4 + 103) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
