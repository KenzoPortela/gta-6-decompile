#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/physics/physics_142678940.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eb03b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0640.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144eaf250(void)
{
    uint32_t v1, v6, v11;
    struct s_144eaf250_32 *v2;
    void *v3, *v5, *v10;
    uint64_t v4, v7, v8, v9;
    uint8_t v12;

    v1 = *(uint32_u *)&g_1477be8e0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (*(uint32_u *)&g_1477be8e4 == 0) {
            return;
        }
        memset(*(uint64_u *)&g_1477be8d8, 0, (uint64_t)*(uint32_u *)&g_1477be8e0 << 2); return;
    }
    v2 = *(ptr_u *)&g_14a9ec948;
    v3 = *(ptr_u *)&g_1477be8d8;
    v4 = 0;
    do {
        v5 = v3 + (v4 << 2);
        if (*(uint32_u *)v5 == 0) goto continue_b2;
        v6 = (uint32_t)v4 & 0xfff;
        v7 = v6 << 7;
        v8 = v6 << 5;
        v9 = 0;
        do {
            if (!((*(uint32_u *)v5 >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b5;
            v10 = (void *)v2->f0x0_64;
            v11 = *(uint32_u *)(v2->f0x28_64 + v7 + (v9 << 2));
            if (__builtin_expect(!!((~v11 & v2->f0x30_32) != 0), 1)) {
                v12 = 1;
            } else {
                v12 = v10 == NULL;
            }
            if (v12 == 0) {
                sub_144eaf350(v10 + (uint32_t)(v8 + v9) * v2->f0x8_32);
            }
        continue_b5:
            v9 = v9 + 1;
        } while (v9 != 32);
    continue_b2:
        v4 = v4 + 1;
    } while (v4 != v1);
    if (*(uint32_u *)&g_1477be8e4 == 0) {
        return;
    }
    memset(*(uint64_u *)&g_1477be8d8, 0, (uint64_t)*(uint32_u *)&g_1477be8e0 << 2); return;
}

void sub_144eaf350(struct s_144eaf350_0 *a1)
{
    struct s_144eaf350_33 *v1;
    void *v2, *v3, *v6, *v34, *v35, *v45, *v46;
    uint128_t v4, v5, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v27;
    uint16_t v7, v24, v33;
    struct s_144d9d730_0 *v8, *v25;
    uint64_t v13, v23, v26, v37, v38, v39, v40, v41, v44, v47;
    struct s_144eaf350_35 *v22;
    uint32_t v28, v43;
    v256_t v29, v30, v31, v32;
    struct s_144eaf350_37 *v36;
    bool v42;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[172];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[135];
    uint8_t local_128[64];

    v1 = (struct s_144eaf350_33 *)a1->f0x110_64;
    if (__builtin_expect(!!(v1->f0x98_16 == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 240), *(uint128_u *)((void *)a1 + 256))) & 7) != 0) {
            return;
        }
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1 + 240;
    v4 = *(uint128_t *)(v2 + 48);
    v5 = *(uint128_t *)(v2 + 64);
    *(uint64_u *)v3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v3 + 8) = 0x7f7fffff7f7fffff;
    v6 = (void *)a1 + 256;
    *(uint64_u *)v6 = 0xff7fffffff7fffff;
    *(uint64_u *)(v6 + 8) = 0xff7fffffff7fffff;
    v7 = v1->f0x98_16;
    if (v7 == 0) {
        a1->f0xe0_64 = 0;
    } else {
        v8 = (struct s_144d9d730_0 *)v1->f0x90_64;
        local_2b8 = v4;
        v9 = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (uint32_t)v9;
        v11 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = (uint32_t)v11;
        v13 = (uint32_t)v7 << 6;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v15 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            sub_144d9d730(v8, local_288);
            v16 = *(uint128_t *)local_288;
            v17 = *(uint128_t *)&local_288[16];
            v18 = *(uint128_t *)&local_288[32];
            v19 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v18, v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v16, *(uint128_u *)&local_288[48])));
            v20 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v14 = v_fmin_x86_32x4(v_fsub32x4(v19, v20), v14);
            v15 = v_fmax_x86_32x4(v_fadd32x4(v20, v19), v15);
            *(uint128_t *)v3 = v14;
            *(uint128_t *)v6 = v15;
            v8 = (void *)v8 + 64;
            v13 = v13 - 64;
        } while (v13 != 0);
        v21 = local_2b8;
        if (v1->f0x98_16 < 2) {
            a1->f0xe0_64 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v23 = v22->f0x1448_64;
            local_2c0 = (uint64_t)v22;
            if (v23 == 0) {
                *(v256_u *)&local_288[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_288 = v256(0, 0, 0, 0);
            }
            *(v256_u *)&local_288[140] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[128] = v256(0, 0, 0, 0);
            sub_144eafd10(local_288, v3);
            v24 = v1->f0x98_16;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = (struct s_144d9d730_0 *)v1->f0x90_64;
                v26 = (uint32_t)v24 << 6;
                do {
                    sub_144d9d730(v25, local_128);
                    local_2a8 = v5;
                    local_298 = v21;
                    sub_144eaf9e0(local_288, &local_298, &local_2a8, local_128);
                    v25 = (void *)v25 + 64;
                    v26 = v26 - 64;
                } while (v26 != 0);
            }
            v27 = *(uint128_t *)v3;
            local_1d8 = *(uint128_t *)v6;
            local_1c8 = v27;
            sub_144eafbf0(local_288, &local_1c8, &local_1d8);
            v28 = *(uint32_u *)&local_288[144];
            v29 = *(v256_u *)local_288;
            v30 = *(v256_u *)&local_288[32];
            v31 = *(v256_u *)&local_288[64];
            v32 = *(v256_u *)&local_288[96];
            v33 = *(uint16_u *)&local_288[161];
            *(uint8_t *)&local_1b8[132] = *(uint8_t *)&local_288[160];
            *(uint16_u *)&local_1b8[133] = v33;
            *(uint32_u *)&local_1b8[128] = v28;
            *(v256_u *)local_1b8 = v29;
            *(v256_u *)&local_1b8[32] = v30;
            *(v256_u *)&local_1b8[64] = v31;
            *(v256_u *)&local_1b8[96] = v32;
            v34 = (void *)sub_144e3bfa0(a1);
            v35 = (void *)sub_144e8f430(v34, *(uint32_u *)&g_14788fb64);
            if (__builtin_expect(!!(v35 == NULL), 0)) {
                v36 = *(ptr_u *)&g_148fe1078;
                v37 = local_2c0 + 5192;
                v38 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v38 == 0x1fffe) break;
                    v39 = (uint64_t)(uint32_t)v38 << 2;
                    v40 = (*(uint32_u *)(v36->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                    v41 = atomic_cas64((uint64_t)&v36->f0x20_64, v38, v40);
                    v42 = v38 == v41;
                    if (__builtin_expect(!!(v38 == v41), 0)) {
                        v43 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                        v44 = v36->f0x28_64 + v39;
                        *(uint32_u *)v44 = *(uint32_u *)v44 | v36->f0x30_32;
                        v45 = (void *)v36->f0x0_64;
                        if (v45 == NULL) break;
                        v35 = v45 + v36->f0x8_32 * (uint32_t)v38;
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v35);
                        }
                        *(v256_u *)v35 = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 160) = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 128) = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 96) = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 32) = v256(0, 0, 0, 0);
                        *(ptr_u *)v35 = (void *)&g_1462e7a50;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v37 == 0) {
                            *(v256_u *)(v35 + 112) = v256(0, 0, 0, 0);
                            *(v256_u *)(v35 + 80) = v256(0, 0, 0, 0);
                            *(v256_u *)(v35 + 48) = v256(0, 0, 0, 0);
                            *(v256_u *)(v35 + 16) = v256(0, 0, 0, 0);
                        }
                        *(v256_u *)(v35 + 156) = v256(0, 0, 0, 0);
                        *(v256_u *)(v35 + 144) = v256(0, 0, 0, 0);
                        sub_145290d80(sub_144e3bfa0(a1), v35);
                        goto L_b12;
                    }
                    v38 = v42 ? v38 : v41;
                }
                __trap("bp");
            }
        L_b12:
            v46 = v35 + 16;
            sub_144eafc30(v46, local_1b8, v3);
            a1->f0xe0_64 = (uint64_t)v46;
            v2 = (void *)a1->f0x20_64;
        }
    }
    sub_144eb03b0(a1, v3, v2, 0);
    v47 = *(uint64_u *)(a1->f0x0_64 + 416);
    if (v47 != (uint64_t)class_1462e68f0__vf52) {
        ((fn_t)v47)(a1); return;
    }
    class_1462e68f0__vf52((struct class_1462e68f0 *)a1); return;
}

int32_t sub_144eaf9e0(struct s_144eaf9e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v12, v13, v14, v15;
    uint32_t v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v31, v32;
    bool v17;
    void *v23, *v30;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(a4 + 16);
    v5 = *(uint128_t *)(a4 + 32);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v6;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a4 + 48))));
    v10 = (uint32_t)v7;
    v11 = v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    local_78 = v_fadd32x4(v11, v9);
    local_68 = v_fsub32x4(v9, v11);
    sub_144eafb80(a1, &local_68, &local_78, local_88);
    v12 = *(uint32_u *)&local_88[12];
    v13 = *(uint32_u *)&local_88[4];
    v14 = *(uint32_u *)local_88;
    v15 = *(uint32_u *)&local_88[8];
    v16 = v12 - v13;
    v17 = v14 >= v15;
    if (!v17 && v12 > v13) {
        v18 = (int8_t)a1->f0xa2_8;
        v19 = v14 + v13 * v18;
        v20 = v14;
        for (;;) {
            v21 = v19;
            v22 = v16;
            do {
                v23 = (void *)a1 + ((uint64_t)(v21 >> 6) << 3);
                *(uint64_u *)v23 = *(uint64_u *)v23 | ((uint64_t)1 << ((uint8_t)v21 & 0x3f));
                v21 = v21 + v18;
                v22 = v22 - 1;
            } while (v22 != 0);
            v24 = v20 + 1;
            if (v24 == (uint32_t)v15) {
                return v24;
            }
            v19 = v19 + 1;
            v20 = v24;
        }
    }
    if (__builtin_expect(!!(v17 || v12 <= v13), 0)) {
        return v14;
    }
    v25 = (int8_t)a1->f0xa2_8;
    v26 = v14 + v13 * v25;
    v27 = v14;
    for (;;) {
        v28 = v26;
        v29 = v16;
        do {
            v30 = (void *)a1 + ((uint64_t)(v28 >> 6) << 3);
            *(uint64_u *)v30 = *(uint64_u *)v30 | ((uint64_t)1 << ((uint8_t)v28 & 0x3f));
            v28 = v28 + v25;
            v29 = v29 - 1;
        } while (v29 != 0);
        v31 = v27 + 1;
        v26 = v26 + 1;
        if (v31 == (uint32_t)v15) {
            v32 = v31;
            break;
        }
        v27 = v31;
    }
    return v32;
}

int8_t sub_144eafb80(struct s_144eafb80_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x80_64;
    v2 = v_sext8to32x4(a1->f0xa0_32);
    v3 = a1->f0xa4_32;
    v4 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2), v_shuffle64x2(v1, v1, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0)));
    v5 = (uint64_t)v_smax32x4(v4, 0);
    v6 = v_shuffle64x2(v_smin32x4(v_shuffle32x4(v4, v4, 2, 3, 3, 3), v2), v2, 0, 2);
    *(uint128_t *)a4 = v_shuffle64x2(v5, v6, 0, 2);
    return (~v_sgt32x4(v6, v5) & v_eq32x4(v5, v5)) == 0;
}

void sub_144eafbf0(struct s_144eafbf0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 128) = v2;
    a1->f0x8c_32 = 0;
    a1->f0x98_32 = (uint32_t)(v_fsub32x4(v1, v2) >> 64);
    a1->f0xa8_32 = (uint32_t)(v1 >> 64);
    return;
}

void sub_144eafc30(struct s_144eafc30_0 *a1, struct s_144eafc30_1 *a2, struct s_144eafc30_2 *a3)
{
    int8_t v1;
    int16_t v2;
    float v3, v6;
    uint128_t v4, v5;
    v256_t v7, v8, v9;

    if (__builtin_expect(!!(!(a2->f0x80_f32 >= 0.0001f)), 0)) {
        sub_142678940(a1, a3); return;
    }
    a1->f0xa0_8 = a2->f0x84_8;
    a1->f0xa1_8 = a2->f0x85_8;
    v1 = a2->f0x86_8;
    a1->f0xa2_8 = v1;
    v2 = 64 / (int16_t)v1;
    if ((int16_t)(int8_t)v2 != v2) __trap("de");
    (void)(64 % (int16_t)v1);
    v3 = a3->f0x8_f32;
    a1->f0xa3_8 = v2;
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)a3;
    a1->f0x8c_32 = 0;
    v4 = a2->f0x80_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a3->f0x18_f32 - a3->f0x8_f32;
    *(uint128_t *)((void *)a1 + 144) = v_shuffle32x4(v5, (uint128_t)as_u32(v6), 0, 1, 4, 3);
    a1->f0xa4_f32 = 1.0f / as_f32((uint32_t)v5);
    a1->f0xa8_f32 = v3 + v6;
    v7 = *(v256_u *)((void *)a2 + 32);
    v8 = *(v256_u *)((void *)a2 + 64);
    v9 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v7;
    *(v256_u *)((void *)a1 + 64) = v8;
    *(v256_u *)((void *)a1 + 96) = v9;
    return;
}

void sub_144eafd10(struct s_144eafd10_0 *a1, struct s_142678940_1 *a2)
{
    uint128_t v1, v2;
    float v3, v4;
    int16_t v5, v6;
    uint128_t local_48;

    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 16), v1);
    local_48 = v2;
    sub_144eb0270(a1, &local_48);
    if (__builtin_expect(!!(0.0001f > a1->f0x90_f32), 0)) {
        sub_142678940(a1, a2); return;
    }
    v3 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) + -500.0f;
    v4 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + 1000.0f;
    v5 = (int8_t)a1->f0xa2_8;
    v6 = 64 / v5;
    if ((int16_t)(int8_t)v6 != v6) __trap("de");
    (void)(64 % v5);
    a1->f0xa3_8 = v6;
    *(uint128_t *)((void *)a1 + 128) = v1;
    a1->f0x8c_32 = 0;
    a1->f0x88_f32 = v3;
    a1->f0x98_f32 = v4;
    a1->f0xa8_f32 = v3 + v4;
    return;
}

void class_1462e68f0__vf52(struct class_1462e68f0 *self)
{
    struct s_144eafe00_35 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v12, v13, v18, v21;
    uint64_t v7, v9, v14, v16, v20, v22;
    struct s_144eafe00_36 *v8;
    struct s_144eafe00_37 *v10;
    struct s_144eafe00_39 *v15;
    struct s_144eafe00_40 *v17;
    void *v19;
    struct s_140069300_2 *v23;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)&g_14909074c != 0), 0)) {
        v1 = (struct s_144eafe00_35 *)self->f0x38_64;
        if (v1 != NULL && v1->f0x10_32 != 0) {
            sub_144eb01a0(v1); return;
        }
        sub_144eb00f0(self); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241) == 1), 0)) {
        v1 = (struct s_144eafe00_35 *)self->f0x38_64;
        if (v1 != NULL && v1->f0x10_32 != 0) {
            sub_144eb01a0(v1); return;
        }
        sub_144eb00f0(self); return;
    }
    v2 = self->f0xa4_32;
    if ((~v2 & 0x7ffe) != 0) {
        v3 = self->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0), 0)) {
            if ((!((v3 >> 17) & 1) | (self->f0x30_8 != 9)) != 0) {
                v4 = v2;
            } else {
                v5 = (v2 >> 1) & 0x3fff;
                v6 = (uint32_t)1 << ((uint8_t)(v2 >> 1) & 7);
                v7 = v5 >> 3;
                if (((uint8_t)v2 & 1) != 0) {
                    v8 = *(ptr_u *)&g_1498e6408;
                } else {
                    v8 = *(ptr_u *)&g_1498e6400;
                }
                if ((v6 & *(uint8_t *)(v8->f0x28_64 + v7)) == 0) {
                    v4 = v2;
                } else {
                    v9 = v5 * v8->f0x8_32 + v8->f0x0_64;
                    if (v9 == 0) {
                        v4 = v2;
                    } else {
                        v10 = *(ptr_u *)(v9 + 32);
                        if (v10 == NULL || v10->f0x30_8 != 1) {
                            v4 = v2;
                        } else {
                            v11 = *(uint32_u *)(self->f0xe8_64 + 164);
                            if ((~v11 & 0x7ffe) == 0) {
                                v4 = v2;
                            } else {
                                v12 = (v11 >> 1) & 0x3fff;
                                v13 = (uint32_t)1 << ((uint8_t)(v11 >> 1) & 7);
                                v14 = v12 >> 3;
                                if (((uint8_t)v11 & 1) != 0) {
                                    v15 = *(ptr_u *)&g_1498e6408;
                                } else {
                                    v15 = *(ptr_u *)&g_1498e6400;
                                }
                                if ((v13 & *(uint8_t *)(v15->f0x28_64 + v14)) == 0) {
                                    v4 = v2;
                                } else {
                                    v16 = v12 * v15->f0x8_32 + v15->f0x0_64;
                                    if (v16 == 0) {
                                        v4 = v2;
                                    } else {
                                        v17 = *(ptr_u *)(v16 + 32);
                                        if (v17 == NULL) {
                                            v4 = v2;
                                        } else if (v17->f0x30_8 != 2) {
                                            v4 = v2;
                                        } else {
                                            local_38 = 0;
                                            self->vt->vf68(self, &local_38);
                                            v18 = v10->f0xc4_32;
                                            v19 = (void *)v10->f0xc8_64;
                                            local_48 = local_38;
                                            v20 = sub_144eb0640(v18, v19, v17, &local_48, 0);
                                            *(uint32_u *)(v10->f0x68_64 + ((uint64_t)self->f0xa6_16 << 2)) = v20;
                                            v4 = self->f0xa4_32;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v21 = self->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v21 >> 16) != 0) goto L_b7;
            v4 = v2;
        }
        v22 = v4 >> 16;
        sub_140068c00(self, v22);
    }
L_b7:
    v23 = (struct s_140069300_2 *)sub_144eb0080(self->f0x9c_32);
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_140069300(*(uint64_u *)&g_14ab5d000, self, v23);
    }
    return;
}

void *sub_144eb0080(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41f + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_144eb00f0(struct class_1462e68f0 *a1)
{
    uint32_t v1, v3, v8, v10, v13;
    uint64_t v2, v5, v7;
    bool v4;
    void *v6, *v9;
    uint8_t v11;
    struct s_144eb00f0_32 *v12;

    v1 = *(uint32_u *)&g_1490905d8;
    v2 = *(uint32_u *)&g_1490905dc;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_1490905dc, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(ptr_u *)&g_1490905e0;
            v7 = (uint32_t)v5;
            if (v6 == NULL) {
                v8 = v1;
                v9 = NULL;
            } else {
                *(uint32_u *)(v6 + (v7 << 2)) = 0x1ffff;
                v8 = *(uint32_u *)&g_1490905d8;
                v9 = *(ptr_u *)&g_1490905e0;
            }
            if ((uint32_t)v5 == v8) break;
            if (__builtin_expect(!!(a1 == NULL), 0)) {
                v10 = 0x1ffff;
            } else {
                v11 = a1->f0x30_8;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                v5 = v13;
            }
            *(uint32_u *)(v9 + (v7 << 2)) = v10;
            return v5;
        }
        v2 = v5;
    }
    __trap("bp");
}

uint64_t sub_144eb01a0(struct s_144eb01a0_0 *a1)
{
    int32_t v1, v5, v7, v9, v13, v16, v17;
    struct s_144eb01a0_32 *v2;
    uint64_t v3, v6, v8, v11, v12, v15, v19, v20, v22;
    int16_t v4, v21, v23;
    bool v10, v18, v24;
    void *v14;

    v1 = a1->f0x10_32;
    v2 = *(ptr_u *)&g_1490905d0;
    v3 = (uint64_t)(uint16_t)v1 << 1;
    v4 = *(uint16_u *)(v2->f0x8_64 + v3);
    v5 = v2->f0x14_32;
    v6 = v2->f0x18_64;
    if (v4 < (uint16_t)v5 && *(uint32_u *)(v6 + ((uint64_t)v4 << 2)) == v1) {
        return v5;
    }
    v7 = v2->f0x10_32;
    v8 = v2->f0x14_32;
    for (;;) {
        if ((uint32_t)v8 == v7) {
            return v8;
        }
        v9 = atomic_cas32((uint64_t)&v2->f0x14_32, (uint32_t)v8, (uint32_t)(v8 + 1));
        v10 = (uint32_t)v8 == v9;
        v11 = v10 ? v8 : (uint64_t)v9;
        if ((uint32_t)v8 != v9) {
            v8 = v11;
        } else {
            break;
        }
    }
    v12 = (uint32_t)v11;
    if (v6 == 0) {
        v13 = v7;
    } else {
        *(uint32_u *)(v6 + (v12 << 2)) = 0;
        v13 = v2->f0x10_32;
    }
    if ((uint32_t)v11 == v13) {
        return v11;
    }
    v14 = (void *)v2->f0x18_64;
    v15 = (uint64_t)v14 + (v12 << 2);
    v16 = (uint32_t)v15 - (uint32_t)v6;
    if (v4 == (uint16_t)(v16 >> 2)) {
        v8 = v2->f0x14_32;
        for (;;) {
            if ((uint32_t)v8 == v13) {
                return v8;
            }
            v17 = atomic_cas32((uint64_t)&v2->f0x14_32, (uint32_t)v8, (uint32_t)(v8 + 1));
            v18 = (uint32_t)v8 == v17;
            v19 = v18 ? v8 : (uint64_t)v17;
            if ((uint32_t)v8 != v17) {
                v8 = v19;
            } else {
                break;
            }
        }
        v20 = (uint64_t)(uint32_t)v19 << 2;
        *(uint32_u *)(v14 + v20) = 0;
        if ((uint32_t)v19 == v2->f0x10_32) {
            return v19;
        }
        v15 = v20 + v2->f0x18_64;
        v21 = ((uint32_t)v15 - (uint32_t)v6) >> 2;
    } else {
        v21 = v16 >> 2;
    }
    v22 = v2->f0x8_64 + v3;
    *(uint32_u *)v15 = v1;
    v23 = atomic_cas16(v22, v4, v21);
    v24 = v4 == v23;
    v8 = v24 ? (uint64_t)v4 : (uint64_t)v23;
    if (v4 != v23) {
        *(uint32_u *)v15 = 0;
    }
    return v8;
}

void sub_144eb0270(struct s_144eb0270_0 *a1, struct s_144eb0270_1 *a2)
{
    uint128_t v1, v9;
    float v2, v3, v6, v7, v8;
    uint8_t v4, v5;

    v1 = *(uint128_t *)a2;
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (v2 != 0.0f) {
            v3 = as_f32((uint32_t)v1) / v2;
            if (__builtin_expect(!!(v3 >= 4.0f), 0)) {
                a1->f0xa2_8 = 64;
                v4 = 16;
                v5 = 64;
            } else if (0.25f >= v3) {
                a1->f0xa2_8 = 16;
                v4 = 64;
                v5 = 16;
            } else {
                a1->f0xa2_8 = 32;
                v4 = 32;
                v5 = 32;
            }
            if (v3 >= 1.0f) {
                a1->f0xa0_8 = v5;
                v6 = (float)(int32_t)(uint32_t)v5;
                v7 = a2->f0x0_f32 / v6;
                a1->f0xa1_8 = f32_to_i32_trunc(f32_round_ceil(v6 / v3));
            } else {
                a1->f0xa1_8 = v4;
                v8 = (float)(int32_t)(uint32_t)v4;
                v7 = a2->f0x4_f32 / v8;
                a1->f0xa0_8 = f32_to_i32_trunc(f32_round_ceil(v3 * v8));
            }
            v9 = a2->f0x8_32;
            goto L_b10;
        }
    }
    a1->f0xa0_16 = 257;
    a1->f0xa2_8 = 16;
    v7 = f32_max_x86(a2->f0x0_f32, a2->f0x4_f32);
    v9 = a2->f0x8_32;
L_b10:
    *(uint128_t *)((void *)a1 + 144) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v9, 0, 1, 4, 3);
    a1->f0xa4_f32 = 1.0f / v7;
    a1->f0xa8_f32 = as_f32((uint32_t)v9) + a1->f0x88_f32;
    return;
}
