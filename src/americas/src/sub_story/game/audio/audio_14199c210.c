#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14199c210.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_145a69970.h"

void sub_14199c210(struct s_14199c210_0 *a1, struct s_14199c210_1 *a2)
{
    struct s_14199c210_32 *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4, v6;
    int32_t v8;
    uint128_t v9;
    uint32_t local_2c;

    v1 = (struct s_14199c210_32 *)a1->f0x8_64;
    if (a2->f0xc_32 == -1) {
        v2 = v1->f0x5_32;
        if (v2 != -1) {
            a2->f0xc_32 = v2;
            a2->f0x10_32 = (uint32_t)sub_141cc32f0(v1->f0xd_8);
            a2->f0x14_32 = v1->f0x9_32;
        }
    }
    if (a2->f0x18_32 == -1) {
        v3 = v1->f0xe_32;
        if (v3 != -1) {
            a2->f0x18_32 = v3;
            a2->f0x1c_32 = (uint32_t)sub_141cc32f0(v1->f0x16_8);
            a2->f0x20_32 = v1->f0x12_32;
        }
    }
    if (v1->f0x22_8 != 0 || a2->f0x34_32 == 0) {
        a2->f0x34_32 = 0;
        if (v1->f0x19_8 != 0) {
            v4 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)v1 + (v4 << 2) + 26), &local_2c);
                v5 = local_2c;
                v6 = sub_144dd3550(sub_144ddb100(2), v5, 121);
                if (v6 != 0) {
                    v7 = a2->f0x34_32;
                    a2->f0x34_32 = v7 + 1;
                    *(uint64_u *)((void *)a2 + ((uint64_t)v7 << 3) + 56) = v6;
                }
                v1 = (struct s_14199c210_32 *)a1->f0x8_64;
                v4 = v4 + 1;
            } while (v4 < v1->f0x19_8);
        }
        a2->f0x48_64 = v_zext8to32x4((uint32_t)v1->f0x17_16);
    }
    if ((v1->f0x1_32 & 3) == 1) {
        a2->f0x98_8 = 1;
    }
    v8 = v1->f0x7b_8;
    if ((int32_t)a2->f0x90_32 < v8) {
        a2->f0x90_32 = v8;
    }
    v9 = sub_14199c360(a1);
    a2->f0x58_f64 = f64_min_x86(a2->f0x58_f64, as_f64((uint64_t)v9));
    return;
}

double sub_14199c360(struct s_14199c3a0_0 *a1)
{
    double v1, v2;
    uint128_t v3;

    v1 = f64_min_x86(0.0, as_f64((uint64_t)sub_14199c400(a1)));
    v2 = f64_min_x86(v1, as_f64((uint64_t)sub_14199c560(a1)));
    ((void (*)(FD_ANYARGS))sub_14199c3a0)(a1,   &v3);
    return f64_min_x86(v2, as_f64((uint64_t)v3));
}

void sub_14199c3a0(struct s_14199c3a0_0 *a1)
{
    int32_t v1, v2;

    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 62)) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x8_64 + 66);
    if (v1 != 0) {
        v2 = -v1;
        sub_140d2a5d0(a1, (uint32_t)(v2 < 0 ? v1 : v2));
    }
    return;
}

uint128_t sub_14199c400(struct s_14199c400_0 *a1)
{
    struct s_14199c400_32 *v1;
    int32_t v2, v4;
    uint128_t v3;
    uint32_t v5, v9;
    struct s_14199c400_33 *v6;
    void *v7;
    uint64_t v8;
    struct s_14199c400_34 *v10;
    uint32_t local_50;
    uint32_t local_4c;

    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 100)) == 0) {
        return 0;
    }
    v1 = (struct s_14199c400_32 *)a1->f0x8_64;
    if (v1->f0x70_8 == 0) {
        v2 = v1->f0x68_32;
        if (v2 == 0) {
            v3 = insert128(__clobbered_xmm1, as_u64((double)v1->f0x6c_f32), 0, 64);
        } else {
            v4 = -v2;
            v3 = sub_140d2a5d0(a1, (uint32_t)(v4 < 0 ? v2 : v4));
            if (*(int32_u *)(a1->f0x8_64 + 104) <= -1) {
                v3 = v3 ^ u128(0x8000000000000000, 0x8000000000000000);
            }
        }
    } else {
        sub_144dd3330(v1->f0x64_32, &local_4c);
        v5 = local_4c;
        v6 = (struct s_14199c400_33 *)sub_144dd3550(sub_144ddb100(6), v5, 3);
        if (v6 == NULL) {
            v3 = 0;
        } else {
            if (v6->f0x12_8 == 0) {
                return 0;
            }
            v7 = (void *)v6 + 19;
            v3 = 0;
            v8 = 0;
            do {
                sub_144dd3330(*(uint32_u *)v7, &local_50);
                v9 = local_50;
                v10 = (struct s_14199c400_34 *)sub_144dd3550(sub_144ddb100(6), v9, 1);
                if (v10 != NULL) {
                    v3 = insert128(v3, as_u64(f64_min_x86(as_f64((uint64_t)v3), (double)(int32_t)-(v10->f0x5_16 + f32_to_i32_trunc(v10->f0x9_f32)) * 0.001)), 0, 64);
                }
                v8 = v8 + 1;
                v7 = v7 + 12;
            } while (v8 < v6->f0x12_8);
        }
    }
    return v3;
}

uint128_t sub_14199c560(struct s_14199c560_0 *a1)
{
    struct s_14199c560_32 *v1;
    uint32_t v2, v4, v10;
    struct s_145a69f90_0 *v3;
    uint128_t v5, v9, v14;
    uint64_t v6, v11;
    struct s_14199c560_33 *v7;
    double v8, v13;
    struct s_14199c560_34 *v12;
    int32_t v15, v16;
    uint8_t local_2a8[44];
    uint32_t local_27c;
    uint8_t local_278[560];

    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 39)) == 0) {
        return 0;
    }
    v1 = (struct s_14199c560_32 *)a1->f0x8_64;
    if (v1->f0x33_8 != 0) {
        sub_144dd3330(v1->f0x27_32, &local_27c);
        v2 = local_27c;
        v3 = (struct s_145a69f90_0 *)sub_144dd3550(sub_144ddb100(2), v2, 110);
        if (v3 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_278[256] = 0;
        *(uint32_u *)&local_278[520] = 0;
        *(uint64_u *)&local_278[528] = 0;
        *(uint32_u *)&local_278[536] = 0;
        *(uint128_u *)&local_278[544] = 0;
        sub_145a69f90(v3, local_278);
        v4 = *(uint32_u *)&local_278[256];
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            v5 = 0;
            do {
                v7 = *(ptr_u *)(local_2a8 + (v6 << 3) + 48);
                v8 = (double)v7->f0x74_f32;
                v9 = sub_140d2a5d0(a1, v7->f0x78_32);
                v6 = v6 + 1;
                v5 = insert128(v5, as_u64(f64_min_x86(as_f64((uint64_t)v5), as_f64((uint64_t)(insert128(__clobbered_xmm1, as_u64(f64_max_x86(v8, as_f64((uint64_t)v9))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))))), 0, 64);
            } while (v4 != v6);
        }
        v10 = *(uint32_u *)&local_278[520];
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(local_2a8 + (v11 << 3) + 312);
                v13 = (double)v12->f0x0_f32;
                v14 = sub_140d2a5d0(a1, v12->f0x4_32);
                v11 = v11 + 1;
                v5 = insert128(v5, as_u64(f64_min_x86(as_f64((uint64_t)v5), as_f64((uint64_t)(insert128(__clobbered_xmm1, as_u64(f64_max_x86(v13, as_f64((uint64_t)v14))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))))), 0, 64);
            } while (v10 != v11);
        }
    } else {
        v15 = v1->f0x2b_32;
        if (v15 != 0) {
            v16 = -v15;
            v5 = sub_140d2a5d0(a1, (uint32_t)(v16 < 0 ? v15 : v16));
            if (*(int32_u *)(a1->f0x8_64 + 43) <= -1) {
                v5 = v5 ^ u128(0x8000000000000000, 0x8000000000000000);
            }
        } else {
            v5 = insert128(__clobbered_xmm1, as_u64((double)v1->f0x2f_f32), 0, 64);
        }
    }
    return v5;
}
