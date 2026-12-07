#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1403024b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/system/system_141b4cbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420806c0.h"
#include "americas/src/sub_story/game/task/ai_143bb91b0.h"
#include "americas/src/sub_story/game/task/ai_143bda030.h"
#include "americas/src/sub_story/game/audio/audio_143bda3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452075c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207650.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"

uint64_t sub_140632430(struct s_140632430_0 *a1, struct s_140632430_1 *a2)
{
    uint32_t v1, v6;
    struct s_140632430_32 *v2;
    void *v3, *v7, *v8;
    bool v4;
    struct s_1406328e0_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x18c_32;
    if (v1 == a1->f0x188_32) {
        return v1;
    }
    v2 = (struct s_140632430_32 *)sub_140632c70(local_28, a2);
    v3 = *(ptr_u *)local_28;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(!v4), 1)) {
        v5 = *(ptr_u *)&local_28[8];
        if (v5 != NULL) {
            v2 = (struct s_140632430_32 *)sub_140632500(a1, v5);
            if (v2 == NULL) {
                sub_1419b36e0(v3);
                return VCALL(v3, 0)(v3, 1);
            }
            if (__builtin_expect(!!(a2->f0x37_8 == 1), 0)) {
                sub_144ff6cb0(v2, 3, 4, 0);
            }
            v2->f0x55_8 = v2->f0x55_8 | 0x40;
            v6 = a1->f0x18c_32;
            v7 = (void *)a1->f0x190_64;
            a1->f0x18c_32 = v6 + 1;
            v8 = v7 + ((uint64_t)v6 << 4);
            *(ptr_u *)v8 = v3;
            *(ptr_u *)(v8 + 8) = v2;
            return (uint64_t)v2;
        }
    }
    if (!v4) {
        sub_1419b36e0(v3);
        return VCALL(v3, 0)(v3, 1);
    }
    return (uint64_t)v2;
}

void *sub_140632500(struct s_140632500_0 *a1, struct s_1406328e0_0 *a2)
{
    struct s_140632500_32 *v1;
    int64_t v2;
    uint64_t v3;
    uint16_t v4;
    uint8_t local_2b8[36];
    uint8_t local_288[12];
    uint64_t local_238;

    v1 = (struct s_140632500_32 *)sub_140632680(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((int32_t)a1->f0x9350_32 < 1) {
            return NULL;
        }
        v1 = (void *)a1 + 848;
        v2 = 0;
        for (;;) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   == 0) break;
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x9350_32) {
                return NULL;
            }
            v1 = (void *)v1 + 288;
        }
    }
    if (v1->f0x78_32 != -2) {
        sub_1409eb150(a1->f0x340_64 + 0x29ed0, v1, 1);
    }
    *(uint128_t *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[16] = 0xffffffff;
    *(uint64_u *)&local_2b8[24] = 0;
    *(uint32_u *)&local_2b8[32] = 0;
    sub_140a3dbb0(local_288);
    sub_1406328e0(a2, v1);
    sub_1406327d0(a1, local_2b8);
    sub_1454511d0(local_2b8, *(uint64_u *)(a1->f0x340_64 + 0x2a070));
    local_238 = 16;
    sub_1403024b0(a1, &local_238);
    sub_1451c63c0(a1->f0x340_64, &local_238, v1, 1);
    sub_1406326e0(a1, v1, local_2b8);
    v1->f0x55_8 = v1->f0x55_8 | 2;
    sub_140be0260(a1->f0x340_64 + 0x29ed0, v1, 1);
    if (__builtin_expect(!!(*(uint16_u *)&local_288[10] != 0), 0)) {
        v3 = *(uint64_u *)local_288;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = *(uint16_u *)&local_2b8[34];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_140632be0(*(uint64_u *)&local_2b8[24], v4);
    }
    return (void *)v1;
}

void *sub_140632680(struct s_140632680_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5;
    int32_t v6;

    v1 = a1->f0x22840_32;
    v2 = (void *)a1 + 848;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 288;
        v5 = VCALL(v4, 2)(v4);
        v6 = v3 + 1;
        if (v6 < (int32_t)a1->f0x9350_32) {
            v3 = v6;
        } else {
            v3 = 0;
        }
        if ((uint8_t)v5 == 0) {
            a1->f0x22840_32 = v3;
            break;
        }
        if (v3 == v1) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}

void sub_1406326e0(struct s_1406326e0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2, v7, v9;
    void *v3, *v8;
    uint128_t v4, v5;
    v256_t v6;
    uint8_t local_40[12];

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = v1;
        sub_140632a40(a1, a2, local_40, a3);
    } else {
        v2 = (uint64_t)v1 * 1196;
        v3 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(32, v2,   &v4,   &v5);
        v6 = concat256_128(v4, v5);
        v7 = 0;
        do {
            v8 = v3 + v7;
            if (v8 != NULL) {
                *(v256_u *)v8 = v_eq32x8(v6, v6);
                *(uint16_u *)(v8 + 32) = 0;
                *(uint8_t *)(v8 + 34) = 0;
                *(uint64_u *)(v8 + 36) = 32;
            }
            v7 = v7 + 1196;
        } while (v2 != v7);
        *(ptr_u *)local_40 = v3;
        *(uint32_u *)&local_40[8] = v1;
        sub_140632a40(a1, a2, local_40, a3);
        v9 = 0;
        do {
            *(uint64_u *)(v3 + v9 + 36) = 32;
            v9 = v9 + 1196;
        } while (v2 != v9);
        if (v3 != NULL) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_1406327d0(struct s_1406327d0_0 *a1, struct s_1406327d0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;
    v256_t v10;

    a2->f0x10_32 = a1->f0x2c0_32;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 688);
    sub_140a3dbe0((void *)a2 + 24, (void *)a1 + 712);
    if ((void *)&a2->f0x30_64 != &a1->f0x2e0_64) {
        v2 = a1->f0x2e8_16;
        v1 = a2->f0x38_16;
        if (__builtin_expect(!!(v1 == v2 || a2->f0x3a_16 == 0), 0)) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a2->f0x30_64;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a2->f0x38_16;
                v4 = a1->f0x2e8_16;
            }
        }
        if (__builtin_expect(!!(v3 == v4), 0)) {
            v6 = a2->f0x30_64;
        } else {
            a2->f0x38_16 = v4;
            a2->f0x3a_16 = v4;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                a2->f0x30_64 = 0;
                goto L_14063287b;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            a2->f0x30_64 = v6;
            v4 = a2->f0x38_16;
        }
        if (v4 != 0) {
            v7 = (void *)a1->f0x2e0_64;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(v6 + v9) = *(uint32_u *)(v7 + v9);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
L_14063287b:
    v10 = *(v256_u *)((void *)a1 + 752);
    *(v256_u *)((void *)a2 + 96) = *(v256_u *)((void *)a1 + 784);
    *(v256_u *)((void *)a2 + 64) = v10;
    return;
}

void sub_1406328e0(struct s_1406328e0_0 *a1, struct s_1406328e0_1 *a2)
{
    int16_t v1;
    void *v2;
    struct s_1400854e0_1 *v3;
    struct s_1406328e0_32 *v4;
    struct s_1406328e0_33 *v5;
    uint32_t v6, v7;

    v1 = a1->f0x130_16;
    v2 = (void *)a2 + 208;
    if (v1 == 0xffff) {
        sub_144ff6b90(v2);
        sub_144ff6990(v2, a1);
    } else {
        v3 = (struct s_1400854e0_1 *)sub_144eae720(sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58) + (uint64_t)v1 * 528 + 352);
        sub_144ff6b90(v2);
        sub_144efb600(v2, v3);
    }
    sub_144ff6d50(a2, 0);
    *(uint128_t *)((void *)a2 + 192) = 0;
    sub_144ff6cb0(a2, 0, 1, 0);
    a2->f0x6c_32 = 0;
    a2->f0x118_64 = 0x4cbebc20;
    *(uint64_u *)((void *)a2 + 88) = 0x4cbebc2000000000;
    *(uint64_u *)((void *)a2 + 96) = 0x4cbebc20;
    a2->f0x74_32 = *(uint32_u *)&g_14abbef40;
    a2->f0x40_64 = 0;
    v4 = (struct s_1406328e0_32 *)a2->f0x110_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_1406328e0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v4->f0x10_32, 0, 1);
        while (v5 != NULL) {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144ff6c80(v5->f0x30_8, v6) != 0) {
                VCALL(a2, 17)(a2, v5);
                break;
            }
            v5 = (struct s_1406328e0_33 *)sub_144de6230(v6);
        }
    }
    *(uint128_t *)((void *)a2 + 128) = 0;
    v7 = a2->f0x90_32;
    a2->f0x90_32 = ((v7 + 0x10000) & 0x3fff0000) | (v7 & 0xc000ffff);
    return;
}

void sub_140632a40(struct s_140632a40_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v5, v6, v7, v9;
    struct s_140632a40_32 *v8;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[32] = a3;
    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint64_u *)local_68 = a1->f0x340_64;
            *(uint64_u *)&local_68[8] = a4;
            if (a1->f0x30_16 == 0) {
                sub_140323580((void *)a1 + 56);
                return;
            }
            v4 = 0;
            v5 = 0;
            v6 = 0;
            do {
                v7 = a1->f0x28_64 + v4;
                *(uint64_u *)&local_68[16] = v7;
                *(uint8_t *)&local_68[24] = 1;
                v8 = *(ptr_u *)v7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 11))(v8, local_68, *(uint64_u *)*(uint64_u *)&local_68[32] + v5, a2)   == 0) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8, local_68, a2)   != 0) {
                    sub_1404e1f70(v8, a2);
                    VCALL(v8, 1)(v8, local_68, a2);
                }
            continue_b22:
                v6 = v6 + 1;
                v4 = v4 + 64;
                v5 = v5 + 1196;
            } while (v6 < a1->f0x30_16);
            sub_140323580((void *)a1 + 56);
            return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x40_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x40_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x40_64;
        do {
            *(uint64_u *)local_68 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 64, 1, local_68) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_68 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_140632be0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    struct s_1450cb0e0_0 *v5;
    struct s_1452e2b10_0 *v7;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 6);
    v3 = 16;
    for (;;) {
        v4 = a1 + v3;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        v6 = v4 - 8;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)(v4 - 16));
        }
        *(uint64_u *)v6 = 0;
        if (v3 - v2 != -64) {
            v3 = v3 + 80;
        } else {
            break;
        }
    }
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

uint64_t sub_140632c70(struct s_140632c70_0 *a1, struct s_140632c70_1 *a2)
{
    uint128_t v1, v3;
    float v2;
    uint32_t v4;
    uint64_t v5, v8, v10, v12, v13;
    uint8_t v6, v7, v9, v11;
    struct s_143bda400_1 *v14;
    void *v15, *v19;
    struct s_140632c70_32 *v16;
    struct s_1451c6b80_0 *v17;
    struct s_143bda030_0 *v18;
    uint8_t local_f8[80];
    uint8_t local_a4[4];
    uint8_t local_a0[61];

    *(uint128_u *)a1 = 0;
    sub_144f00e80(local_f8);
    v1 = *(uint128_t *)a2;
    *(uint64_u *)&local_f8[56] = v1;
    *(uint32_u *)&local_f8[64] = (uint32_t)(v1 >> 64);
    *(float_u *)&local_f8[68] = f32_round_trunc(a2->f0x20_f32 * 40.58451f);
    v2 = a2->f0x24_f32;
    if (!(v2 > 0.0f)) {
        if (a2->f0x2c_32 != 2) {
            *(uint8_t *)&local_a0[57] = 3;
            v3 = 0x40400000;
        } else {
            *(uint8_t *)&local_a0[57] = 2;
            v3 = 0x3f99999a;
        }
    } else {
        *(uint8_t *)&local_a0[57] = (uint8_t)sub_145207590(v2);
        v3 = 0;
    }
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f), (uint128_t)as_u32(v2), v3);
    *(uint32_u *)&local_f8[72] = v4;
    *(uint32_u *)&local_f8[76] = v4;
    if (a2->f0x36_8 == 1) {
        *(uint8_t *)&local_a0[60] = *(uint8_t *)&local_a0[60] | 8;
    }
    sub_140c4e6a0(a2->f0x30_32, local_a4, local_a0);
    v5 = sub_1420806c0();
    *(uint32_u *)&local_f8[8] = v5;
    sub_145207650(local_f8, (uint32_t)v5, 0);
    v6 = a2->f0x28_8;
    *(uint8_t *)&local_a0[56] = v6;
    if (v6 <= 3) {
        switch ((uint64_t)v6) {
        case 0:
            v7 = *(uint8_t *)&local_a0[57];
            *(uint8_t *)&local_a0[32] = v7;
            *(uint8_t *)&local_a0[40] = v7;
            *(uint8_t *)&local_a0[48] = 0;
            v8 = 0x4000000000000000;
            *(uint8_t *)&local_a0[51] = *(uint8_t *)&local_a0[51] | 0x20;
            *(uint64_u *)&local_a0[4] = v8;
            goto L_b16;
        case 1:
            *(uint8_t *)&local_a0[32] = 0;
            *(uint8_t *)&local_a0[35] = *(uint8_t *)&local_a0[35] | 0x20;
            v9 = *(uint8_t *)&local_a0[57];
            v10 = 0x40000000;
            break;
        case 2:
            v11 = *(uint8_t *)&local_a0[57];
            *(uint8_t *)&local_a0[32] = v11;
            v9 = v11;
            v10 = 0x4000000040000000;
            break;
        case 3:
            *(uint8_t *)&local_a0[32] = 0;
            *(uint8_t *)&local_a0[35] = *(uint8_t *)&local_a0[35] | 0x20;
            *(uint8_t *)&local_a0[40] = *(uint8_t *)&local_a0[57];
            *(uint8_t *)&local_a0[48] = 0;
            v12 = 0x3f8000003f800000;
            *(uint8_t *)&local_a0[51] = *(uint8_t *)&local_a0[51] | 0x20;
            *(uint64_u *)&local_a0[4] = v12;
            goto L_b16;
        default:
            __unreachable();
        }
        *(uint8_t *)&local_a0[40] = v9;
        *(uint8_t *)&local_a0[48] = v9;
        *(uint64_u *)&local_a0[4] = v10;
    }
L_b16:
    if ((uint8_t)sub_143bb91b0() == 0) {
        v13 = 0x28882fea;
    } else if (a2->f0x38_8 != 0) {
        v13 = 0xbaf521aa;
    } else {
        v13 = 0x28882fea;
    }
    *(uint64_u *)&local_f8[48] = v13;
    v14 = (struct s_143bda400_1 *)a2->f0x18_64;
    if (v14 == NULL) {
        v15 = (void *)sub_141b4cbd0(local_f8);
    } else {
        v15 = (void *)sub_143bda400(local_f8, v14);
    }
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    sub_1452075c0((uint32_t)v5, local_f8);
    v16 = (struct s_140632c70_32 *)sub_1419b3800(v15);
    if (v16 == NULL) {
        return (uint64_t)v16;
    }
    v17 = (struct s_1451c6b80_0 *)v16->f0x0_64;
    v18 = (struct s_143bda030_0 *)sub_1451c6b80(v17, v16->f0x10_32);
    v19 = (void *)a2->f0x10_64;
    if (v19 != NULL) {
        *(uint128_u *)((void *)v17 + 16) = *(uint128_u *)*(uint64_u *)v19;
        v19 = (void *)v16->f0x0_64;
        *(uint128_u *)(*(uint64_u *)a2->f0x10_64 + 32) = *(uint128_u *)v19;
    }
    if (a2->f0x35_8 == 1) {
        v19 = (void *)sub_143bda030(v18);
    }
    *(uint32_u *)&g_14929bbf8 = *(uint32_u *)&g_14929bbf8 + 1;
    a1->f0x0_64 = (uint64_t)v15;
    a1->f0x8_64 = (uint64_t)v18;
    return (uint64_t)v19;
}
