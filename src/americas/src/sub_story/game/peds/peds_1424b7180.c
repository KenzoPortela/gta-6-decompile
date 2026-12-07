#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"

void sub_1424b7180(void *a1, struct s_14093e180_1 *a2)
{
    uint32_t v1, v6, v11;
    uint16_t v2;
    int32_t v3;
    uint64_t v4, v7, v9;
    struct s_1424b7180_32 *v5, *v8;
    void *v10;
    struct s_1424b7180_33 *v12;
    uint8_t local_d8[36];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[24];

    sub_14093e180(a1, a2, 7);
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    sub_145450140(local_b4);
    *(uint32_u *)&local_b4[8] = 0;
    sub_145450140(local_a8);
    *(uint32_u *)&local_a8[8] = 0;
    sub_145450140(local_9c);
    *(uint32_u *)&local_9c[8] = 0;
    sub_145450140(local_90);
    *(uint32_u *)&local_90[8] = 0;
    sub_145450140(local_84);
    *(uint32_u *)&local_84[8] = 0;
    sub_145450140(local_78);
    *(uint32_u *)&local_78[8] = 0;
    sub_145450140(local_6c);
    *(uint32_u *)&local_6c[8] = 0;
    sub_145450140(local_60);
    *(uint32_u *)&local_60[8] = 0;
    sub_145450140(local_54);
    *(uint32_u *)&local_54[8] = 0;
    sub_145450140(local_48);
    *(uint128_u *)&local_48[8] = 0;
    sub_1418fd8f0(a2, v1, local_b4);
    if (*(uint32_u *)&local_48[20] == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&local_48[16] + 1;
    v4 = (int64_t)v3 * 1717986919;
    v5 = *(ptr_u *)&g_14ab72eb8;
    v6 = *(uint32_u *)(local_d8 + (int64_t)(int32_t)(v3 - ((uint32_t)((int64_t)v4 >> 34) + (uint32_t)(v4 >> 63)) * 10) * 12 + 36);
    v7 = v2;
    v8 = v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)v8 + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = (struct s_1424b7180_32 *)(v11 < v6 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 != (uint64_t)v5 + ((uint32_t)v2 << 4) && v8->f0x0_32 == v6) {
        v12 = (struct s_1424b7180_33 *)v8->f0x8_64;
        if (v12 != NULL) {
            *(uint32_u *)a1 = v12->f0x8_32;
        }
    }
    return;
}
