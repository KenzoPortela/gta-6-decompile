#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439aba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_1439aba80(struct s_1439aba80_0 *a1, struct s_1439aba80_1 *a2, struct s_1439aba80_2 *a3)
{
    struct s_1439aba80_32 *v1;
    struct s_1439aba80_33 *v2;
    uint32_t v3, v12;
    uint8_t v4, v5, v6, v8, v9, v13, v15, v17, v18, v21, v22, v23;
    uint64_t v7;
    float v10;
    bool v11, v16, v20;
    uint16_t v14, v19;
    uint8_t local_b0[137];

    v1 = (struct s_1439aba80_32 *)sub_144e371c0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x63_8 & 2) == 0) {
        return;
    }
    a1->f0x98_32 = a3->f0x20_32;
    v2 = (struct s_1439aba80_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL || v2->f0x1eb0_64 == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f000000;
    }
    a1->f0x94_32 = v3;
    v4 = a1->f0xa0_8;
    a1->f0xa0_8 = v4 & 0xf7;
    v5 = (v4 & 0xf5) | ((a3->f0x3c_32 == 2) << 1);
    v6 = (v5 & 0xc7) | ((a3->f0x13_8 == 2) << 4);
    a1->f0xa0_8 = v5;
    a1->f0xa0_8 = v6;
    a1->f0xa0_8 = (v6 & 0x57) | (a3->f0x3d8_8 << 7);
    a1->f0x9c_32 = 0;
    v7 = sub_145491cc0(a3->f0x90_32, a3->f0x94_8);
    v8 = a1->f0xa0_8;
    v9 = v8;
    if (v7 != 0) {
        v10 = a3->f0xbc_f32;
        v11 = f32_unordered(v10, 0.0f);
        if (!f32_lessgreater(v10, 0.0f) && !v11) {
            v12 = a3->f0x3c_32;
            v13 = (v8 & 0xdf) | ((*(uint8_t *)(v7 + (v12 != 2 ? (v12 == 0 ? (uint64_t)307 : 158) : 315)) == 0) << 5);
            a1->f0xa0_8 = v13;
            v9 = v13;
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_b0))->ctor();
    *(ptr_u *)local_b0 = (void *)&g_1461bf888;
    *(uint128_u *)&local_b0[48] = 0;
    v14 = a3->f0x370_16;
    *(uint16_u *)&local_b0[64] = v14;
    *(uint128_u *)&local_b0[72] = 0;
    v15 = a3->f0x388_8;
    v16 = v14 != 0xffff;
    *(uint8_t *)&local_b0[88] = v15;
    *(uint128_u *)&local_b0[96] = 0;
    v17 = a3->f0x3a0_8;
    *(uint8_t *)&local_b0[112] = v17;
    *(uint128_u *)&local_b0[120] = 0;
    v18 = a3->f0x3b8_8;
    *(uint8_t *)&local_b0[136] = v18;
    a1->f0xa0_8 = (v9 & 0xfb) | (v16 << 2);
    if (!v16) {
        v19 = a3->f0x2e0_16;
        v20 = v19 == 0xffff;
        if (!v20) {
            *(uint16_u *)&local_b0[64] = v19;
        }
        v21 = a3->f0x2f8_8;
        if (v21 != v15) {
            *(uint8_t *)&local_b0[88] = v21;
        }
        v22 = a3->f0x310_8;
        if (v22 != v17) {
            *(uint8_t *)&local_b0[112] = v22;
        }
        v23 = a3->f0x328_8;
        if (v23 != v18) {
            *(uint8_t *)&local_b0[136] = v23;
        }
        if (v20) {
            return;
        }
    }
    if ((uint8_t)sub_1439abcb0(((struct s_1439abcb0_0 *)(a1)), ((struct s_141563200_0 *)(local_b0)), 0) != 0) {
        sub_1439abcf0(a1, ((struct s_141563200_0 *)(local_b0)), 0);
    }
    return;
}

int8_t sub_1439abcb0(struct s_1439abcb0_0 *a1, struct s_1439abcb0_1 *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (a2->f0x40_16 == a1->f0x40_16) {
        if (a1->f0x70_8 == a2->f0x70_8) {
            if (a1->f0x88_8 == a2->f0x88_8) {
                v1 = a1->f0x58_8 != a2->f0x58_8;
            }
        }
    }
    return (a1->f0x90_32 != a3) | v1;
}

void sub_1439abcf0(struct s_1439abcf0_0 *a1, struct s_1439abcf0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2, v3, v4;

    v1 = a2->f0x40_16;
    if (v1 != a1->f0x40_16) {
        a1->f0x40_16 = v1;
    }
    v2 = a2->f0x58_8;
    if (v2 != a1->f0x58_8) {
        a1->f0x58_8 = v2;
    }
    v3 = a2->f0x70_8;
    if (v3 != a1->f0x70_8) {
        a1->f0x70_8 = v3;
    }
    v4 = a2->f0x88_8;
    if (v4 != a1->f0x88_8) {
        a1->f0x88_8 = v4;
    }
    a1->f0x90_32 = a3;
    a1->f0xa0_8 = a1->f0xa0_8 | 0x40;
    return;
}
