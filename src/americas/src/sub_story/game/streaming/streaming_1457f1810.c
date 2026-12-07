#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f1810.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/frontend/frontend_141994630.h"
#include "americas/src/sub_story/game/stats/stats_141995140.h"
#include "americas/src/sub_story/game/stats/stats_141995150.h"
#include "americas/src/sub_story/game/network/network_14230b9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

uint64_t sub_1457f1810(void *a1, struct s_1457f1810_1 *a2)
{
    if (a2->f0x28_16 != 0) {
        sub_1457f1c30(a1 + 32, (void *)a2 + 32);
    }
    sub_141995140(a1, a2->f0x0_32);
    sub_141995140(a1 + 4, a2->f0x4_32);
    sub_141995140(a1 + 8, a2->f0x8_32);
    sub_141995140(a1 + 12, a2->f0xc_32);
    sub_141995140(a1 + 16, a2->f0x10_32);
    sub_141995140(a1 + 20, a2->f0x14_32);
    sub_141995140(a1 + 24, a2->f0x18_32);
    return ((uint64_t (*)(FD_ANYARGS))sub_141995140)(a1 + 28, a2->f0x1c_32);
}

void sub_1457f18a0(void *a1, struct s_1457f18a0_1 *a2)
{
    sub_141995140(a1, a2->f0x0_32);
    sub_141995140(a1 + 4, a2->f0x4_32);
    sub_141995140(a1 + 8, a2->f0x8_32);
    sub_141995140(a1 + 12, a2->f0xc_32);
    sub_141995140(a1 + 16, a2->f0x10_32);
    sub_141995140(a1 + 20, a2->f0x14_32);
    sub_141995140(a1 + 24, a2->f0x18_32);
    sub_141995140(a1 + 28, a2->f0x1c_32);
    sub_141995140(a1 + 32, a2->f0x20_32);
    sub_141995140(a1 + 36, a2->f0x24_32);
    sub_141995140(a1 + 44, a2->f0x2c_32);
    sub_141995140(a1 + 40, a2->f0x28_32); return;
}

void sub_1457f1940(void *a1, struct s_1457f1940_1 *a2)
{
    sub_141995140(a1, a2->f0x0_32);
    sub_141995140(a1 + 4, a2->f0x4_32);
    sub_141995140(a1 + 8, a2->f0x8_32);
    sub_141995140(a1 + 12, a2->f0xc_32);
    sub_141995140(a1 + 16, a2->f0x10_32);
    sub_141995140(a1 + 20, a2->f0x14_32);
    sub_141995140(a1 + 24, a2->f0x18_32);
    sub_141995140(a1 + 28, a2->f0x1c_32);
    sub_141995140(a1 + 32, a2->f0x20_32);
    sub_141995140(a1 + 36, a2->f0x24_32);
    sub_141995140(a1 + 40, a2->f0x28_32);
    sub_141995140(a1 + 44, a2->f0x2c_32); return;
}

void sub_1457f19e0(void *a1, struct s_1457f19e0_1 *a2)
{
    sub_141994cc0(a1, a2->f0x0_64);
    sub_141995150(a1 + 8, a2->f0x8_32);
    sub_141994cc0(a1 + 16, a2->f0x10_64);
    sub_141995140(a1 + 24, a2->f0x18_32);
    sub_141995140(a1 + 28, a2->f0x1c_32);
    sub_141995140(a1 + 32, a2->f0x20_32);
    sub_141995140(a1 + 36, a2->f0x24_32);
    sub_141995140(a1 + 40, a2->f0x28_32);
    sub_141995140(a1 + 44, a2->f0x2c_32);
    sub_141995140(a1 + 48, a2->f0x30_32);
    sub_141995140(a1 + 52, a2->f0x34_32);
    sub_141995140(a1 + 56, a2->f0x38_32);
    sub_141995140(a1 + 60, a2->f0x3c_32);
    sub_141995140(a1 + 64, a2->f0x40_32); return;
}

void sub_1457f1aa0(void *a1, struct s_1457f1aa0_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)sub_144fb5bf0(&g_14678d1bb, 0xffffffff);
    v2 = (void *)a2->f0x0_64;
    if (((v2 == v1) | (v2 == NULL)) == 0) {
        if (v1 != NULL) {
            if ((uint32_t)strcmp(v2, v1) == 0) {
                sub_144fb0750(v1); return;
            }
        }
        sub_1457f1ef0(a1, a2);
        sub_141995140(a1 + 8, a2->f0x8_32);
        sub_141995140(a1 + 12, a2->f0xc_32);
        sub_141995140(a1 + 16, a2->f0x10_32);
        sub_141995150(a1 + 20, a2->f0x14_32);
        sub_141995140(a1 + 24, a2->f0x18_32);
        sub_141995140(a1 + 28, a2->f0x1c_32);
    }
    sub_144fb0750(v1); return;
}

void sub_1457f1b60(void *a1, struct s_1457f1b60_1 *a2)
{
    sub_141995140(a1, a2->f0x0_32);
    sub_141995140(a1 + 4, a2->f0x4_32);
    sub_141995140(a1 + 8, a2->f0x8_32);
    sub_141995140(a1 + 12, a2->f0xc_32);
    sub_141995140(a1 + 16, a2->f0x10_32);
    sub_141995140(a1 + 28, a2->f0x1c_32);
    sub_141995140(a1 + 32, a2->f0x20_32);
    sub_141995140(a1 + 36, a2->f0x24_32);
    sub_141995140(a1 + 40, a2->f0x28_32);
    sub_141995140(a1 + 44, a2->f0x2c_32);
    sub_141995140(a1 + 60, a2->f0x3c_32);
    sub_141995140(a1 + 64, a2->f0x40_32);
    sub_141995140(a1 + 68, a2->f0x44_32);
    sub_141995140(a1 + 24, a2->f0x18_32);
    sub_141995140(a1 + 48, a2->f0x30_32);
    sub_141995140(a1 + 20, a2->f0x14_32); return;
}

struct s_1457f1c30_0 *sub_1457f1c30(struct s_1457f1c30_0 *a1, struct s_1457f1c30_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1457f1f50(a1, a2);
    return a1;
}

void sub_1457f1c80(struct s_1457f1c80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint64_t v2, v4, v7, v8, v11;
    v256_t v5, v6, v9, v19, v20, v21, v22, v23;
    uint128_t v24, v25;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 3;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 8;
        v8 = ((v7 >> 3) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v3 + v4;
        v11 = 0;
        do {
            v12 = v10 + 16;
            v13 = v10 + 24;
            v14 = v10 + 8;
            v15 = v10 + 48;
            v16 = v10 + 56;
            v17 = v10 + 32;
            v18 = v10 + 40;
            v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v6);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v6);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v10 = 0;
            }
            v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v25 >> 64) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v25 >> 80) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v25 >> 96) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v25 >> 112) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 64;
        } while (v8 != v11);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1457f1ef0(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)sub_144fb5bf0(&g_14678d1bb, 0xffffffff);
    v2 = *(ptr_u *)a2;
    if (v2 != NULL && v2 != v1) {
        if (v1 != NULL) {
            if ((uint32_t)strcmp(v2, v1) == 0) {
                sub_144fb0750(v1); return;
            }
        }
        sub_140c1b970(a1, v2);
    }
    sub_144fb0750(v1); return;
}

void sub_1457f1f50(struct s_1457f1f50_0 *a1, struct s_1457f1f50_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint32_t)v2 << 3);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 3;
    v7 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v7) = *(uint64_u *)(v5 + v7);
        v7 = v7 + 8;
        if (v6 == v7) {
            return;
        }
    }
}
