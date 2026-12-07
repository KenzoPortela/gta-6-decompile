#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e6b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/audio/audio_1443b8730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"

int32_t sub_1440e6b80(struct class_1465a60d0 *a1, struct s_1440e6b80_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v6, v13, v14, v16;
    void *v3;
    struct s_14152f9d0_0 *v4;
    uint8_t v5;
    struct s_14047f650_0 *v8;
    struct s_1440e6b80_32 *v9;
    struct s_1440e6b80_33 *v10;
    int32_t v11;
    bool v12;
    float v15;
    v256_t v17, v18, v19;
    uint8_t local_4f8[20];
    uint8_t local_4d8[224];
    uint8_t local_3f8[120];
    uint8_t local_380[396];
    uint8_t local_1e8[416];

    if (a1->f0x2b0_64 == 0) {
        v1 = 1;
    } else {
        v2 = sub_141954ee0(a1);
        v3 = (void *)a1->f0x2b0_64;
        sub_141953850(a1, ((struct s_140341340_1 *)(local_4f8)), a2);
        ((struct class_1465f61a0 *)((struct class_1465f61a0 *)local_3f8))->ctor(((struct s_140007b80_0 *)(local_4f8)), v3);
        *(uint32_u *)&local_1e8[412] = 0;
        *(uint32_u *)&local_1e8[228] = a1->f0x25c_32;
        *(uint8_t *)&local_1e8[237] = v2;
        *(uint8_t *)&local_1e8[236] = 1;
        if (a1->f0x2f5_8 == 1) {
            v4 = (struct s_14152f9d0_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v4 == NULL) {
                v5 = 1;
            } else {
                v6 = sub_144eea7a0(v4, 2);
                v5 = (uint8_t)v6 ^ 1;
            }
            *(uint8_t *)&local_1e8[408] = v5;
        }
        v7 = a2->f0x9c_32;
        v8 = (struct s_14047f650_0 *)sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v7))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
        if (v8 != NULL) {
            v9 = (struct s_1440e6b80_32 *)sub_14047f650(v8, 0xffffffff);
            if (v9 != NULL) {
                memcpy(local_380, ((char *)((void *)v9)) + 120, 136);
                *(uint32_u *)&local_380[136] = v9->f0x100_32;
                *(uint128_u *)&local_380[140] = *(uint128_u *)(((char *)((void *)v9)) + 260);
                *(uint8_t *)&local_380[156] = v9->f0x114_8;
                *(uint8_t *)&local_1e8[240] = 1;
            }
        }
        if (*(uint8_t *)&g_14a951981 == 0) {
            v10 = (struct s_1440e6b80_33 *)sub_144d9f7c0(v7);
            if (v10 != NULL) {
                v10->f0x62c1_8 = v10->f0x62c1_8 | 0x40;
            }
        }
        v11 = a1->f0x2c8_32;
        v12 = v11 < 0;
        if (v11 < 1) {
            if (v12) {
                v13 = 0x3f800000;
                *(uint64_u *)&local_1e8[400] = v13;
            }
        } else {
            v14 = 0x3f80000000000000;
            *(uint64_u *)&local_1e8[400] = v14;
        }
        *(uint8_t *)&local_1e8[408] = 1;
        if ((uint8_t)v2 != 0) {
            v15 = a1->f0x1e4_f32;
            if (v15 != 40000.0f) {
                *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
                *(ptr_u *)local_4f8 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_4d8[176] = 0;
                *(uint32_u *)&local_4d8[180] = 0x3f800000;
                *(uint8_t *)&local_4d8[192] = 0;
                *(uint64_u *)&local_4d8[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_4d8[216] = 0x4234000041a00000;
                *(uint32_u *)&local_4f8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
                v16 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4d8[112] = 0;
                *(uint64_u *)&local_4d8[136] = v16;
                *(uint64_u *)&local_4d8[120] = 0;
                *(uint32_u *)&local_4d8[160] = 0xbf800000;
                *(uint32_u *)&local_4d8[152] = 0;
                *(uint8_t *)&local_4d8[176] = 0;
                *(uint8_t *)&local_4d8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v15);
                *(uint8_t *)&local_4d8[192] = 1;
                *(uint64_u *)&local_4d8[208] = 0x3fe000003f800000;
                *(uint64_u *)&local_4d8[216] = 0x42b4000041a00000;
                *(uint32_u *)&local_380[392] = *(uint32_u *)&local_4f8[16];
                sub_140792d60(((struct class_1464029b0 *)(local_1e8)), ((struct s_140792d60_1 *)(local_4d8)));
                v17 = *(v256_u *)&local_4d8[132];
                v18 = *(v256_u *)&local_4d8[176];
                v19 = *(v256_u *)&local_4d8[192];
                *(v256_u *)&local_1e8[112] = *(v256_u *)&local_4d8[112];
                *(v256_u *)&local_1e8[132] = v17;
                *(v256_u *)&local_1e8[176] = v18;
                *(v256_u *)&local_1e8[192] = v19;
            }
        }
        sub_1443b8730(((struct class_1465f5630 *)(a1)), ((struct s_1405e4a60_37 *)(local_3f8)), 1);
        v1 = 0;
    }
    return v1;
}
