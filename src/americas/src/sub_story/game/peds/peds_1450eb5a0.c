#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eb5a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_1450eb5a0(struct s_1450eb5c0_0 *a1, uint32_t a2, uint64_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_1450eb5c0(a1, a2, (a3 & 0xffffffffffffff00) | 1) == 1;
    return v1;
}

int32_t sub_1450eb5c0(struct s_1450eb5c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1450eb5c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1450eb5c0_32 *)a1->f0x40_64;
    v2 = sub_1450eb610(v1->f0x68_64, v1->f0x70_16, a2, a3);
    if ((uint32_t)v2 == 1) {
        v2 = (*(uint32_u *)(a1->f0x80_64 + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1 ? (uint32_t)524 : 1;
    }
    return v2;
}

int32_t sub_1450eb610(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v5;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v7;
    uint8_t local_118[258];

    if (__builtin_expect(!!(a2 <= a3), 0)) {
        v1 = 523;
    } else {
        v2 = a1 + ((uint64_t)a3 << 7);
        v3 = *(uint32_u *)(v2 + 52);
        if ((v3 & 2) != 0) {
            return 525;
        }
        if (__builtin_expect(!!(a4 == 0), 1)) {
            return 1;
        }
        if ((v3 & 4) != 0) {
            return 525;
        }
        v4 = *(uint32_u *)(v2 + 100);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1400fce80(v4) == 0), 1)) {
                return 526;
            }
        }
        v5 = *(uint32_u *)(v2 + 96);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1400fce80(v5) != 0), 0)) {
                return 526;
            }
        }
        v6 = v2 + 88;
        if (*(uint64_u *)v6 != 0) {
            v7 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_118 = 0;
            *(uint8_t *)&local_118[2] = 1;
            *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_118[72] = 0;
            *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[112] = 0;
            *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_118, 0, v7);
            if ((uint8_t)sub_14519fae0(*(uint64_u *)v6, local_118) != 0) {
                return 527;
            }
        }
        v1 = 1;
    }
    return v1;
}
