#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404a2150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/scene/scene_1452b2250.h"

int32_t sub_1404a2150(uint32_t a1, void *a2, struct s_1404a2150_2 *a3, int32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1404a2150_32 *v1;
    int16_t v2;
    int32_t v3, v7, v8, v10;
    uint32_t v4, v6, v9, v11, v14, v15;
    struct s_1404a2380_0 *v5;
    struct s_1404a2150_33 *v12;
    uint64_t v13;
    uint8_t local_478[36];
    uint8_t local_454[12];
    uint8_t local_448[8];

    *(uint32_u *)&local_478[32] = a4;
    if (a4 < 1) {
        return 0;
    }
    v1 = (struct s_1404a2150_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x99_8 & 7) != 5) {
        return 0;
    }
    v2 = v1->f0x3c8_16;
    if (v2 < 0) {
        return 0;
    }
    if (sub_145289d30((uint32_t)v2) == 0) {
        return 0;
    }
    *(uint64_u *)local_448 = 256;
    sub_1452b2250(a1, a2, local_448);
    v3 = *(uint32_u *)&local_448[4];
    if (v3 == 0) {
        v4 = 0;
    } else {
        if (v3 < 1) {
            return a3->f0x4_32;
        }
        v5 = (struct s_1404a2380_0 *)a5;
        sub_144defd30(local_454, (uint32_t)v3, 0);
        v6 = *(uint32_u *)&local_454[8];
        v7 = *(uint32_u *)&local_454[4];
        v8 = *(uint32_u *)local_454;
        v9 = v3;
        do {
            v10 = v8 % v7;
            v11 = *(uint32_u *)(local_478 + ((uint64_t)(uint32_t)(((v10 >> 31) & v7) + v10) << 2) + 56);
            v12 = (struct s_1404a2150_33 *)((void * (*)(FD_ANYARGS))sub_144e929d0)(v11, __noarg);
            if (v12 == NULL || (v12->f0x99_8 & 7) != 5) goto continue_b14;
            if (a6 != 0 && (v12->f0x84_8 & 8) == 0) goto continue_b14;
            v13 = v12->f0x60_64;
            if ((uint8_t)sub_1404a22b0(v13) == 0) goto continue_b14;
            if (v5 != NULL) {
                if ((uint8_t)sub_1404a2380(v5, v13, 0) == 0) goto continue_b14;
            }
            v14 = a3->f0x4_32;
            v15 = v14 + 1;
            a3->f0x4_32 = v15;
            *(uint32_u *)((void *)a3 + ((uint64_t)v14 << 2) + 8) = v11;
            if (v15 == *(uint32_u *)&local_478[32]) {
                return a3->f0x4_32;
            }
        continue_b14:
            v8 = v8 + v6;
            v9 = v9 - 1;
        } while (v9 != 0);
        v4 = a3->f0x4_32;
    }
    return v4;
}
