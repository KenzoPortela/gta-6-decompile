#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_141265d40.h"
#include "americas/src/sub_story/game/audio/audio_1451d82a0.h"

uint64_t sub_1404b37b0(struct s_1404b37b0_0 *a1, struct s_1404b37b0_1 *a2)
{
    sub_1404b3940(a1, a2->f0x0_64, *(uint32_u *)(a1->f0xa918_64 + 1296), *(uint8_t *)(a1->f0xa920_64 + 18), *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + 8) + 4));
    return sub_1404b3800(a1, a2);
}

void *sub_1404b3800(struct s_1404b3800_0 *a1, struct s_1404b3880_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    v256_t v3;
    uint8_t local_48[56];

    sub_1404b3880(local_48, a2);
    v1 = a1->f0xa90c_32;
    v2 = (void *)a1->f0xa910_64;
    a1->f0xa90c_32 = v1 + 1;
    v3 = *(v256_u *)&local_48[24];
    v4 = v2 + (uint64_t)v1 * 56;
    *(v256_u *)v4 = *(v256_u *)local_48;
    *(v256_u *)(v4 + 24) = v3;
    a1->f0xa928_32 = a1->f0xa928_32 + 1;
    return v2;
}

struct s_1404b3860_0 *sub_1404b3860(struct s_1404b3860_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a4;
    a1->f0x14_8 = a3;
    return a1;
}

struct s_1404b3880_0 *sub_1404b3880(struct s_1404b3880_0 *a1, struct s_1404b3880_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_1404b3880_34 *v3;
    struct s_1404b3880_33 *v6;

    sub_1451d82a0(a1, a2);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a2->f0x0_64;
    a1->f0x28_64 = 0x1ffff0001ffff;
    a1->f0x30_8 = 1;
    a1->f0x31_8 = a2->f0x1c_8;
    v1 = a2->f0x10_64;
    if (*(uint8_t *)(a2->f0x8_64 + 48) == 2) {
        if (v1 == 0) {
            v2 = 0x1ffff;
        } else {
            v3 = *(ptr_u *)&g_1499ab2b0;
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
        a1->f0x2c_32 = v2;
    } else {
        if (v1 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = *(ptr_u *)&g_1499aaf40;
            v7 = (uint32_t)((v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        a1->f0x28_32 = v5;
    }
    return a1;
}

void sub_1404b3940(struct s_1404b3940_0 *a1, struct s_1404b3940_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30,
        v31, v32;
    uint64_t v3, v5, v7, v22, v33;
    void *v6, *v11, *v15, *v18, *v29;
    uint8_t v9;
    uint128_t v12;

    v1 = a5;
    for (;;) {
        v2 = a1->f0xa930_32;
        if (v2 != 0) {
            v3 = a2->f0x0_64;
            v4 = v2 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0xa938_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v6 + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = a2->f0x8_32;
                    v15 = v11 + 16;
                    v16 = (uint16_t)v13;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = v15 + (v17 << 5);
                        if (*(uint32_u *)(v18 + 8) == v14) {
                            if (*(uint32_u *)(v18 + 12) == a2->f0xc_32 && *(uint64_u *)v18 == v3) {
                                v19 = v2 << 4;
                                v20 = v17 | (v10 << 4);
                                if (v20 == v19) {
                                    return;
                                }
                                v21 = v19 - 1;
                                v22 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v22 >> 4) * 528 + ((uint32_t)v22 & 0xf)))) {
                                        return;
                                    }
                                    if (v21 != (uint32_t)v22) {
                                        v22 = (uint32_t)(v22 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return;
                            }
                        }
                        v23 = (v16 - 1) & v16;
                        if (v23 == 0) break;
                        v16 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v25 = a1->f0xa934_32;
            if (v25 == v2 * 1520 / 100) {
                v26 = v25;
                goto continue_b24;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v11 + v27) = v9;
            a1->f0xa934_32 = a1->f0xa934_32 + 1;
            v28 = (v10 << 4) | v27;
            v29 = (void *)a1->f0xa938_64;
            v30 = a1->f0xa930_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            v33 = ((v31 & 0xf) << 5) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 528);
            *(uint128_u *)(v33 + 16) = *(uint128_u *)a2;
            *(uint32_u *)(v33 + 32) = v1;
            *(uint32_u *)(v33 + 36) = a3;
            *(uint8_t *)(v33 + 40) = a4;
            break;
        }
        v26 = 0;
    continue_b24:
        sub_141265d40((void *)a1 + 0xa930, v26 << 1);
    }
    return;
}
