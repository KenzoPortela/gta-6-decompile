#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14206a710(void *a1, struct s_14206a710_1 *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v6, *v10;
    uint32_t v4, v7, v9, v12, v13;
    uint128_t v5;
    struct s_14206a710_35 *v8, *v11;
    uint8_t local_d0[116];

    v1 = a5;
    v2 = sub_1450bea70(2, ((uint64_t)a2 & 0xffffffffffffff00) | v1);
    v3 = a1 + (uint64_t)(uint8_t)v2 * 224;
    if ((*(uint8_t *)(v3 + 1240) & 0x20) != 0) {
        v4 = 0;
    } else {
        v5 = VCALL(a2, 4)(a2, v1);
        *(uint64_u *)local_d0 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_d0[16] = 0;
        }
        v6 = v3 + 1024;
        *(v256_u *)&local_d0[20] = *(v256_t *)&g_146175660;
        *(uint64_u *)&local_d0[52] = 0x3f8000003f800000;
        *(uint64_u *)&local_d0[60] = 0x3e8000003e800000;
        *(uint64_u *)&local_d0[68] = 0xbf800000bf800000;
        *(uint32_u *)&local_d0[112] = 0;
        *(v256_u *)&local_d0[80] = v256(0, 0, 0, 0);
        v7 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v8 = (struct s_14206a710_35 *)a2->f0x18_64;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        }
        *(ptr_u *)&local_d0[8] = a2;
        *(uint32_u *)&local_d0[40] = v5;
        *(uint8_t *)&local_d0[112] = 1;
        *(uint64_u *)&local_d0[44] = 0;
        *(float_u *)&local_d0[28] = a4;
        *(float_u *)&local_d0[60] = a3;
        *(float_u *)&local_d0[64] = a3;
        *(uint8_t *)&local_d0[114] = 1;
        if ((uint8_t)sub_140bb2c30(v6, local_d0) == 0) {
            v4 = 0;
        } else {
            v10 = a1 + ((uint64_t)(uint8_t)sub_140643160((uint8_t)v2) << 2) + 816;
            *(uint32_u *)v10 = 0;
            sub_140e9d1b0(v10);
            v4 = *(uint32_u *)v10;
        }
        v11 = (struct s_14206a710_35 *)a2->f0x18_64;
        v12 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(a2, 0)(a2, 1);
            v4 = v4;
        }
        if (v11 != NULL) {
            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
                v4 = v4;
            }
        }
    }
    return v4;
}
