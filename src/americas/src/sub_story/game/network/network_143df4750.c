#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_1417b1d20.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_1406b19e0_16 *sub_143df4750(struct s_143df4750_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_1406b19e0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (struct s_1406b19e0_16 *)sub_143df47d0(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_1406b19e0_16 *sub_143df47d0(struct s_143df4810_0 *a1)
{
    uint64_t v1;
    uint8_t local_108[256];

    sub_143df4810(a1, local_108, 256);
    v1 = strlen(local_108);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_108, (uint32_t)v1, 0);
}

void sub_143df4810(struct s_143df4810_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v10;
    int64_t v2, v3, v4, v5, v7, v8, v9, v11, v13, v15, v17, v23, v25;
    void *v6, *v12, *v16, *v24;
    uint32_t v14, v18, v19, v20, v21;
    uint32_t v22;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1->f0x28_32 == -1) {
        sub_1403a8ee0(a2, a3, "Disposed CancellationTokenSource", a3);
    } else {
        v1 = a1->f0x10_16;
        *(ptr_u *)&local_58[16] = a2;
        *(uint64_u *)&local_58[8] = a3;
        v2 = (uint64_t)v1 << 3;
        v3 = v2 + 3;
        v4 = (uint32_t)(v2 + 18) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_58 - v4;
        if (v1 == 0) {
            sub_141c12e50(v5, "0x00000000", v3);
        } else {
            v6 = (void *)a1->f0x8_64;
            *(uint16_u *)v5 = 0x7830;
            v7 = (uint64_t)v1 + 1;
            v8 = v5 + 2;
            v9 = v2 | 1;
            do {
                sub_1403a8ee0(v8, v9, "%08x", *(uint32_u *)(v6 + (v7 << 2) - 8));
                v7 = v7 - 1;
                v8 = v8 + 8;
                v9 = v9 - 8;
            } while (v7 > 1);
        }
        v10 = a1->f0x10_16;
        if (v10 == 0) {
            v11 = (uint64_t)"false";
        } else {
            v12 = (void *)a1->f0x8_64;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(v12 + (v13 << 2));
                if (v14 == 0) goto continue_143df48fc;
                v15 = ((uint32_t)(uint16_t)v13 << 5) | ctz32(v14);
                for (;;) {
                    if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v15 << 1)) < 0) {
                        v11 = (uint64_t)"true";
                        goto break_b10;
                    }
                    v16 = (void *)a1->f0x8_64;
                    v17 = (uint32_t)((int32_t)((int32_t)v15 > -1 ? (uint32_t)v15 : (uint32_t)(v15 + 31)) >> 5);
                    v18 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v15 & 0x1f) + 1)) & *(uint32_u *)(v16 + (v17 << 2));
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        v20 = (uint32_t)a1->f0x10_16 - 1;
                        do {
                            if (v20 == (uint32_t)v17) {
                                v11 = (uint64_t)"false";
                                goto break_b10;
                            }
                            v17 = (uint32_t)v17 + 1;
                            v21 = *(uint32_u *)(v16 + (v17 << 2));
                        } while (v21 == 0);
                        v19 = v21;
                    }
                    v22 = ((uint32_t)v17 << 5) | ctz32(v19);
                    if (v22 >= a1->f0x12_16) {
                        v11 = (uint64_t)"false";
                        goto break_b10;
                    }
                    if (v22 == -1) {
                        v11 = (uint64_t)"false";
                        goto break_b10;
                    }
                    v15 = (uint32_t)v22;
                }
            continue_143df48fc:
                v13 = v13 + 1;
                if (v10 == v13) {
                    v11 = (uint64_t)"false";
                    break;
                }
            }
        }
    break_b10:
        v23 = a1->f0x28_32;
        v24 = *(ptr_u *)&local_58[16];
        v25 = *(uint64_u *)&local_58[8];
        *(uint64_u *)(v5 - 8) = v5;
        *(uint64_u *)(v5 - 16) = v11;
        sub_1403a8ee0(v24, v25, "CancellationTokenSource ID: 0x%08x, IsCancellationRequested: %s, Bitset: %s", v23);
    }
    return;
}

int32_t sub_143df49f0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint16_t v5;

    v1 = *(uint32_u *)&g_14aad4514;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(ptr_u *)&g_14aad4518;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 1);
        v5 = atomic_cas16((uint64_t)v4, 0, 1);
        if ((uint16_t)-v5 == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            __trap("bp");
        }
    }
    return v3;
}

uint64_t sub_143df4a1d(void)
{
    return sub_143df4a1f(0);
}

uint64_t sub_143df4a30(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = a1 - 8;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_8;
        }
    }
    local_10 = v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_10;
        }
    }
    return v2;
}

void sub_143df4b00(void)
{
    *(uint64_u *)&g_1498c9ef8 = 2;
    return;
}

void *sub_143df4b10(struct s_143df4b10_0 *a1)
{
    struct s_143df4b10_32 *v1;
    uint64_t v2, v6, v8, v10;
    void *v3, *v5, *v9;
    int16_t v4;
    uint32_t v7, v11, v12, v13, v14;
    int32_t v15;

    v1 = *(ptr_u *)*(uint64_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = (void *)a1->f0x8_64;
        *(uint64_u *)v3 = v2;
        return v3;
    }
    v4 = v1->f0x18_16;
    if (v4 == 0) {
        v2 = 0;
        v3 = (void *)a1->f0x8_64;
        *(uint64_u *)v3 = v2;
        return v3;
    }
    v5 = (void *)v1->f0x10_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v5 + (v6 << 2));
        if (v7 != 0) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            v2 = 0;
            v3 = (void *)a1->f0x8_64;
            *(uint64_u *)v3 = v2;
            return v3;
        }
    }
    v8 = ((uint32_t)(uint16_t)v6 << 5) | ctz32(v7);
    for (;;) {
        if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v8 << 1)) < 0) break;
        v9 = (void *)v1->f0x10_64;
        v10 = (uint32_t)((int32_t)((int32_t)v8 > -1 ? (uint32_t)v8 : (uint32_t)(v8 + 31)) >> 5);
        v11 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v8 & 0x1f) + 1)) & *(uint32_u *)(v9 + (v10 << 2));
        if (v11 != 0) {
            v12 = v11;
        } else {
            v13 = (uint32_t)v1->f0x18_16 - 1;
            do {
                if (v13 == (uint32_t)v10) {
                    v2 = 0;
                    v3 = (void *)a1->f0x8_64;
                    *(uint64_u *)v3 = v2;
                    return v3;
                }
                v10 = (uint32_t)v10 + 1;
                v14 = *(uint32_u *)(v9 + (v10 << 2));
            } while (v14 == 0);
            v12 = v14;
        }
        v15 = ((uint32_t)v10 << 5) | ctz32(v12);
        if (v15 >= v1->f0x1a_16) {
            v2 = 0;
            v3 = (void *)a1->f0x8_64;
            *(uint64_u *)v3 = v2;
            return v3;
        }
        if (v15 == -1) {
            v2 = 0;
            v3 = (void *)a1->f0x8_64;
            *(uint64_u *)v3 = v2;
            return v3;
        }
        v8 = (uint32_t)v15;
    }
    v2 = 1;
    v3 = (void *)a1->f0x8_64;
    *(uint64_u *)v3 = v2;
    return v3;
}

uint64_t sub_143df4bf0(struct s_1417b1d20_0 *a1, struct s_1417b1d20_1 *a2)
{
    return sub_1417b1d20(a1, a2);
}

int8_t sub_143df4c00(struct s_143df4c00_0 *a1)
{
    struct s_143df4c00_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4c00_32 *)a1->f0x0_64;
    v2 = sub_143df4bf0(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

uint64_t sub_143df4c30(void *a1, struct s_143df4c30_1 *a2)
{
    struct s_143df4c30_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_143df4c30_32 *)a2->f0x0_64;
    v2 = sub_14121e850(59);
    if (__builtin_expect(!!((uint64_t)v1 != v2), 1)) {
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_1c) != v2) {
            return 0;
        }
    }
    return sub_1417b1d20(*(uint64_u *)a1, a2->f0x8_64);
}

int8_t sub_143df4ca0(struct s_143df4ca0_0 *a1)
{
    struct s_143df4ca0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4ca0_32 *)a1->f0x0_64;
    v2 = sub_143df4c30(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

uint64_t sub_143df4cd0(struct s_143df4cd0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df4d00(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_143df4d00(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_143df4d30(a1);
    v2 = strlen(v1);
    return sub_1406b19e0(v1, (uint32_t)v2, 0);
}

void *sub_143df4d30(void *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = (void *)"CancellationToken.None";
    } else {
        sub_143df4d60(a1 + 8);
        v1 = (void *)&g_1498c9a10;
    }
    return v1;
}

void sub_143df4d60(struct s_143df4810_0 *a1)
{
    sub_143df4810(a1, &g_1498c9a10, 1024); return;
}
