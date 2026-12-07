#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181d390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/audio/audio_14181d4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_14181d390(struct s_14181d390_0 *a1, void *a2, struct s_14181d390_2 *a3, void *a4, uint64_t a5)
{
    uint64_t r14;
    void *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4;
    struct s_14181d390_32 *v7;
    uint8_t local_140[258];

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x8_32 == 0) {
        *(uint8_t *)a4 = 1;
    }
    if (a3->f0x38_64 == 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, a1);
        sub_144ed0120(local_140, 1, a2);
        v2 = (uint32_t)sub_14519fae0(a3->f0x38_64, local_140);
    }
    v3 = a3->f0x6c_32;
    v4 = v3 & 8;
    v5 = v4 >> 3;
    if (((uint8_t)v2 & (uint8_t)(v4 >> 3)) != 0) {
        return 1;
    }
    if (a1->f0x30_8 != 3) {
        v6 = 0;
    } else {
        if (((uint8_t)v3 & 2) != 0) {
            v5 = sub_14527f5c0(a1, 0, 0, 1);
            if ((uint8_t)v5 != 0) {
                *(uint8_t *)a4 = 1;
                *(uint8_t *)v1 = 1;
                return 1;
            }
        }
        v7 = (struct s_14181d390_32 *)a3->f0x48_64;
        if (v7 == NULL) {
            v6 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_14181d4f0(a1, v7->f0x0_64, v7->f0x8_64);
        }
    }
    return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | ((uint8_t)v3 >> 3)) & (uint8_t)v6);
}
