#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_1400e8890.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c90.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/task/ai_1403ab6e0.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f8ea40(struct s_144f8ea40_0 *a1, struct s_144f8ea40_1 *a2)
{
    uint64_t v1, v3, v5, v8, v10, v11;
    uint16_t v2;
    void *v4, *v6, *v7;
    bool v9;

    v1 = sub_1400f7bd0(a2);
    if (__builtin_expect(!!(a2->f0x2_16 != 0), 0)) {
        sub_144f8eba0(a2); return;
    }
    v2 = a2->f0x1_8 + a2->f0x0_8;
    if (v2 == 0) {
        return;
    }
    v3 = (uint16_t)(v2 - 1);
    if ((uint8_t)v1 == 0) {
        v4 = (void *)a2 + v3 * 24 + 32;
        for (;;) {
            v5 = *(uint64_u *)(v4 - 8);
            if (v5 != 0) {
                sub_144f8eb60(v5, *(uint64_u *)v4, v3 >= a2->f0x0_8);
            }
            if (v3 == 0) {
                return;
            }
            v4 = v4 - 24;
            v3 = v3 - 1;
        }
    }
    v6 = (void *)a1 + 0xbbf8;
    v7 = (void *)a2 + v3 * 24 + 32;
    for (;;) {
        v8 = *(uint64_u *)(v7 - 8);
        v9 = v3 >= a2->f0x0_8;
        if (v8 != 0) {
            v10 = *(uint64_u *)v7;
            if (__builtin_expect(!!(v10 < 2049), 0)) {
                a1->f0xbc28_8 = v9;
                a1->f0xbc20_64 = v9 ? (uint64_t)((uint32_t)(v10 + 255) & 0x1f00) : (uint64_t)(((uint32_t)v10 + 15) & 0x1ff0);
                a1->f0xbc18_64 = v8;
                sub_140093420(v6, v8);
            } else {
                sub_144f8eb60(v8, v10, v9);
            }
        }
        v7 = v7 - 24;
        v11 = v3 - 1;
        if (v3 == 0) break;
        v3 = v11;
    }
    return;
}

void sub_144f8eb60(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_70[40];

    *(uint64_u *)local_70 = 0;
    *(uint8_t *)local_70 = a3 ^ 1;
    *(uint8_t *)&local_70[1] = a3;
    *(uint64_u *)&local_70[32] = a2;
    *(uint64_u *)&local_70[24] = a1;
    sub_144f8eba0(local_70);
    return;
}

void sub_144f8eba0(struct s_144f8eba0_0 *a1)
{
    uint32_t v1;
    struct s_144f8eba0_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x1_8 + (uint32_t)a1->f0x0_8;
    if (__builtin_expect(!!(*(uint32_u *)&g_149c3e0b4 + v1 >= *(uint32_u *)&g_149c3e0b8), 0)) {
        sub_140194110(0);
    }
    v2 = (struct s_144f8eba0_32 *)sub_144f8eca0();
    v3 = (void *)v2->f0x10_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 624);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144f8ec10), 0)) {
        ((fn_t)v4)(v3, v2, a1);
    } else {
        sub_144f8ec10(v3, v2, a1);
    }
    *(uint32_u *)&g_149c3e0b4 = *(uint32_u *)&g_149c3e0b4 + v1;
    return;
}

uint64_t sub_144f8ec10(void *a1, void *a2, struct s_144f8ed40_1 *a3)
{
    sub_144f8ec40();
    return sub_144f8ed40(a2 + 56, a3);
}

void sub_144f8ec40(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1471bfad0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1471bfad0);
        if (*(uint32_u *)&g_1471bfad0 == -1) {
            atexit(sub_14221b750);
            sub_1455db934(&g_1471bfad0); return;
        }
    }
    return;
}

void *sub_144f8eca0(void)
{
    void *v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v6, v7;

    v1 = *(ptr_u *)&g_149c3e090;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint8_t *)&g_149c3e0bd;
        if (__builtin_expect(!!(v2 == *(uint8_t *)&g_149c3e0be), 0)) {
            ((void (*)(FD_ANYARGS))sub_1428c8c90)(  &v3);
            v4 = (v3 & 0xffffffffffffff00) | *(uint8_t *)&g_149c3e0bd;
        } else {
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        }
        *(uint8_t *)&g_149c3e0c1 = *(uint8_t *)&g_149c3e0c1 - 1;
        v5 = v4 + 1;
        *(uint8_t *)&g_149c3e0bc = v4;
        v6 = (uint32_t)(uint8_t)v4 << 3;
        *(uint8_t *)&g_149c3e0bd = v5 == *(uint8_t *)&g_149c3e0bf ? 0 : (uint32_t)v5;
        *(uint64_u *)&g_149c3e0b0 = 0;
        v7 = *(uint64_u *)&g_149c3e0a8 + 1;
        *(uint64_u *)&g_149c3e0a8 = v7;
        *(uint64_u *)(*(uint64_u *)&g_149c3e098 + v6) = v7;
        v1 = *(ptr_u *)(*(uint64_u *)&g_149c3e088 + v6);
        *(ptr_u *)&g_149c3e090 = v1;
    }
    return v1;
}

uint64_t sub_144f8ed40(struct s_14221bad0_0 *a1, struct s_144f8ed40_1 *a2)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v17;
    uint64_t v4, v5, v6, v7, v8, v10, v19, v20, v21, v22, v24;
    uint32_t v9, v11, v12, v14, v15, v23, v25;
    int32_t v13, v16;
    int64_t v18;
    uint64_t local_48;

    sub_140004b40(&g_1471bfad8);
    v1 = a2->f0x0_8;
    v2 = a2->f0x2_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2 + (uint64_t)v1 * 24;
        v4 = *(uint64_u *)(v3 + 8) + 4095;
        v5 = (((uint32_t)v2 << 12) + 0xffff) & 0x1fff0000;
        v6 = v4 & 0xffffffffffff0000;
        sub_1400f7c90((*(uint64_u *)v3 - *(uint64_u *)&g_149e1dac0) >> 16, v4 >> 16);
        v7 = v6 - v5;
        if (__builtin_expect(!!(v6 != v5), 0)) {
            v8 = v5 + *(uint64_u *)v3;
            v9 = (uint32_t)((v8 - *(uint64_u *)&g_149e1dac0) >> 16);
            v10 = sub_144f8ef60(v9);
            v11 = 4 - (uint32_t)(uint8_t)sub_144f8ef40(v9);
            sub_1400f7c20(a1, (uint8_t)v10 != 0 ? v11 : 5, v8, v7);
            sub_144f8f330(v8, v7);
            *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 - v7;
        }
        v12 = a2->f0x2_16;
        v13 = (uint32_t)v1 - 1;
        v14 = v12 & 0xf;
        if (v14 != 0) {
            sub_144f8ef80(a1, (v12 << 12) + *(uint64_u *)v3, 16 - v14);
        }
    } else {
        v13 = v1;
    }
    v15 = a2->f0x1_8;
    v16 = v15 + v13;
    if (__builtin_expect(!!((v16 == 0) | ((v16 < 0) ^ add_overflow_s32(v15, (uint32_t)v13))), 0)) {
        return sub_144d9dab0(&g_1471bfad8);
    }
    v17 = (void *)a2 + 32;
    v18 = 0;
    do {
        v19 = *(uint64_u *)v17;
        v20 = *(uint64_u *)(v17 - 8);
        v21 = v19 + 4095;
        if (v21 > 0x10000) {
            v22 = (v19 + 0xffff) & 0xffffffffffff0000;
            v23 = (uint32_t)((v20 - *(uint64_u *)&g_149e1dac0) >> 16);
            v24 = sub_144f8ef60(v23);
            local_48 = (uint64_t)a1;
            v25 = 4 - (uint32_t)(uint8_t)sub_144f8ef40(v23);
            sub_1400f7c20(a1, (uint8_t)v24 == 0 ? 5 : v25, v20, v22);
            sub_144f8f330(v20, v22);
            *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 - v22;
        } else {
            sub_144f8ef80(a1, v20, (uint32_t)v21 >> 12);
        }
        v18 = v18 + 1;
        v17 = v17 + 24;
    } while (v18 < (int64_t)(a2->f0x1_8 + (uint64_t)v13));
    return sub_144d9dab0(&g_1471bfad8);
}

uint64_t sub_144f8ef40(uint32_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)a1 << 3)) >> 63;
}

int8_t sub_144f8ef60(uint32_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)a1 << 3) + 7) & 0x40) >> 6;
}

void sub_144f8ef80(struct s_14221bad0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 > a2 || *(uint64_u *)&g_149e1dac8 + v1 <= a2) {
        __trap("bp");
    }
    v2 = a2 - v1;
    if (__builtin_expect(!!((uint8_t)sub_144f8f040((uint32_t)(v2 >> 12), (uint8_t)a3) != 0), 0)) {
        sub_1400f7c20(a1, 3, (v2 & 0xfffffff0000) + v1, 0x10000);
        *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 - 0x10000;
        *(uint64_u *)&g_1471bfac0 = *(uint64_u *)&g_1471bfac0 - 0x10000;
    }
    *(uint64_u *)&g_1471bfab8 = *(uint64_u *)&g_1471bfab8 - (a3 << 12);
    sub_144f8f0a0((uint32_t)(v2 >> 12), (uint8_t)a3); return;
}

uint64_t sub_144f8f040(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)(a1 >> 4) << 3));
    if (((uint32_t)v1 & 0xf8000) == 0) {
        v2 = 0;
    } else {
        v3 = ~((uint32_t)0xffffffff << (a2 & 0x1f)) << ((uint8_t)a1 & 0xf);
        if (__builtin_expect(!!((~(uint32_t)v1 & 0xc0000) != 0), 0)) {
            v4 = v1 << 49 == 0 ? (uint32_t)0 : 0xffff;
        } else {
            v4 = (uint32_t)v1 >> 2;
        }
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v4 == v3);
    }
    return v2;
}

void sub_144f8f0a0(uint32_t a1, uint8_t a2)
{
    void *v1, *v3, *v10;
    uint32_t v2, v8, v9, v12, v13, v15, v18;
    uint64_t v4, v5, v6, v7, v11, v17, v19;
    bool v14;
    uint16_t v16;

    v1 = *(ptr_u *)&g_1471bfb08;
    v2 = a1 >> 4;
    v3 = v1 + ((uint64_t)v2 << 3);
    v4 = *(uint64_u *)v3;
    if (__builtin_expect(!!(((uint32_t)v4 & 0xf8000) == 0), 0)) {
        *(uint64_u *)&g_1471bfac0 = *(uint64_u *)&g_1471bfac0 + 0x10000;
        *(uint64_u *)&g_1471bfab8 = *(uint64_u *)&g_1471bfab8 + 0x10000;
        v5 = v4 | 0xffffc;
    } else {
        if (__builtin_expect(!!((~(uint32_t)v4 & 0xc0000) != 0), 0)) {
            v6 = v4 << 49 == 0 ? (uint32_t)0 : 0xffff;
        } else {
            v6 = (uint32_t)v4 >> 2;
        }
        v7 = ((uint64_t)((uint8_t)sub_144f8f2a0(v6) & 0xf) << 2) + (uint64_t)g_1471bfb7c;
        v8 = *(uint32_u *)v7;
        if (v8 == v2) {
            *(uint32_u *)v7 = (uint32_t)(v4 >> 41) & 0x1fffff;
        } else {
            v9 = v8;
            do {
                v10 = v1 + ((uint64_t)v9 << 3);
                v11 = *(uint64_u *)v10;
                v12 = (uint32_t)(v11 >> 41) & 0x1fffff;
                v9 = v12;
            } while (v9 != v2);
            *(uint64_u *)v10 = (v11 & 0xc00001ffffffffff) | (v4 & 0x3ffffe0000000000);
        }
        v5 = *(uint64_u *)v3 | 0x3ffffe0000000000;
    }
    v13 = ~((uint32_t)0xffffffff << (a2 & 0x1f)) << ((uint8_t)a1 & 0xf);
    v14 = (~(uint32_t)v5 & 0xc0000) != 0;
    if (__builtin_expect(!!(v14), 0)) {
        v15 = v5 << 49 == 0 ? (uint32_t)0 : 0xffff;
    } else {
        v15 = (uint32_t)v5 >> 2;
    }
    v16 = ~v13 & v15;
    if (v14) {
        v17 = (v5 & 0xffffffffffff8000) | (v16 != 0);
    } else {
        v18 = (uint32_t)v16 << 2;
        v17 = (v18 & 0x7ffc) | ((uint32_t)v5 & 3) | ((v5 & 0xfffffffffff00000) + (v18 & 0x38000) + 0xc0000);
    }
    *(uint64_u *)v3 = v17;
    if (v16 == 0) {
        *(uint64_u *)v3 = v17 & 0xfffffffffff00003;
        sub_144f8f400(v2); return;
    }
    v19 = ((uint64_t)((uint8_t)sub_144f8f2a0(v16) & 0xf) << 2) + (uint64_t)g_1471bfb7c;
    *(uint64_u *)v3 = (v17 & 0xc00001ffffffffff) | ((uint64_t)(*(uint32_u *)v19 & 0x1fffff) << 41);
    *(uint32_u *)v19 = v2;
    return;
}

int32_t sub_144f8f2a0(uint16_t a1)
{
    uint32_t v1, v2, v5, v6, v7;
    int8_t v3, v4, v8;

    v1 = a1;
    v2 = v1 >> 8;
    v3 = *(uint8_t *)(g_1471bfbc0 + (uint8_t)a1);
    v4 = *(uint8_t *)(g_1471bfbc0 + v2);
    if (__builtin_expect(!!((v1 & 0x180) == 0), 0)) {
        v5 = clz32((v1 << 24) | 0x800000);
        v6 = ctz32(v2 | 0x100) + v5;
        v7 = (uint32_t)v3 & 0xf;
        if (v6 > v7 && v6 > ((uint32_t)v4 & 0xf)) {
            return (128 - (v5 << 4)) | v6;
        }
        v8 = v7;
    } else {
        v8 = v3 & 0xf;
    }
    return v8 < (v4 & 0xf) ? (uint32_t)(uint8_t)(v4 - 128) : (uint32_t)v3;
}

void sub_144f8f330(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;
    int32_t v5;

    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 > a1 || v1 + *(uint64_u *)&g_149e1dac8 <= a1) {
        __trap("bp");
    }
    sub_140004b40(&g_1471bfad8);
    v2 = a1 - *(uint64_u *)&g_149e1dac0;
    *(uint64_u *)&g_1471bfaf8 = *(uint64_u *)&g_1471bfaf8 - a2;
    v3 = a2 >> 16;
    v4 = v2 >> 16;
    *(uint64_u *)&g_1471bfb00 = *(uint64_u *)&g_1471bfb00 + (a2 - ((uint32_t)0x10000 << (-(uint8_t)clz64(v3 - 1) & 0x1f)));
    if (a2 >= 0x20000) {
        if (__builtin_expect(!!(((*(uint32_u *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)(uint32_t)(v2 >> 16) << 3)) >> 15) & 0x1f) - 24 < 0xffffffe9), 0)) {
            for (;;) {
                v5 = v4 + 1;
                sub_144f8f400((uint32_t)v4);
                if (v3 == 1) {
                    sub_144d9dab0(&g_1471bfad8); return;
                }
                v4 = v5;
                v3 = v3 - 1;
            }
        }
    }
    sub_144f8f400((uint32_t)(v2 >> 16));
    sub_144d9dab0(&g_1471bfad8); return;
}

void sub_144f8f400(uint32_t a1)
{
    sub_1400e8890(a1); return;
}
