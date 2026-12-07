#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14123c060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"

void sub_14123c060(struct s_14123c060_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_14123c290_0 *v1;
    struct s_1452d2330_0 *v2, *v10;
    uint32_t v3, v6, v11;
    uint64_t v4, v7, v12;
    struct s_144ea5550_0 *v5;
    struct s_14123c060_32 *v8;
    void *v9;
    uint8_t local_140[32];
    uint8_t local_120[258];

    v1 = (struct s_14123c290_0 *)sub_145265e00(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = (struct s_1452d2330_0 *)a1->f0x108_64;
        v3 = a1->f0x104_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a1->f0x108_64;
        }
        a1->f0x104_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x108_64 = 0;
        a1->f0x100_32 = 0;
        v5 = (struct s_144ea5550_0 *)a1->f0x118_64;
        v6 = a1->f0x114_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            do {
                sub_144ea5460(v5);
                v5 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v5)) + 4));
                v7 = v7 - 4;
            } while (v7 != 0);
            v5 = (struct s_144ea5550_0 *)a1->f0x118_64;
        }
        a1->f0x114_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0x118_64 = 0;
        a1->f0x110_32 = 0;
    } else if ((uint8_t)sub_14123c290(v1, a2, a3, a4) != 0) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        ((struct class_146300e48 *)((struct class_146300e48 *)local_140))->ctor_31(0);
        sub_144ed0130(((struct s_14002eb40_45 *)(local_120)), local_140);
        sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_120)));
        v8 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
        v9 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x80_64)), v8->f0x88_16, 0x2e90c5d5);
        if (v9 != NULL) {
            VCALL(v9, 13)(v9, local_120, ((char *)((void *)a1)) + 256, ((char *)((void *)a1)) + 272);
        }
    } else {
        v10 = (struct s_1452d2330_0 *)a1->f0x108_64;
        v11 = a1->f0x104_32;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            do {
                sub_1452d2330(v10);
                v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
                v12 = v12 - 24;
            } while (v12 != 0);
            v10 = (struct s_1452d2330_0 *)a1->f0x108_64;
        }
        a1->f0x104_32 = 0;
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x108_64 = 0;
        a1->f0x100_32 = 0;
    }
    return;
}

int32_t sub_14123c290(struct s_14123c290_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v8, v9, v11;
    struct s_14123c290_32 *v4;
    void *v5, *v6;
    struct s_14123c290_33 *v7;
    struct s_14026a8d0_0 *v10;
    uint8_t local_58[48];

    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_14123c290_32 *)sub_144dd79f0(v1);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x11e8_64;
        *(uint64_u *)local_58 = 0;
        *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + 32;
            if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(v6)), 128, ((struct s_140005030_32 *)(local_58))) != 0) {
                return v3;
            }
            if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(v6)), 128) != 0) {
                return v3;
            }
        }
    }
    v7 = (struct s_14123c290_33 *)sub_144e58940(v1);
    if (v7 != NULL && v7->f0x30_8 == 2) {
        v8 = sub_140217690(v7->f0x9c_32, a1);
        if ((uint8_t)sub_14123c390(a1, v7, (uint32_t)v8) != 0) {
            return v3;
        }
        a4 = __clobbered_r9;
    }
    v9 = ((uint64_t)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1)));
    if (v9 == 0) {
        return 0;
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = ((uint64_t)(sub_14026a8d0(v10, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
    }
    if (v11 == v9) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
