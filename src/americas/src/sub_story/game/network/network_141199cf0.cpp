#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141199cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

int8_t sub_141199cf0(struct s_141199cf0_0 *a1)
{
    struct s_141199cf0_32 *v1;
    struct s_1452d2330_0 *v2, *v17;
    uint32_t v3, v6, v8, v9, v18, v21, v24;
    uint64_t v4, v7, v19, v22;
    struct s_144ea5550_0 *v5, *v20;
    uint8_t v10, v14;
    struct s_141199cf0_34 *v11;
    struct s_141199cf0_35 *v12;
    struct s_141199cf0_37 *v13;
    struct s_141199cf0_36 *v15;
    void *v16;
    struct s_141199cf0_33 *v23;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[258];

    v1 = (struct s_141199cf0_32 *)sub_145265e00(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1452d2330_0 *)a1->f0x188_64;
        v3 = a1->f0x184_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a1->f0x188_64;
        }
        a1->f0x184_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x188_64 = 0;
        a1->f0x180_32 = 0;
        v5 = (struct s_144ea5550_0 *)a1->f0x198_64;
        v6 = a1->f0x194_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            do {
                sub_144ea5460(v5);
                v5 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v5)) + 4));
                v7 = v7 - 4;
            } while (v7 != 0);
            v5 = (struct s_144ea5550_0 *)a1->f0x198_64;
        }
        a1->f0x194_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0x198_64 = 0;
        a1->f0x190_32 = 0;
    } else {
        v8 = a1->f0x194_32 | a1->f0x184_32;
        if ((uint8_t)sub_14119a0c0(v1) != 0) {
            sub_140a0c070(((struct s_140219d90_1 *)(local_168)));
            *(uint8_t *)&local_168[9] = a1->f0x221_8;
            v9 = v1->f0x9c_32;
            v10 = (uint8_t)sub_144e238f0(v9);
            *(uint8_t *)&local_168[11] = v10;
            v11 = (struct s_141199cf0_34 *)sub_144d9f7c0(v9);
            *(uint32_u *)&local_168[4] = v11->f0x14_32;
            *(uint8_t *)&local_168[13] = (v11->f0x1688_8 >> 4) & 1;
            *(uint32_u *)local_168 = (uint32_t)sub_144e23940(v9);
            *(uint8_t *)&local_168[10] = sub_144dd7510(v9) != 0;
            if (v10 != 0) {
                if ((uint8_t)sub_144e2c670(0xc4deaee9) != 0) {
                    *(uint8_t *)&local_168[8] = a1->f0x223_8;
                }
            }
            v12 = (struct s_141199cf0_35 *)sub_144dc0560(v1, 0);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = (struct s_141199cf0_37 *)sub_144f80af0(v12->f0x9c_32);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    v14 = 0;
                } else {
                    v14 = v13->f0x688_f32 > 0.0f;
                }
                *(uint8_t *)&local_168[12] = v14;
            }
            if (v8 != 0) {
                if ((uint8_t)sub_14119a160(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 528)), ((struct s_140317be0_1 *)(local_168))) != 0) goto L_b7;
            }
            *(uint128_u *)(((char *)((void *)a1)) + 528) = *(uint128_u *)local_168;
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            ((struct class_146300e48 *)((struct class_146300e48 *)local_158))->ctor_31(0);
            sub_144ed0130(((struct s_14002eb40_45 *)(local_138)), local_158);
            sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_138)));
            v15 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
            v16 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v15->f0x80_64)), v15->f0x88_16, 0x4806ccca);
            if (v16 != NULL) {
                VCALL(v16, 13)(v16, local_138, ((char *)((void *)a1)) + 384, ((char *)((void *)a1)) + 400);
            }
        } else {
            v17 = (struct s_1452d2330_0 *)a1->f0x188_64;
            v18 = a1->f0x184_32;
            if (v18 != 0) {
                v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
                do {
                    sub_1452d2330(v17);
                    v17 = ((struct s_1452d2330_0 *)(((char *)((void *)v17)) + 24));
                    v19 = v19 - 24;
                } while (v19 != 0);
                v17 = (struct s_1452d2330_0 *)a1->f0x188_64;
            }
            a1->f0x184_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            a1->f0x188_64 = 0;
            a1->f0x180_32 = 0;
            v20 = (struct s_144ea5550_0 *)a1->f0x198_64;
            v21 = a1->f0x194_32;
            if (v21 != 0) {
                v22 = (uint64_t)v21 << 2;
                do {
                    sub_144ea5460(v20);
                    v20 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v20)) + 4));
                    v22 = v22 - 4;
                } while (v22 != 0);
                v20 = (struct s_144ea5550_0 *)a1->f0x198_64;
            }
            a1->f0x194_32 = 0;
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            a1->f0x198_64 = 0;
            a1->f0x190_32 = 0;
        }
    L_b7:
        v23 = (struct s_141199cf0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v23 != NULL) {
            v24 = v23->f0x18_32;
            if (v24 != 5 && v24 != v23->f0x14_32) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14119a0c0(struct s_14119a0c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7;
    struct s_14119a0c0_33 *v3;
    struct s_14119a0c0_34 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_14119a0c0_33 *)sub_144dd79f0(v1);
    if (v3 != NULL) {
        v4 = sub_140529320(((void *)(v3->f0x11e8_64)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (struct s_14119a0c0_34 *)sub_144e58940(v1);
    if (v5 != NULL && v5->f0x30_8 == 2) {
        v6 = sub_140217690(v5->f0x9c_32, a1);
        v7 = sub_14123c390(a1, v5, (uint32_t)v6);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14119a160(struct s_14119a160_0 *a1, struct s_14119a160_1 *a2)
{
    return ((a1->f0x6_64 ^ a2->f0x6_64) | (a1->f0x0_64 ^ a2->f0x0_64)) == 0;
}
