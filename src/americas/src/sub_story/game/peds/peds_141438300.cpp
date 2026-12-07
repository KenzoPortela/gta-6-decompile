#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141438300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"

int8_t sub_141438300(struct s_141438300_0 *a1)
{
    struct s_141438300_32 *v1;
    struct s_1452d2330_0 *v2, *v7;
    uint32_t v3, v8, v11;
    uint64_t v4, v9;
    struct s_141438300_34 *v5;
    void *v6;
    struct s_141438300_33 *v10;
    uint8_t local_200[32];
    uint8_t local_1e0[258];
    uint8_t local_d8[162];

    v1 = (struct s_141438300_32 *)sub_145265e00(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = (struct s_1452d2330_0 *)a1->f0xd8_64;
        v3 = a1->f0xd4_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a1->f0xd8_64;
        }
        a1->f0xd4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xd8_64 = 0;
        a1->f0xd0_32 = 0;
    } else {
        if ((uint8_t)sub_141438560(v1) != 0) {
            *(uint16_u *)local_1e0 = 0;
            *(uint8_t *)&local_1e0[2] = 1;
            *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_1e0[72] = 0;
            *(v256_u *)&local_1e0[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1e0[112] = 0;
            *(v256_u *)&local_1e0[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[226] = v256(0, 0, 0, 0);
            ((struct class_146300e48 *)((struct class_146300e48 *)local_200))->ctor_31(0);
            sub_144ed0130(((struct s_14002eb40_45 *)(local_1e0)), local_200);
            *(uint64_u *)&local_d8[32] = 0;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[40] = 2;
            *(uint8_t *)&local_d8[44] = 0;
            *(uint64_u *)&local_d8[48] = 0;
            *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[144] = 0xbf800000;
            *(uint64_u *)&local_d8[148] = 0;
            *(uint64_u *)&local_d8[154] = 0;
            sub_141015ba0(((struct s_140a7ba40_1 *)(local_1e0)), local_d8);
            sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_1e0)));
            v5 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
            v6 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x80_64)), v5->f0x88_16, 0x38db99ac);
            if (v6 != NULL) {
                VCALL(v6, 13)(v6, local_1e0, ((char *)((void *)a1)) + 208, 0);
            }
        } else {
            v7 = (struct s_1452d2330_0 *)a1->f0xd8_64;
            v8 = a1->f0xd4_32;
            if (v8 != 0) {
                v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                do {
                    sub_1452d2330(v7);
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v9 = v9 - 24;
                } while (v9 != 0);
                v7 = (struct s_1452d2330_0 *)a1->f0xd8_64;
            }
            a1->f0xd4_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0xd8_64 = 0;
            a1->f0xd0_32 = 0;
        }
        v10 = (struct s_141438300_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x18_32;
            if (v11 != 5 && v11 != v10->f0x14_32) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_141438560(struct s_141438560_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6, v8;
    struct s_141438560_32 *v3;
    void *v4, *v5;
    struct s_141438560_33 *v7;
    uint8_t local_48[48];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_141438560_32 *)sub_144dd79f0(v1);
    if (v3 != NULL && v3->f0x14b4_8 == 1) {
        v4 = (void *)v3->f0x11e8_64;
        *(uint64_u *)local_48 = 0;
        *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + 32;
            v6 = sub_140529380(((struct s_1405293b0_0 *)(v5)), 8, ((struct s_140005030_32 *)(local_48)));
            if ((uint8_t)v6 != 0) {
                return 1;
            }
            v6 = sub_145418dd0(((struct s_1405293b0_0 *)(v5)), 8);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
    }
    v7 = (struct s_141438560_33 *)sub_144e58940(v1);
    if (v7 != NULL && v7->f0x30_8 == 2) {
        v8 = sub_140217690(v7->f0x9c_32, a1);
        v6 = sub_14123c390(a1, v7, (uint32_t)v8);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
