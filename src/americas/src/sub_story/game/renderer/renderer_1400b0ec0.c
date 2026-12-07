#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa10.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1400b0ec0(struct s_1400b0ec0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct class_146600350 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5;
    uint8_t local_180[24];
    uint8_t local_168[60];
    uint8_t local_128[258];

    v1 = *(ptr_u *)(a2 + ((uint64_t)a4 << 3) + 72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            if (__builtin_expect(!!(a1 == NULL), 0)) {
                a3 = NULL;
                v3 = 0;
            } else {
                v4 = (void *)a1->f0x348_64;
                if (v4 == NULL) {
                    a3 = NULL;
                    v3 = a1->f0x340_64;
                } else {
                    a3 = (void *)VCALL(v4, 11)(v4);
                    v3 = a1->f0x340_64;
                }
            }
        } else if (a1 == NULL) {
            v3 = 0;
        } else {
            v3 = a1->f0x340_64;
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
        sub_144ed0120(local_128, 0, a3);
        sub_144ed0120(local_128, 1, v3);
        sub_1400b1010(local_180, a1);
        v5 = *(uint128_u *)local_180;
        *(ptr_u *)local_168 = (void *)&g_146202eb8;
        *(uint64_u *)&local_168[24] = *(uint64_u *)&local_180[16];
        *(uint128_u *)&local_168[8] = v5;
        *(uint128_u *)&local_168[32] = 0;
        *(uint128_u *)&local_168[44] = 0;
        sub_144f3aa10(local_128, local_168);
        v2 = sub_14519fae0(v1, local_128);
    }
    return v2;
}

struct s_1400b1010_0 *sub_1400b1010(struct s_1400b1010_0 *a1, struct s_1400b1010_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x28_64;
    }
    a1->f0x10_64 = v1;
    return a1;
}
