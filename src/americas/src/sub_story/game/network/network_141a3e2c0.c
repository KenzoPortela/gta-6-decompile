#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3e2c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c316a0.h"

void *sub_141a3e2c0(struct s_1409e7f00_0 *a1, struct s_141a3e2c0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x4_32;
    if ((uint8_t)sub_140c30fb0(a2->f0x0_32, (uint32_t)v1) != 0) {
        return sub_141a3e320(a1, (uint32_t)(int16_t)v1, (uint32_t)(v1 >> 16));
    }
    return (void *)sub_1409e7f00(a1, a2, 1, 0, 0);
}

uint64_t sub_141a3e320(struct s_1409e7f00_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v3, v8, v9, v10, v13, v14;
    uint8_t v2, v11;
    void *v4, *v5, *v7;
    struct s_141a3e320_32 *v6;
    struct s_141a3e320_33 *v12;
    uint8_t local_50[41];

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint8_t)a2 - 1;
        v3 = v2 + ((int64_t)a3 * 5 + (uint64_t)a1) + 152;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
        v1 = sub_140c31770(a1, v2, (uint32_t)a3);
        if (*(uint8_t *)v3 != 1) {
            return v1;
        }
        v4 = (void *)a1 + ((uint32_t)v2 << 5);
        v5 = v4 + 168;
        v6 = *(ptr_u *)v5;
        *(ptr_u *)&local_50[8] = v6;
        *(ptr_u *)&local_50[16] = v5;
        *(uint64_u *)&local_50[24] = 0;
        *(ptr_u *)&local_50[32] = v5;
        *(uint8_t *)&local_50[40] = 255;
        v7 = v4 + 192;
        v8 = *(uint64_u *)v7;
        *(uint64_u *)local_50 = v8;
        *(ptr_u *)v7 = local_50;
        if (v6 == NULL) {
            *(uint64_u *)v7 = v8;
            return v1;
        }
        do {
            v9 = v6->f0x0_64;
            v10 = v6->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v10)((uint32_t)a3, 1);
            } else {
                ((fn_t)v10)(v9, (uint32_t)a3, 1);
            }
            v11 = *(uint8_t *)&local_50[40];
            if ((v11 & 1) == 0) {
                *(uint8_t *)&local_50[40] = v11 | 1;
                v6 = *(ptr_u *)&local_50[8];
            } else {
                v12 = *(ptr_u *)&local_50[8];
                if (v12 != NULL) {
                    v6 = (struct s_141a3e320_32 *)v12->f0x10_64;
                    *(ptr_u *)&local_50[8] = v6;
                    continue;
                }
                v13 = *(uint64_u *)&local_50[16];
                if (((((uint8_t)v13 & 1) == 0) | (v13 < 2)) != 0) {
                    v6 = NULL;
                } else {
                    v14 = v13 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_50[16] = v14;
                    v6 = *(ptr_u *)v14;
                    *(ptr_u *)&local_50[8] = v6;
                }
            }
        } while ((uint64_t)v6 != *(uint64_u *)&local_50[24]);
        v8 = *(uint64_u *)*(uint64_u *)v7;
        *(uint64_u *)v7 = v8;
    }
    return v1;
}
