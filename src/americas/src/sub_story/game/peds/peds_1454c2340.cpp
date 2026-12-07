#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c2340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1454c2340(void)
{
    int32_t v1, v5, v9;
    void *v2, *v10;
    uint64_t v3;
    struct s_1454c2340_32 *v4;
    struct s_1454c2340_33 *v6;
    uint32_t v7;
    struct class_146600350 *v8;
    int64_t v11;
    uint64_t local_138;
    uint8_t local_130[258];

    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e40c58;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1454c2340_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v6 = (struct s_1454c2340_33 *)v4->f0x8_64;
        v7 = v6->f0xa8_32;
        if (v7 != 0) {
            v8 = (struct class_146600350 *)sub_1405c7e60(v7);
            if (v8 != NULL) {
                *(uint16_u *)local_130 = 0;
                *(uint8_t *)&local_130[2] = 1;
                local_138 = (uint64_t)v6;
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
                ((struct class_1465ba800 *)((struct class_1465ba800 *)local_130))->vf6(((uint64_t)(&local_138)));
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_130))) != 0) {
                    sub_142e860c0(((struct s_141fe4440_1 *)(v6->f0xd8_64)), 16);
                    sub_142e855e0(((struct class_14638e0a0 *)(v6)), 1);
                }
                v5 = *(uint32_u *)&g_149e40c60;
            }
        }
        v4 = (struct s_1454c2340_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v9 = v3 + 1;
        if (v9 >= v5) continue;
        v10 = *(ptr_u *)&g_149e40c58;
        v11 = (int64_t)v9 + 1;
        for (;;) {
            v4 = ((struct s_1454c2340_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
            if (((v4 == NULL) & (v11 < v5)) != 0) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v3 = v11 - 1;
    } while (v4 != NULL);
    return;
}
