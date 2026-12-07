#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205a740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_14205a740(struct s_14205a740_0 *a1)
{
    uint64_t v1, v5, v12, v15, v17, v18;
    struct s_14205a740_32 *v2;
    struct s_1452d2330_0 *v3, *v13;
    uint32_t v4, v11, v14, v16;
    struct s_14205a740_34 *v6;
    void *v7, *v9;
    struct s_14205a740_36 *v8;
    struct s_1452d2330_0 *v10;
    uint8_t local_148[32];
    uint8_t local_128[258];

    v1 = a1->f0x8_64;
    v2 = (struct s_14205a740_32 *)sub_145265e00(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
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
            ((struct class_146300e48 *)((struct class_146300e48 *)local_148))->ctor_31(0);
            sub_144ed0130(((struct s_14002eb40_45 *)(local_128)), local_148);
            sub_14079f760(v1, ((struct s_140126df0_0 *)(local_128)));
            v3 = (struct s_1452d2330_0 *)a1->f0xf8_64;
            v4 = a1->f0xf4_32;
            if (v4 != 0) {
                v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
                do {
                    sub_1452d2330(v3);
                    v3 = ((struct s_1452d2330_0 *)(((char *)((void *)v3)) + 24));
                    v5 = v5 - 24;
                } while (v5 != 0);
                v3 = (struct s_1452d2330_0 *)a1->f0xf8_64;
            }
            a1->f0xf4_32 = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a1->f0xf8_64 = 0;
            a1->f0xf0_32 = 0;
            v6 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
            v7 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x80_64)), v6->f0x88_16, 0xec60363e);
            if (v7 != NULL) {
                VCALL(v7, 13)(v7, local_128, ((char *)((void *)a1)) + 240, 0);
            }
            if (((uint32_t)*(uint16_u *)(*(uint64_u *)&g_149e40e48 + 8) & 0x1463) != 0) {
                v8 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
                v9 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x80_64)), v8->f0x88_16, 0xf7d01054);
                if (v9 == NULL) {
                    return;
                }
                VCALL(v9, 13)(v9, local_128, ((char *)((void *)a1)) + 192, 0);
                return;
            }
            v10 = (struct s_1452d2330_0 *)a1->f0xc8_64;
            v11 = a1->f0xc4_32;
            if (v11 == 0) goto L_b11;
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            do {
                sub_1452d2330(v10);
                v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
                v12 = v12 - 24;
            } while (v12 != 0);
            v10 = (struct s_1452d2330_0 *)a1->f0xc8_64;
            goto L_b11;
        }
    }
    v13 = (struct s_1452d2330_0 *)a1->f0xf8_64;
    v14 = a1->f0xf4_32;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        do {
            sub_1452d2330(v13);
            v13 = ((struct s_1452d2330_0 *)(((char *)((void *)v13)) + 24));
            v15 = v15 - 24;
        } while (v15 != 0);
        v13 = (struct s_1452d2330_0 *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0xf8_64 = 0;
    a1->f0xf0_32 = 0;
    v10 = (struct s_1452d2330_0 *)a1->f0xc8_64;
    v16 = a1->f0xc4_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        for (;;) {
            sub_1452d2330(v10);
            v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
            v18 = v17 - 24;
            if (v17 == 24) break;
            v17 = v18;
        }
        v10 = (struct s_1452d2330_0 *)a1->f0xc8_64;
    }
L_b11:
    a1->f0xc4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    return;
}
