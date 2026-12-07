#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/stats/stats_14026bc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/stats/stats_14026c540.h"
#include "americas/src/sub_story/game/stats/stats_14026c770.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/audio/audio_1410d5180.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572f090.h"
#include "americas/src/sub_story/game/task/ai_14572f2a0.h"

int32_t sub_14512f280(struct s_14512f280_0 *a1, struct s_14026bca0_2 *a2, struct s_14026bff0_3 *a3)
{
    int32_t v1;
    uint32_t v2, v4;
    struct s_14512f280_32 *v3;
    uint32_t local_24;

    local_24 = 0;
    if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
        sub_14026c140(&local_24);
    } else {
        v1 = a1->f0x24_32;
        if (!(v1 > 255)) {
            v2 = v1 - 1;
                if (__builtin_expect(!!(v1 <= 8191), 0)) {
                switch ((uint64_t)v2) {
                case 0:
                    sub_1451305a0(&local_24, a1, a2, a3);
                    goto L_b5;
                case 1:
                    sub_14026be10(&local_24, a1, a2);
                    goto L_b5;
                case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30:
                    goto L_14512f476;
                case 3:
                    sub_14512f670(&local_24, a1, a2);
                    goto L_b5;
                case 15:
                    sub_14026bca0(&local_24, a1, a2);
                    goto L_b5;
                case 31:
                    sub_14026c510(&local_24, a1, a2);
                    goto L_b5;
                default:
                    __unreachable();
                }
            }
            if (v1 != 128) {
                if (v1 != 64) goto L_14512f476;
                sub_14026c770(&local_24, a1, a2);
                goto L_b5;
            }
        } else {
            if (v1 > 4095) {
                if (v1 <= 8191) {
                    if (v1 != 4096) goto L_14512f476;
                    sub_14026bff0(&local_24, a1, a2, a3);
                    goto L_b5;
                }
                if (v1 == 8192) {
                    sub_14026bec0(&local_24, a1, a2);
                    goto L_b5;
                }
                if (__builtin_expect(!!(v1 == 16384), 0)) {
                    sub_14026c540(&local_24, a1, a2);
                    goto L_b5;
                }
                if (v1 != 32768) goto L_14512f476;
                sub_14026c810(&local_24, a1, a2);
                goto L_b5;
            }
            if (v1 == 512) {
                sub_1451304b0(&local_24, a1, a2);
                goto L_b5;
            }
            if (v1 != 256) goto L_14512f476;
        }
        sub_14026bf60(&local_24, a1, a2);
        goto L_b5;
    L_14512f476:
        sub_14512ff40(&local_24, a1, a2, 0);
    L_b5:
        if (sub_overflow_s32(0, local_24)) {
            return local_24;
        }
        sub_14512f530(&local_24, a1, a2);
        if (sub_overflow_s32(0, local_24)) {
            return local_24;
        }
        sub_14512f4e0(&local_24, a1->f0x28_64, a2);
        sub_14512f590(&local_24, a1, a2);
    }
    if (__builtin_expect(!!(sub_overflow_s32(0, local_24)), 1)) {
        return local_24;
    }
    v3 = (struct s_14512f280_32 *)a1->f0x28_64;
    v4 = v3->f0x188_32;
    if (v4 == 4) {
        sub_14512f5f0(a1->f0x24_32, v3->f0x1ec_8, v3->f0x1ed_8, &local_24);
        return local_24;
    }
    if (v4 == 8192) {
        sub_14026bc40(a1->f0x24_32, v3, &local_24);
    }
    return local_24;
}

void sub_14512f4e0(void *a1, struct s_14512f4e0_1 *a2, struct s_14512f4e0_2 *a3)
{
    uint8_t v1;

    v1 = a3->f0x2d_8;
    if (__builtin_expect(!!(v1 != 0 && a3->f0x2f_8 == 1), 0)) {
        if ((uint8_t)sub_14512f610(a2->f0x1c0_64, a3->f0x20_64, v1) != 0) {
            sub_144ebc090(a1, 500); return;
        }
    }
    return;
}

uint64_t sub_14512f530(void *a1, void *a2, struct s_14512f530_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a2 + ((uint64_t)(uint8_t)sub_14512f580(a3->f0x30_32) << 2) + 12);
    v2 = sub_144ebc260(a3, *(uint32_u *)(a2 + 20), v1);
    if ((int32_t)v2 < 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14026c140)(a1);
    }
    return sub_144ebc090(a1, (uint32_t)v2);
}

int8_t sub_14512f580(uint32_t a1)
{
    return (a1 & 0xe10f) != 0;
}

void sub_14512f590(void *a1, struct s_14512f590_1 *a2, struct s_144ebc530_0 *a3)
{
    struct s_14512f590_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a2->f0x28_64 + 32);
    v2 = sub_144ebc530(a3, a2->f0x40_32, *(uint32_u *)a2->f0x30_64, *(uint32_u *)a2->f0x38_64, v1->f0x190_32 != 0, v1, (void *)v1 + 4);
    sub_144ebc090(a1, (uint32_t)v2); return;
}

void sub_14512f5f0(uint32_t a1, uint64_t a2, uint8_t a3, void *a4)
{
    if (((uint8_t)a1 & 0x70) != 0) {
        a2 = (a2 & 0xffffffffffffff00) | (~(uint8_t)a2 & a3);
    } else if (a1 != 4096) {
        return;
    }
    if (((uint8_t)a2 & 1) != 0) {
        return;
    }
    sub_14026c140(a4); return;
}

int8_t sub_14512f610(struct s_14512f610_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v7;
    uint32_t v5;

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x280_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 2;
    v3 = a2 + ((uint64_t)a3 << 3);
    v4 = v2 + ((int64_t)v1 << 4);
    for (;;) {
        v5 = *(uint32_u *)a2;
        v6 = 0;
        do {
            v7 = (void *)a1 + v6;
            if (*(uint32_u *)v7 != v5) goto continue_b5;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((*(uint32_u *)(v7 + 4) & *(uint32_u *)(a2 + 4)) != 0), 1)) {
                return v2;
            }
        continue_b5:
            v6 = v6 + 20;
        } while (v4 != v6);
        a2 = a2 + 8;
        if (__builtin_expect(!!(a2 == v3), 1)) {
            return 0;
        }
        v2 = 0;
    }
}

__regs_t sub_14512f670(void *a1, struct s_14512f670_1 *a2, struct s_14512f670_2 *a3)
{
    uint64_t v1, v8, v9, v10;
    uint128_t v2;
    struct s_14512f670_32 *v3;
    uint32_t v4, v6, v7;
    uint8_t v5;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_145130000)(a3, a2->f0x28_64,   &v2);
    sub_144ebc090(a1, (uint32_t)v1);
    if (sub_overflow_s32(0, *(uint32_u *)a1)) {
        return __regs(  0,   v2);
    }
    if (a2->f0x1c_32 != a2->f0x18_32 || a3->f0x2d_8 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, 500,   &v3);
    } else {
        v4 = a2->f0x14_32;
        if (v4 == a2->f0x10_32) {
            return __tailcall(sub_14026c140(a1));
        }
        v3 = (struct s_14512f670_32 *)(uint64_t)v4;
    }
    if (a3->f0x172_8 == 1) {
        v3 = (struct s_14512f670_32 *)a2->f0x28_64;
        v5 = v3->f0x1b0_8 == v3->f0x1b1_8;
    } else {
        v5 = 0;
    }
    if (a3->f0x1d8_8 != 0) {
        v6 = *(uint8_t *)(a2->f0x28_64 + 432);
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, ((uint32_t)*(uint8_t *)((void *)a3 + (v6 >> 3) + 472) >> (v6 & 7)) & 1 ? ((v5 & 1) != 0 ? (uint32_t)0xfffffe0c : 500) : 0xfffffe0c,   &v3);
    }
    if (a3->f0x171_8 != 0) {
        v7 = *(uint8_t *)(a2->f0x28_64 + 433);
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, ((uint32_t)*(uint8_t *)((void *)a3 + (v7 >> 3) + 369) >> (v7 & 7)) & 1 ? ((v5 & 1) != 0 ? (uint32_t)0xfffffe0c : 500) : 0xfffffe0c,   &v3);
    }
    if (a2->f0x4_32 != 1) {
        return __tailcall(sub_14026c140(a1));
    }
    if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
        v8 = sub_14512f800(1, a2->f0x8_32, 0, 0, a3);
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v8,   &v3);
        if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
            v9 = sub_144ebc0b0(a3->f0x28_32);
            sub_144ebc090(a1, (uint32_t)v9);
            v10 = sub_14512fa80(a3, a2);
            return __tailcall(sub_144ebc090(a1, (uint32_t)v10));
        }
    }
    return __regs(  (uint64_t)v3,   v2);
}

uint64_t sub_14512f800(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14512f800_32 *v1;
    int32_t v2;
    uint8_t v3;
    int64_t v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v21, v22;
    uint32_t v6, v17, v18, v19, v20, v23, v24, v25, v26;
    uint64_t v10;
    uint32_t local_3c;

    if ((uint32_t)a1 == 0) {
        return 0x80000000;
    }
    if (a2 == 0) {
        return 0x80000000;
    }
    v1 = (struct s_14512f800_32 *)a5;
    if (v1 == NULL) {
        return 0x80000000;
    }
    local_3c = 0;
    v2 = v1->f0x30_32;
    v3 = v1->f0x15e_8;
    if ((v3 & 2) != 0) {
        if (((uint8_t)sub_141178210(v1->f0x80_32, v1->f0x84_32, (uint32_t)a1) & 1) == 0) {
            return 0x80000000;
        }
        a1 = (uint32_t)a1;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    if ((v3 & 1) != 0) {
        if (((uint8_t)sub_141178210(v1->f0x78_32, v1->f0x7c_32, a2) & 1) == 0) {
            return 0x80000000;
        }
        a3 = (uint32_t)a3;
        a1 = (uint32_t)a1;
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!(v2 > 63), 0)) {
        if (__builtin_expect(!!(v2 > 2047), 0)) {
            if (v2 < 8192) {
                if (v2 != 4096) {
                    if (v2 != 2048) goto L_14512f8df;
                    goto L_14512f92a;
                }
                v4 = 1;
                v5 = 1;
                v6 = (uint32_t)sub_14512fa70(a1, v4, v5);
                v7 = a2;
                v8 = v1->f0x78_32;
                v9 = v1->f0x7c_32;
                v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
                return v10;
            }
            if (__builtin_expect(!!(v2 == 8192), 0)) {
                v11 = v1->f0x80_32;
                v12 = v1->f0x84_32;
                v6 = (uint32_t)sub_14512fa70(a1, v11, v12);
                v7 = a2;
                v8 = 1;
                v9 = 1;
                v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
                return v10;
            }
            if (v2 != 16384) goto L_14512f8df;
        } else {
            if (v2 < 512) {
                if (v2 != 128 && v2 != 256) goto L_14512f8df;
                goto L_14512f92a;
            }
            if (v2 != 512) goto L_14512f8df;
        }
        v13 = v1->f0x80_32;
        v14 = v1->f0x84_32;
        v6 = (uint32_t)sub_14512fa70(a1, v13, v14);
        v7 = a2;
        v8 = v1->f0x78_32;
        v9 = v1->f0x7c_32;
        v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
        return v10;
    }
    if (v2 == 4 || (uint32_t)(v2 - 1) < 2) {
        v15 = 1;
        v16 = 1;
        v6 = (uint32_t)sub_14512fa70(a1, v15, v16);
        v7 = a2;
        v8 = 1;
        v9 = 1;
        v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
        return v10;
    }
    if (v2 == 32) {
        if ((uint8_t)a3 == 0) {
            sub_14026c140(&local_3c);
            return local_3c;
        }
        v17 = v1->f0x80_32;
        v18 = v1->f0x84_32;
        if ((v17 | v18) == 0) {
            v6 = 500;
            v7 = a2;
            v8 = v1->f0x78_32;
            v9 = v1->f0x7c_32;
            v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
            return v10;
        }
        v6 = (uint32_t)sub_14512fa70(a1, v17, v18) + 500;
        v7 = a2;
        v8 = v1->f0x78_32;
        v9 = v1->f0x7c_32;
        v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
        return v10;
    }
L_14512f8df:
    v20 = v1->f0x84_32;
    v19 = v1->f0x80_32;
    if ((v19 | v20) == 0) {
        v6 = 0;
        v7 = a2;
        v8 = v1->f0x78_32;
        v9 = v1->f0x7c_32;
        v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
        return v10;
    }
    v21 = v19;
    v22 = v20;
    v6 = (uint32_t)sub_14512fa70(a1, v21, v22);
    v7 = a2;
    v8 = v1->f0x78_32;
    v9 = v1->f0x7c_32;
    v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
    return v10;
L_14512f92a:
    v23 = (uint8_t)a4 == 0 ? (uint32_t)0 : 500;
    v24 = v1->f0x84_32;
    v25 = (uint8_t)a3 == 0 ? v23 : v23 + 500;
    v26 = v1->f0x80_32;
    if ((v26 | v24) == 0) {
        v6 = v25;
        v7 = a2;
        v8 = v1->f0x78_32;
        v9 = v1->f0x7c_32;
        v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
        return v10;
    }
    v6 = v25 + (uint32_t)sub_14512fa70(a1, v26, v24);
    v7 = a2;
    v8 = v1->f0x78_32;
    v9 = v1->f0x7c_32;
    v10 = (uint32_t)sub_144ebc160(v7, v8, v9) + v6;
    return v10;
}

int32_t sub_14512fa70(int32_t a1, int32_t a2, int32_t a3)
{
    return sub_144ebc110((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, 1500);
}

int32_t sub_14512fa80(struct s_14512fa80_0 *a1, struct s_14512fa80_1 *a2)
{
    struct s_14512fa80_32 *v1;
    int32_t v2;
    int32_t v3, v10, v11, v12, v13, v33, v35, v36;
    struct s_14512fa80_36 *v4;
    float v5, v6, v8, v15, v16, v17, v18, v21, v22, v23, v25, v26, v30, v31, v32, v38, v39, v41;
    uint128_t v7, v19, v20, v27, v28, v40;
    bool v9, v24;
    struct s_14512fa80_34 *v14;
    uint64_t v29, v34;
    struct s_14512fa80_35 *v37;

    v1 = (struct s_14512fa80_32 *)a2->f0x28_64;
    v2 = a1->f0x30_32;
    if (v2 > 1023) {
        if (__builtin_expect(!!(v2 < 8192), 0)) {
            if (__builtin_expect(!!(v2 == 4096), 1)) {
                v3 = *(uint32_u *)((void *)a2 + ((uint64_t)(uint8_t)sub_14512f580(4096) << 2) + 12);
                v4 = (struct s_14512fa80_36 *)sub_14512fe80(a1, v3, 0xffffffff);
                if (v4 == NULL) {
                    return 0;
                }
                v5 = v1->f0x4c_f32;
                v6 = v4->f0x38_f32;
                v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v4->f0x48_f32, v5)));
                v8 = as_f32((uint32_t)v7) - v5;
                if (0.2617994f > f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
                    return 500;
                }
                v9 = a1->f0x1c3_8 == 0;
                v10 = 0xfffff254;
                v11 = 0;
            } else {
                if (v2 != 1024) {
                    return 0;
                }
                v9 = v1->f0x190_32 == 0;
                v10 = 2000;
                v11 = 0xfffff060;
            }
            v12 = v9 ? v11 : v10;
        } else {
            if (v2 != 8192 && v2 != 16384) {
                return 0;
            }
            v13 = *(uint32_u *)((void *)a2 + ((uint64_t)(uint8_t)sub_14512f580((uint32_t)v2) << 2) + 12);
            v14 = (struct s_14512fa80_34 *)sub_14512fe80(a1, v13, 0xffffffff);
            if (v14 == NULL) {
                return 0;
            }
            v15 = v1->f0x4c_f32;
            v16 = v14->f0x18_f32;
            v17 = a1->f0x1e4_f32 * 0.017453292f;
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v16), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v14->f0x28_f32, v15)))) - v15;
            v19 = *(uint128_t *)((void *)v1 + 416);
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21;
            v24 = 1.1754944e-38f <= v21;
            v25 = a1->f0x1e0_f32;
            v26 = v14->f0x30_f32 - v25;
            if (__builtin_expect(!!(a1->f0x17b_8 == 1), 0)) {
                v27 = *(uint128_t *)&a1->f0x1c0_8;
                v28 = v1->f0x70_32;
                v29 = ((uint8_t)((uint32_t)v_fcmp_ugt32x4(v28, v_shuffle32x4(v27, v27, 1, 1, 3, 3)) | (uint32_t)v_fcmp_ugt32x4(v27, v28)) & 1) != 0 ? (uint32_t)0 : 500;
            } else {
                v29 = 0;
            }
            v30 = f32_max_x86(v26, 0.0f);
            v31 = v25 + v14->f0x34_f32;
            if (v17 > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
                v29 = a1->f0x1e9_8 != 0 ? (uint32_t)v29 : (uint32_t)(v29 + 500);
            }
            v32 = as_f32((uint32_t)-(int32_t)v24 & as_u32(v23));
            v12 = (!(v32 >= v30) ? 0 : (!(v31 >= v32) ? (uint32_t)0 : 750)) + (uint32_t)v29;
        }
    } else {
        v33 = v2 - 1;
        if (v33 > 7) {
            if (v2 == 128 || v2 == 256) {
                return sub_14026c150(a1, v1);
            }
            v12 = 0;
        } else {
            switch ((uint64_t)v33) {
            case 0:
                v34 = 0;
                v12 = *(float_u *)(v1->f0x18_64 + 80) > v1->f0x50_f32 ? (uint32_t)v34 : (uint32_t)(v34 - 1000);
                break;
            case 1:
                if (a1->f0x1c0_8 != 0) {
                    v12 = 0;
                } else if (!(v1->f0x50_f32 > *(float_u *)(v1->f0x18_64 + 80))) {
                    v12 = 0xfffffa24;
                } else {
                    v35 = *(uint32_u *)((void *)a2 + ((uint64_t)(uint8_t)sub_14512f580(2) << 2) + 12);
                    sub_14512fe80(a1, v35, 0xffffffff);
                    v12 = 0;
                }
                break;
            case 2: case 4: case 5: case 6:
                v12 = 0;
                break;
            case 3:
                if (!(*(float_u *)(v1->f0x18_64 + 80) > v1->f0x50_f32)) {
                    v36 = *(uint32_u *)((void *)a2 + ((uint64_t)(uint8_t)sub_14512f580(4) << 2) + 12);
                    v37 = (struct s_14512fa80_35 *)sub_14512fe80(a1, v36, 0xffffffff);
                    if (v37 == NULL) {
                        v12 = 0xfffffc18;
                    } else {
                        v38 = v37->f0x18_f32;
                        v39 = v1->f0x4c_f32;
                        v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < v38), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v37->f0x28_f32, v39)));
                        v41 = as_f32((uint32_t)v40) - v39;
                        v12 = 0.2617994f > f32_max_x86(as_f32((uint32_t)(insert128(v40, as_u32(v41), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v41) ? (uint32_t)0 : 0xfffffc18;
                    }
                } else {
                    v12 = 0;
                }
                break;
            case 7:
                v34 = v1->f0x190_32 == 0 ? (uint32_t)0xfffff060 : 2000;
                v12 = *(float_u *)(v1->f0x18_64 + 80) > v1->f0x50_f32 ? (uint32_t)v34 : (uint32_t)(v34 - 1000);
                break;
            default:
                __unreachable();
            }
        }
    }
    return v12;
}

void *sub_14512fe80(struct s_14512fe80_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_14512fe80_33 *v1;
    uint64_t v2;
    void *v3, *v5, *v6;
    struct s_14512fe80_34 *v4;
    struct s_14512fe80_32 *v7;

    if (__builtin_expect(!!(a3 != -1), 0)) {
        v1 = (struct s_14512fe80_33 *)a1->f0x88_64;
        if (v1 != NULL) {
            if (v1->f0x8_16 > a3) {
                v2 = v1->f0x0_64 + (uint64_t)(uint32_t)a3 * 80;
                v3 = *(ptr_u *)(v2 + 32);
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v4 = (struct s_14512fe80_34 *)sub_14026c3a0(v3, (uint32_t)a2);
                    a2 = (uint32_t)a2;
                    if (v4 != NULL) {
                        v5 = (void *)v4->f0x28_64;
                        if (v5 != NULL) {
                            return v5;
                        }
                    }
                }
                v5 = *(ptr_u *)(v2 + 64);
                if (v5 != NULL) {
                    return v5;
                }
            }
        }
    }
    v6 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_14512fe80_32 *)sub_14026c3a0(v6, a2);
        if (v7 != NULL) {
            v5 = (void *)v7->f0x28_64;
            if (v5 == NULL) {
                return sub_14026bba0(a1);
            }
            return v5;
        }
    }
    v5 = (void *)a1->f0x1a0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return sub_14026bba0(a1);
    }
    return v5;
}

uint64_t sub_14512ff40(void *a1, struct s_14512ff40_1 *a2, struct s_14512ff40_2 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a4 == 0) {
        v1 = *(ptr_u *)(a2->f0x28_64 + 32);
        v2 = sub_14512f800(a2->f0x4_32, a2->f0x8_32, *(uint8_t *)(v1 + 360), *(uint8_t *)(v1 + 361), a3);
        sub_144ebc090(a1, (uint32_t)v2);
    }
    v3 = sub_144ebc1c0(a3, *(uint64_u *)(a2->f0x28_64 + 16) + 0x4488);
    sub_144ebc090(a1, (uint32_t)v3);
    if (sub_overflow_s32(0, *(uint32_u *)a1)) {
        v4 = 0;
    } else {
        v5 = sub_144ebc0b0(a3->f0x28_32);
        sub_144ebc090(a1, (uint32_t)v5);
        v6 = sub_14512fa80(a3, a2);
        v4 = sub_144ebc090(a1, (uint32_t)v6);
        if (__builtin_expect(!!(a2->f0x2_8 == 1), 0)) {
            return sub_144ebc090(a1, 0xfffffe0c);
        }
    }
    return v4;
}

int32_t sub_145130000(struct s_145130000_0 *a1, struct s_145130000_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v12, v13, v15, v16, v17, v18, v19, v20;
    uint32_t v2, v7, v8, v11;
    void *v6, *v14;
    uint8_t v10;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = *(uint64_u *)(a1->f0x0_64 + 104);
    if (v1 != (uint64_t)sub_14026bd20) {
        if (v1 != (uint64_t)sub_14026bd70) {
            if (v1 != (uint64_t)class_1463d82a0__vf13) {
                ((fn_t)v1)(a1, &local_30, class_1463d82a0__vf13);
                v2 = local_30;
                v3 = __clobbered_r8;
            } else {
                v3 = *(uint64_t __seg_gs *)0x58;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v3 = __clobbered_r8;
                }
                v2 = a1->f0x1d8_32;
                local_30 = v2;
            }
        } else {
            v3 = *(uint64_t __seg_gs *)0x58;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v3 = __clobbered_r8;
            }
            v2 = a1->f0x1c0_32;
            local_30 = v2;
        }
    } else {
        v3 = *(uint64_t __seg_gs *)0x58;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = __clobbered_r8;
        }
        v2 = a1->f0x1b8_32;
        local_30 = v2;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = *(uint64_u *)(a1->f0x0_64 + 112);
        if (v4 != (uint64_t)sub_14026bf10) {
            if (v4 != (uint64_t)class_1463d8060__vf14) {
                if (v4 != (uint64_t)class_1463d82a0__vf14) {
                    ((fn_t)v4)(a1, local_2c, class_1463d82a0__vf14);
                    v5 = (uint64_t)local_2c;
                    v3 = __clobbered_r8;
                } else {
                    v3 = *(uint64_t __seg_gs *)0x58;
                    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v3 = __clobbered_r8;
                    }
                    v5 = (uint64_t)a1 + 476;
                }
            } else {
                v3 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = __clobbered_r8;
                }
                v5 = (uint64_t)a1 + 452;
            }
        } else {
            v3 = *(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = __clobbered_r8;
            }
            v5 = (uint64_t)a1 + 444;
        }
        if (*(uint32_u *)v5 == 0) {
            return 0;
        }
    }
    v6 = (void *)a1->f0x0_64;
    v7 = a2->f0x1b4_32;
    v8 = a2->f0x1b8_32;
    v9 = *(uint64_u *)(v6 + 96);
    if (v9 != (uint64_t)class_1463d7d90__vf12) {
        if (__builtin_expect(!!(v9 != (uint64_t)sub_14572f2a0 && v9 != (uint64_t)sub_14572f2a0), 1)) {
            v10 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(a1, v7, v8);
            return v10 != 0 ? (uint32_t)500 : 0x80000000;
        }
        VTCALL(v6, 13)(a1, &local_30, v3, v9);
        if (local_30 == 0) {
            v10 = 1;
        } else {
            VCALL(a1, 13)(a1, &local_30);
            v10 = (local_30 >> (v7 & 0x1f)) & 1;
        }
        VCALL(a1, 14)(a1, &local_30);
        if (local_30 == 0) {
            return v10 != 0 ? (uint32_t)500 : 0x80000000;
        }
        VCALL(a1, 14)(a1, &local_30);
        v11 = local_30;
    } else {
        v12 = *(uint64_u *)(v6 + 104);
        if (v12 != (uint64_t)sub_14026bd20) {
            ((fn_t)v12)(a1, &local_30, v3, v9);
            v13 = (uint64_t)&local_30;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = (uint64_t)&a1->f0x1b8_32;
        }
        v14 = (void *)a1->f0x0_64;
        if (*(uint32_u *)v13 == 0) {
            v10 = 1;
        } else {
            v15 = *(uint64_u *)(v14 + 104);
            if (v15 != (uint64_t)sub_14026bd20) {
                ((fn_t)v15)(a1, &local_30);
                v16 = (uint64_t)&local_30;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v16 = (uint64_t)&a1->f0x1b8_32;
            }
            v14 = (void *)a1->f0x0_64;
            v10 = (*(uint32_u *)v16 >> (v7 & 0x1f)) & 1;
        }
        v17 = *(uint64_u *)(v14 + 112);
        if (v17 != (uint64_t)sub_14026bf10) {
            ((fn_t)v17)(a1, &local_30);
            v18 = (uint64_t)&local_30;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v18 = (uint64_t)a1 + 444;
        }
        if (__builtin_expect(!!(*(uint32_u *)v18 == 0), 0)) {
            return v10 != 0 ? (uint32_t)500 : 0x80000000;
        }
        v19 = *(uint64_u *)(a1->f0x0_64 + 112);
        if (v19 != (uint64_t)sub_14026bf10) {
            ((fn_t)v19)(a1, &local_30);
            v20 = (uint64_t)&local_30;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = (uint64_t)a1 + 444;
        }
        v11 = *(uint32_u *)v20;
    }
    v10 = v10 & ((v11 >> (v8 & 0x1f)) & 1);
    return v10 != 0 ? (uint32_t)500 : 0x80000000;
}

uint64_t sub_1451304b0(void *a1, struct s_1451304b0_1 *a2, struct s_1451304b0_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(ptr_u *)(a2->f0x28_64 + 32);
    v2 = sub_14512f800(a2->f0x4_32, a2->f0x8_32, *(uint8_t *)(v1 + 360), *(uint8_t *)(v1 + 361), a3);
    v3 = sub_144ebc090(a1, (uint32_t)v2);
    if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
        v4 = sub_144ebc0b0(a3->f0x28_32);
        sub_144ebc090(a1, (uint32_t)v4);
        v5 = sub_14512fa80(a3, a2);
        sub_144ebc090(a1, (uint32_t)v5);
        v6 = sub_145130000(a3, a2->f0x28_64);
        v3 = sub_144ebc090(a1, (uint32_t)v6);
        if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
            return sub_145130560(a1, a2->f0x28_64, a3);
        }
    }
    return v3;
}

uint64_t sub_145130560(void *a1, void *a2, struct s_145130560_2 *a3)
{
    uint8_t v1, v2;

    if (sub_overflow_s32(0, *(uint32_u *)a1)) {
        return   0;
    }
    v1 = *(uint8_t *)(a2 + 432);
    v2 = *(uint8_t *)(a2 + 433);
    if (__builtin_expect(!!(a3->f0x172_8 == 1), 0)) {
        if (v2 != v1) {
            return sub_144ebc090(a1, 2000);
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_14026c140)(a1);
    }
    if (__builtin_expect(!!(v2 != v1), 0)) {
        return sub_144ebc090(a1, 0xffffffec);
    }
    return   v1;
}

__regs_t sub_1451305a0(void *a1, struct s_1451305a0_1 *a2, struct s_1451305a0_2 *a3, struct s_1451305a0_3 *a4)
{
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v2, v3;

    if (a4 != NULL) {
        rax = sub_145130670(a4->f0x3c_32, 1);
        if ((uint8_t)rax != 0) goto L_b4;
        rax = sub_145130790(a3->f0x40_32, a4->f0x30_32);
        if ((uint8_t)rax != 0) goto L_b4;
    }
    if (__builtin_expect(!!(a2->f0x4_32 != 1 && a2->f0x1_8 == 0), 1)) {
        return __tailcall(sub_14026c140(a1));
    }
L_b4:
    if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
        v1 = sub_14512f800(1, a2->f0x8_32, 0, 0, a3);
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v1,   &rax);
        if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
            v2 = sub_144ebc0b0(a3->f0x28_32);
            sub_144ebc090(a1, (uint32_t)v2);
            v3 = sub_14512fa80(a3, a2);
            return __tailcall(sub_144ebc090(a1, (uint32_t)v3));
        }
    }
    return __regs(  rax,   xmm0);
}

int32_t sub_145130670(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a2 > 127), 0)) {
        if ((int32_t)a2 < 1024) {
            if ((uint32_t)a2 == 128) {
                v1 = 8;
            } else if ((uint32_t)a2 == 256) {
                v1 = 9;
            } else if ((uint32_t)a2 != 512) {
                v1 = 0;
            } else {
                v1 = 10;
            }
        } else if ((int32_t)a2 > 4095) {
            if ((uint32_t)a2 == 4096) {
                v1 = 13;
            } else if ((uint32_t)a2 != 8192) {
                v1 = 0;
            } else {
                v1 = 14;
            }
        } else if ((uint32_t)a2 == 1024) {
            v1 = 11;
        } else if ((uint32_t)a2 != 2048) {
            v1 = 0;
        } else {
            v1 = 12;
        }
    } else if ((int32_t)a2 > 15) {
        if (__builtin_expect(!!((uint32_t)a2 == 16), 0)) {
            v1 = 5;
        } else if ((uint32_t)a2 == 32) {
            v1 = 6;
        } else if ((uint32_t)a2 != 64) {
            v1 = 0;
        } else {
            v1 = 7;
        }
    } else {
        v2 = a2 - 1;
        if (__builtin_expect(!!(v2 > 7), 0)) {
            v1 = 0;
            sub_140019da0(a1, &local_14);
            return (v1 & 0xffffffffffffff00) | (uint8_t)((local_14 >> ((uint32_t)v1 & 0x1f)) & 1);
        }
        switch ((uint64_t)v2) {
        case 0: case 1:
            v1 = (uint32_t)a2;
            break;
        case 2: case 4: case 5: case 6:
            v1 = 0;
            break;
        case 3:
            v1 = 3;
            break;
        case 7:
            v1 = 4;
            break;
        default:
            __unreachable();
        }
    }
    sub_140019da0(a1, &local_14);
    return (v1 & 0xffffffffffffff00) | (uint8_t)((local_14 >> ((uint32_t)v1 & 0x1f)) & 1);
}

int32_t sub_145130790(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a2 > 31), 0)) {
        if ((int32_t)a2 > 255) {
            if ((int32_t)a2 > 8191) {
                if (__builtin_expect(!!((int32_t)a2 > 16383), 0)) {
                    if (__builtin_expect(!!((int32_t)a2 > 262143), 0)) {
                        if (__builtin_expect(!!((int32_t)a2 > 1048575), 0)) {
                            if (__builtin_expect(!!((uint32_t)a2 != 0x100000), 0)) {
                                if ((uint32_t)a2 != 0x200000) {
                                    if ((uint32_t)a2 != 0x400000) {
                                        v1 = 0;
                                    } else {
                                        v1 = 23;
                                    }
                                } else {
                                    v1 = 22;
                                }
                            } else {
                                v1 = 21;
                            }
                        } else if ((uint32_t)a2 != 0x40000) {
                            if ((uint32_t)a2 != 0x80000) {
                                v1 = 0;
                            } else {
                                v1 = 20;
                            }
                        } else {
                            v1 = 19;
                        }
                    } else if ((int32_t)a2 > 65535) {
                        if ((uint32_t)a2 != 0x10000) {
                            if ((uint32_t)a2 != 0x20000) {
                                v1 = 0;
                            } else {
                                v1 = 18;
                            }
                        } else {
                            v1 = 17;
                        }
                    } else if ((uint32_t)a2 != 0x4000) {
                        if ((uint32_t)a2 != 0x8000) {
                            v1 = 0;
                        } else {
                            v1 = 16;
                        }
                    } else {
                        v1 = 15;
                    }
                } else if ((uint32_t)a2 != 8192) {
                    v1 = 0;
                } else {
                    v1 = 14;
                }
            } else if ((int32_t)a2 < 2048) {
                if ((uint32_t)a2 != 256) {
                    if (__builtin_expect(!!((uint32_t)a2 != 512), 0)) {
                        if (!((uint32_t)a2 != 1024)) {
                            v1 = 11;
                        } else {
                            v1 = 0;
                        }
                    } else {
                        v1 = 10;
                    }
                } else {
                    v1 = 9;
                }
            } else if ((uint32_t)a2 != 4096) {
                if ((uint32_t)a2 != 2048) {
                    v1 = 0;
                } else {
                    v1 = 12;
                }
            } else {
                v1 = 13;
            }
        } else if ((uint32_t)a2 != 32) {
            if ((uint32_t)a2 != 64) {
                if (__builtin_expect(!!((uint32_t)a2 != 128), 0)) {
                    v1 = 0;
                } else {
                    v1 = 8;
                }
            } else {
                v1 = 7;
            }
        } else {
            v1 = 6;
        }
    } else if ((uint32_t)a2 != 16) {
        v2 = a2 - 1;
        if (__builtin_expect(!!(v2 > 7), 0)) {
            v1 = 0;
            sub_145108360(a1, &local_14);
            return (v1 & 0xffffffffffffff00) | (uint8_t)((local_14 >> ((uint32_t)v1 & 0x1f)) & 1);
        }
        switch ((uint64_t)v2) {
        case 0: case 1:
            v1 = (uint32_t)a2;
            break;
        case 2: case 4: case 5: case 6:
            v1 = 0;
            break;
        case 3:
            v1 = 3;
            break;
        case 7:
            v1 = 4;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = 5;
    }
    sub_145108360(a1, &local_14);
    return (v1 & 0xffffffffffffff00) | (uint8_t)((local_14 >> ((uint32_t)v1 & 0x1f)) & 1);
}
