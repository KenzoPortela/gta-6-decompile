#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456dbd50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1456dbd50(struct s_140842570_0 *a1, struct s_1456dbd50_1 *a2, void *a3, void *a4)
{
    struct class_1465f6fc0 *v1;
    uint64_t v2, v6, v10, v14, v18, v22;
    uint8_t v3, v7, v11, v15, v19, v23;
    bool v4, v8, v12, v16, v20, v24;
    struct class_1465f6fc0 *v5;
    struct class_1465f6fc0 *v9;
    struct class_1465f6fc0 *v13;
    struct class_1465f6fc0 *v17;
    struct class_1465f6fc0 *v21;
    uint8_t local_58;
    uint8_t local_50[16];

    if (a2->f0x14_32 != 0) {
        v1 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = *(uint32_u *)a3;
            local_58 = 1;
            v1 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v1))->ctor();
            v2 = *(uint32_u *)a3;
            local_58 = 1;
        }
        sub_140842570(a1, v2, v1, a4, local_58);
        v4 = a2->f0x2c_32 != 0;
        v3 = *(uint32_u *)a3;
        sub_14021c380(((struct s_14021ae50_0 *)(local_50)), ((struct s_14021c380_1 *)(((char *)((void *)a2)) + 20)));
        sub_1456dc080(a1, ((struct s_14001b020_1 *)(local_50)), v3, v4);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x34_32 != 0) {
        v5 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = *(uint32_u *)a3;
            local_58 = 1;
            v5 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v5))->ctor();
            v6 = *(uint32_u *)a3;
            local_58 = 1;
        }
        sub_140842570(a1, v6, v5, a4, local_58);
        v8 = a2->f0x54_32 != 0;
        v7 = *(uint32_u *)a3;
        sub_14021c440(((struct s_14021c350_0 *)(local_50)), ((struct s_14021c440_1 *)(((char *)((void *)a2)) + 52)));
        sub_1456dc0e0(a1, local_50, v7, v8);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x5c_8 != 0) {
        v9 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (v9 == NULL) {
            v10 = *(uint32_u *)a3;
            local_58 = 1;
            v9 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v9))->ctor();
            v10 = *(uint32_u *)a3;
            local_58 = 1;
        }
        sub_140842570(a1, v10, v9, a4, local_58);
        v12 = a2->f0x78_8 != 0;
        v11 = *(uint32_u *)a3;
        sub_14021c350(((struct s_14021c350_0 *)(local_50)), ((struct s_14021c350_1 *)(((char *)((void *)a2)) + 92)));
        sub_1456dc140(a1, local_50, v11, v12);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0x80_32 != 0) {
        v13 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (v13 == NULL) {
            v14 = *(uint32_u *)a3;
            local_58 = 1;
            v13 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v13))->ctor();
            v14 = *(uint32_u *)a3;
            local_58 = 1;
        }
        sub_140842570(a1, v14, v13, a4, local_58);
        v16 = a2->f0x9c_32 != 0;
        v15 = *(uint32_u *)a3;
        sub_14021c350(((struct s_14021c350_0 *)(local_50)), ((struct s_14021c350_1 *)(((char *)((void *)a2)) + 128)));
        sub_1456dc140(a1, local_50, v15, v16);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0xa4_32 != 0) {
        v17 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (v17 == NULL) {
            v18 = *(uint32_u *)a3;
            local_58 = 1;
            v17 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v17))->ctor();
            v18 = *(uint32_u *)a3;
            local_58 = 1;
        }
        sub_140842570(a1, v18, v17, a4, local_58);
        v20 = a2->f0xc4_32 != 0;
        v19 = *(uint32_u *)a3;
        sub_14021c480(((struct s_14021c350_0 *)(local_50)), ((struct s_14021c440_1 *)(((char *)((void *)a2)) + 164)));
        sub_1456dc0e0(a1, local_50, v19, v20);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    if (a2->f0xcc_32 == 0) {
        return;
    }
    v21 = (struct class_1465f6fc0 *)sub_144f97130(864);
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v22 = *(uint32_u *)a3;
        local_58 = 1;
        v21 = NULL;
    } else {
        ((struct class_1465f6fc0 *)(v21))->ctor();
        v22 = *(uint32_u *)a3;
        local_58 = 1;
    }
    sub_140842570(a1, v22, v21, a4, local_58);
    v23 = *(uint32_u *)a3;
    v24 = a2->f0xe4_32 != 0;
    sub_14021c3c0(((struct s_14021ae50_0 *)(local_50)), ((struct s_14021c380_1 *)(((char *)((void *)a2)) + 204)));
    sub_1456dc080(a1, ((struct s_14001b020_1 *)(local_50)), v23, v24);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}

void sub_1456dc080(struct s_1456dc080_0 *a1, struct s_1456dc080_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_30[24];

    *(uint64_u *)local_30 = 0x6d06000000;
    *(uint64_u *)&local_30[12] = a2->f0x0_64;
    *(uint32_u *)&local_30[20] = a2->f0x8_32;
    sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(local_30)));
    sub_1452715f0(a1->f0x7d4_32, a3, 108, a4); return;
}

void sub_1456dc0e0(struct s_1456dc0e0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_34[28];

    *(uint64_u *)local_34 = 0x6e07000000;
    *(uint128_u *)&local_34[12] = *(uint128_u *)a2;
    sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(local_34)));
    sub_1452715f0(a1->f0x7d4_32, a3, 108, a4); return;
}

void sub_1456dc140(struct s_1456dc140_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_34[28];

    *(uint64_u *)local_34 = 0x6f07000000;
    *(uint128_u *)&local_34[12] = *(uint128_u *)a2;
    sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(local_34)));
    sub_1452715f0(a1->f0x7d4_32, a3, 108, a4); return;
}
