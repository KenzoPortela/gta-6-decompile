#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/task/ai_145765f60.h"
#include "americas/src/sub_story/game/weapons/weapons_145eb5cd0.h"

void sub_1415069b0(struct s_1415069b0_0 *a1, struct s_1415069b0_1 *a2, uint64_t a3, uint8_t a4, uint16_t a5)
{
    uint16_t v1, v2, v10, v11, v19, v26, v33;
    uint64_t v3, v5, v7, v8, v14, v16, v31, v34, v35, v36;
    void *v4, *v6, *v9, *v15, *v17, *v18, *v20, *v21, *v22, *v29;
    int8_t v12, v23, v25, v27, v28, v30, v32;
    struct s_1415069b0_32 *v13;
    uint32_t v24;
    uint8_t local_f8[74];
    uint8_t local_a8[40];
    uint8_t local_78[56];

    *(uint64_u *)&local_78[48] = a3;
    v1 = *(uint16_u *)&g_149dd6f42;
    v2 = *(uint16_u *)&g_149c3d7e8;
    *(uint8_t *)&local_f8[47] = a4;
    *(ptr_u *)&local_f8[48] = a1;
    *(uint16_u *)&local_f8[68] = v1;
    *(uint16_u *)&local_f8[70] = v2;
    *(uint16_u *)&local_f8[72] = a1->f0x8_16;
    if (a2->f0xa_16 <= 2) {
        sub_1415071c0(a2, 3, a2->f0x8_16);
    }
    *(uint8_t *)&local_f8[47] = *(uint8_t *)&local_f8[47] & 0x7f;
    a2->f0x8_16 = 3;
    v3 = 0;
    do {
        v4 = (void *)a2->f0x0_64;
        *(uint64_u *)&local_f8[56] = v3;
        v5 = v3 << 4;
        v6 = v4 + v5;
        if (*(uint16_u *)(v6 + 10) <= 2) {
            sub_1415070a0(v6, 3, *(uint16_u *)(v6 + 8));
        }
        *(uint16_u *)(v6 + 8) = 3;
        v7 = 0;
        do {
            v8 = v7 << 4;
            v9 = (void *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8);
            if (*(uint16_u *)(v9 + 10) <= 50) {
                sub_141506f80(v9, 51, *(uint16_u *)(v9 + 8));
            }
            *(uint16_u *)(v9 + 8) = 51;
            sub_14140f340(local_78);
            v10 = *(uint16_u *)(local_f8 + (v7 << 1) + 68);
            v11 = *(uint16_u *)&g_149dd6f40;
            v12 = *(uint8_t *)&g_14a9583d8;
            v13 = *(ptr_u *)&local_f8[48];
            *(uint64_u *)&local_78[40] = v7;
            *(uint16_u *)&local_78[16] = v10;
            *(uint16_u *)&local_78[18] = v11;
            *(uint8_t *)&local_78[20] = v12;
            *(uint8_t *)&local_78[22] = 4;
            sub_14175c6c0(local_78, v13->f0x0_64, v13->f0x1c_8, 0);
            v14 = 0;
            do {
                v15 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8);
                v16 = v14 << 1;
                v17 = v15 + v16;
                v18 = v17 + 10;
                if (__builtin_expect(!!(*(uint16_u *)v18 <= 1), 1)) {
                    v19 = *(uint16_u *)(v17 + 8);
                    v20 = *(ptr_u *)v17;
                    v21 = (void *)sub_144d9c140(8, 16);
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        memcpy(v21, v20, (uint32_t)v19 << 3);
                    }
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    *(uint16_u *)v18 = 2;
                    *(ptr_u *)v17 = v21;
                    v15 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8);
                }
                *(uint16_u *)(v17 + 8) = 2;
                v22 = *(ptr_u *)&local_f8[48];
                *(uint64_u *)*(uint64_u *)(v15 + v16) = 0;
                *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8) + v16) + 8) = 0;
                v23 = *(uint8_t *)(v22 + v14 + 12);
                if (v23 == 255) goto continue_b17;
                v24 = *(uint32_u *)&local_78[16];
                v25 = *(uint8_t *)&local_78[20];
                v26 = *(uint16_u *)(*(uint64_u *)&local_78[48] + (*(uint64_u *)&local_f8[56] << 1));
                v27 = *(uint8_t *)&local_78[21];
                *(uint128_t *)local_a8 = *(uint128_t *)local_78;
                *(uint32_u *)&local_a8[16] = v24;
                *(uint8_t *)&local_a8[20] = v25;
                *(uint8_t *)&local_a8[21] = v27 & 0x7f;
                v28 = *(uint8_t *)&local_78[22];
                v29 = *(ptr_u *)&local_f8[48];
                v30 = ((uint8_t)v26 != (uint8_t)(v26 >> 8)) << 7;
                *(uint8_t *)&local_a8[22] = v28;
                *(uint16_u *)&local_a8[23] = v26;
                *(uint64_u *)&local_a8[31] = 0;
                *(uint64_u *)&local_a8[25] = 0;
                *(uint8_t *)&local_a8[39] = v30;
                sub_141506cf0(local_a8, *(uint64_u *)v29, v23, 0);
                v31 = sub_141506d90(local_a8);
                v32 = v30 + *(uint8_t *)&local_f8[47];
                *(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8) + v16) = v31;
                v33 = a5;
                *(uint16_u *)&local_a8[23] = v26;
                *(uint64_u *)&local_a8[31] = 0;
                *(uint64_u *)&local_a8[25] = 0;
                *(uint8_t *)&local_a8[39] = v32;
                if (__builtin_expect(!!(v33 != 511), 1)) {
                    *(uint16_u *)&local_a8[18] = v33;
                }
                v34 = sub_141506d90(local_a8);
                *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + v8) + v16) + 8) = v34;
            continue_b17:
                v14 = v14 + 8;
            } while (v14 != 408);
            v35 = *(uint64_u *)&local_78[40];
            v7 = v35 + 1;
        } while (v35 != 2);
        v36 = *(uint64_u *)&local_f8[56];
        v3 = v36 + 1;
    } while (v36 != 2);
    return;
}

struct s_141506cf0_0 *sub_141506cf0(struct s_141506cf0_0 *a1, struct s_141506cf0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    int8_t v3;

    v1 = a2->f0xc68_64 + ((uint64_t)a3 << 2);
    a1->f0x0_64 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)(((*(uint32_u *)v1 >> 15) & 0x1ff) + a4) << 3));
    v2 = a2->f0xc70_64 + (uint64_t)(((*(uint32_u *)v1 >> 15) & 0x1ff) + a4) * 24;
    v3 = *(uint8_t *)(v2 + 10);
    if (__builtin_expect(!!((v3 & 0xf) == 0), 1)) {
        return a1;
    }
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        a1->f0x14_8 = *(uint8_t *)(v2 + 6);
    }
    if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
        a1->f0x12_16 = *(uint8_t *)(v2 + 7) + ((uint64_t)((uint32_t)v3 & 0x40) << 2);
    }
    if ((v3 & 4) != 0) {
        a1->f0x10_16 = *(uint8_t *)(v2 + 8) + ((uint64_t)((uint32_t)v3 & 0xffffff80) << 1);
    }
    return a1;
}

uint64_t sub_141506d90(struct s_141506d90_0 *a1)
{
    int8_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v9, v10, v19, v20, v21;
    void *v22;
    uint8_t local_48[32];

    v1 = a1->f0x27_8;
    if (v1 <= -1) {
        if (*(uint64_u *)&g_1475ddb90 == 0) {
            sub_14140f340(local_48);
            *(uint128_t *)local_48 = *(uint128_u *)a1;
            *(uint32_u *)&local_48[16] = a1->f0x10_32;
            *(uint8_t *)&local_48[20] = a1->f0x14_8;
            *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
            *(uint8_t *)&local_48[22] = a1->f0x16_8;
            v2 = a1->f0x19_8;
            v3 = a1->f0x1b_8;
            v4 = a1->f0x1d_8;
            v5 = a1->f0x1f_8;
            v6 = a1->f0x21_8;
            v7 = a1->f0x23_8;
            v8 = a1->f0x25_8;
            *(uint8_t *)&local_48[23] = a1->f0x17_8;
            *(uint8_t *)&local_48[24] = v2;
            *(uint8_t *)&local_48[25] = v3;
            *(uint8_t *)&local_48[26] = v4;
            *(uint8_t *)&local_48[27] = v5;
            *(uint8_t *)&local_48[28] = v6;
            *(uint8_t *)&local_48[29] = v7;
            *(uint8_t *)&local_48[30] = v8;
            *(uint8_t *)&local_48[31] = v1 & 0x7f;
            v9 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_48, __noarg, __noarg, __noarg);
            v10 = (uint8_t)sub_144fd22c0() == 0 ? v9 : 0;
            sub_14140f340(local_48);
            *(uint128_t *)local_48 = *(uint128_u *)a1;
            *(uint32_u *)&local_48[16] = a1->f0x10_32;
            *(uint8_t *)&local_48[20] = a1->f0x14_8;
            *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
            *(uint8_t *)&local_48[22] = a1->f0x16_8;
            v11 = a1->f0x1a_8;
            v12 = a1->f0x1c_8;
            v13 = a1->f0x1e_8;
            v14 = a1->f0x20_8;
            v15 = a1->f0x22_8;
            v16 = a1->f0x24_8;
            v17 = a1->f0x26_8;
            v18 = a1->f0x27_8;
            *(uint8_t *)&local_48[23] = a1->f0x18_8;
            *(uint8_t *)&local_48[24] = v11;
            *(uint8_t *)&local_48[25] = v12;
            *(uint8_t *)&local_48[26] = v13;
            *(uint8_t *)&local_48[27] = v14;
            *(uint8_t *)&local_48[28] = v15;
            *(uint8_t *)&local_48[29] = v16;
            *(uint8_t *)&local_48[30] = v17;
            *(uint8_t *)&local_48[31] = v18 & 0x7f;
            v19 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_48, v12, v13, v14);
            v20 = (uint8_t)sub_144fd22c0() == 0 ? v10 : v19;
            return v20;
        }
    }
    v21 = sub_144fd22c0();
    sub_14140f340(local_48);
    *(uint128_t *)local_48 = *(uint128_u *)a1;
    *(uint32_u *)&local_48[16] = a1->f0x10_32;
    *(uint8_t *)&local_48[20] = a1->f0x14_8;
    *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
    *(uint8_t *)&local_48[22] = a1->f0x16_8;
    v22 = (void *)a1 + (uint8_t)v21;
    v23 = *(uint8_t *)(v22 + 25);
    v24 = *(uint8_t *)(v22 + 27);
    v25 = *(uint8_t *)(v22 + 29);
    v26 = *(uint8_t *)(v22 + 31);
    v27 = *(uint8_t *)(v22 + 33);
    v28 = *(uint8_t *)(v22 + 35);
    v29 = *(uint8_t *)(v22 + 37);
    v30 = a1->f0x27_8;
    *(uint8_t *)&local_48[23] = *(uint8_t *)(v22 + 23);
    *(uint8_t *)&local_48[24] = v23;
    *(uint8_t *)&local_48[25] = v24;
    *(uint8_t *)&local_48[26] = v25;
    *(uint8_t *)&local_48[27] = v26;
    *(uint8_t *)&local_48[28] = v27;
    *(uint8_t *)&local_48[29] = v28;
    *(uint8_t *)&local_48[30] = v29;
    *(uint8_t *)&local_48[31] = v30 & 0x7f;
    v20 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_48, v23, v24, v25);
    return v20;
}

void sub_141506f80(struct s_141506f80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v16;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v14, v15, v17;
    struct s_141506f80_32 *v11;
    uint16_t v13;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 4;
        v11 = (struct s_141506f80_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = v1 + v15;
            if (*(uint16_u *)(v16 + 10) != 0) {
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_1415070a0(struct s_1415070a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v16;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v14, v15;
    struct s_1415070a0_32 *v11;
    uint16_t v13, v17;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 4;
        v11 = (struct s_1415070a0_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = v1 + v15;
            v17 = *(uint16_u *)(v16 + 10);
            if (v17 != 0) {
                sub_145eb5cd0(*(uint64_u *)v16, v17);
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_1415071c0(struct s_1415071c0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v3, v4, v5, v6, v10, v12;
    struct s_1415071c0_32 *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 << 4;
        v11 = (struct s_1415071c0_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    sub_145765f60(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
