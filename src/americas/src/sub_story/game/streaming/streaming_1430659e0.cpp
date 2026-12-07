#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430659e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1430659e0(void *a1, void *a2, uint16_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1430659e0_32 *v5;
    uint128_t v6;
    uint8_t local_148[24];
    uint8_t local_130[258];

    v1 = a6;
    if (((a3 > v1) & ((int32_t)v1 > -1)) != 1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 176;
        v4 = ((char *)(a2)) + v3;
        if (*(uint64_u *)v4 == 0) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (struct s_1430659e0_32 *)a5;
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_130, 0, a1);
            sub_144ed0120(local_130, 1, ((void *)(a4)));
            *(uint32_u *)&local_148[16] = 0;
            ((struct class_1465c0810 *)((struct class_1465c0810 *)local_130))->vf6(local_148);
            v6 = *(uint128_u *)v5;
            *(uint128_t *)local_148 = v_shuffle32x4(v6, v6, 1, 0, 2, 3);
            *(uint32_u *)&local_148[20] = v5->f0x10_32;
            v2 = sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v4)), ((struct s_1400704c0_1 *)(local_130)));
        }
    }
    return v2;
}
