#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_141a3aaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145caff10.h"

void sub_14509b3e0(struct s_14509b3e0_0 *a1)
{
    uint32_t v1, v3, v8, v9, v36, v37;
    uint64_t v2, v5, v6, v7, v10, v11, v12, v14, v19, v20, v24, v25, v28, v29, v30, v31, v32, v33, v34,
        v35;
    struct s_14509b3e0_34 *v4;
    int32_t v13, v21;
    void *v15;
    struct s_14509b3e0_32 *v16;
    int16_t v17;
    int8_t v18, v23, v27;
    struct s_14509b3e0_35 *v22;
    struct s_14509b3e0_33 *v26;
    uint8_t local_4b18[32];
    uint8_t local_4af8[16];
    uint8_t local_4ae8[976];
    uint8_t local_4718[136];
    uint8_t local_4690[528];
    uint8_t local_4480[528];
    uint8_t local_4270[529];
    uint8_t local_4058[8196];
    uint8_t local_2050[8196];

    __chkstk();
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b35;
            v4->f0xf14_32 = 0;
            v5 = v4->f0xf18_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            v4->f0xf10_32 = 0;
            v4->f0xf18_64 = 0;
            if (v4->f0xf0a_16 != 0) {
                v6 = v4->f0xf00_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
            v3 = a1->f0x1c_32;
        continue_b35:
            v2 = v2 + 1;
        } while (v2 < v3);
        a1->f0x1c_32 = 0;
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
    }
    if (a1->f0x48_32 != 0) {
        v8 = atomic_add32((uint64_t)&a1->f0x48_32, 0x80000000);
        if (v8 != 0) {
            sub_1401784d0(a1->f0x50_64);
        }
        a1->f0x48_32 = 0;
    }
    if (a1->f0xb0_32 == 0) {
        return;
    }
    v9 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
    a1->f0xc1_8 = 1;
    v10 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (__builtin_expect(!!(v10 != (uint64_t)sub_14509b9b0), 0)) {
        ((fn_t)v10)(a1);
    } else {
        sub_14509b9b0(a1);
    }
    v11 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v11 == (uint64_t)sub_14503f490) {
        v12 = 0;
    } else {
        v12 = ((fn_t)v11)(a1);
    }
    a1->f0x70_8 = v12;
    *(uint32_u *)&local_4058[8192] = 0;
    *(uint32_u *)&local_2050[8192] = 0;
    v13 = a1->f0xc_32;
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = 0;
        for (;;) {
            v15 = (void *)a1->f0x10_64;
            v16 = *(ptr_u *)(v15 + (v14 << 3));
            v17 = v16->f0xb0_16;
            if (__builtin_expect(!!(v17 == 0), 0)) {
                if (v14 == 0) {
                    v18 = v16->f0xb_8;
                    v19 = (uint64_t)local_4b18 + (((uint32_t)v18 << 13) + ((uint64_t)v18 << 3));
                    v20 = v19 + 0x2ac0;
                    v21 = *(uint32_u *)v20;
                    *(uint32_u *)v20 = v21 + 1;
                    *(ptr_u *)(v19 + 2752 + ((int64_t)v21 << 3)) = v16;
                } else {
                    v22 = *(ptr_u *)(v15 + ((uint64_t)(uint32_t)(v14 - 1) << 3));
                    v23 = v22->f0xa_8;
                    v22->f0xa_8 = v23 + 1;
                    *(ptr_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16) = v16;
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                }
            } else {
                v24 = (uint16_t)(v16->f0x8_32 + 1);
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)*(uint16_u *)(v16->f0xa8_64 + (v25 << 1)) << 3));
                    v27 = v26->f0x72_8;
                    v26->f0x72_8 = v27 + 1;
                    *(ptr_u *)((void *)v26 + ((uint64_t)v27 << 3) + 120) = v16;
                    v28 = v25 + 1;
                    v16->f0x8_16 = v24 + v25;
                    v25 = v28;
                } while (v17 != v25);
            }
            v14 = v14 + 1;
            if (v14 == (uint64_t)v13) break;
        }
    }
    if (a1->f0x90_16 != 0) {
        v29 = a1->f0xb8_64;
        *(ptr_u *)&local_4af8[8] = local_4ae8;
        *(uint64_u *)local_4af8 = 120;
        *(ptr_u *)&local_4ae8[968] = local_4718;
        *(uint64_u *)&local_4ae8[960] = 120;
        *(ptr_u *)&local_4718[128] = local_4690;
        *(uint64_u *)&local_4718[120] = 64;
        *(ptr_u *)&local_4690[520] = local_4480;
        *(uint64_u *)&local_4690[512] = 64;
        *(ptr_u *)&local_4480[520] = local_4270;
        *(uint64_u *)&local_4480[512] = 64;
        *(uint64_u *)&local_4270[512] = 0;
        *(uint64_u *)&local_4270[520] = v29;
        *(uint8_t *)&local_4270[528] = 0;
        v30 = 0;
        do {
            sub_14509b890(a1, *(uint64_u *)(a1->f0x88_64 + (v30 << 3)), local_4af8);
            v30 = v30 + 1;
        } while (v30 < a1->f0x90_16);
        sub_1400560b0(local_4af8, 0, 7, 4);
        *(uint32_u *)&local_4480[516] = 0;
        v31 = *(uint64_u *)&local_4480[520];
        if (__builtin_expect(!!((uint64_t)local_4270 != v31 && v31 != 0), 1)) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)&local_4480[512] = 64;
        *(uint64_u *)&local_4480[520] = 0;
        *(uint32_u *)&local_4690[516] = 0;
        v32 = *(uint64_u *)&local_4690[520];
        if (__builtin_expect(!!((uint64_t)local_4480 != v32 && v32 != 0), 1)) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_4690[512] = 64;
        *(uint64_u *)&local_4690[520] = 0;
        *(uint32_u *)&local_4718[124] = 0;
        v33 = *(uint64_u *)&local_4718[128];
        if (__builtin_expect(!!((uint64_t)local_4690 != v33 && v33 != 0), 1)) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_4718[120] = 64;
        *(uint64_u *)&local_4718[128] = 0;
        *(uint32_u *)&local_4ae8[964] = 0;
        v34 = *(uint64_u *)&local_4ae8[968];
        if (__builtin_expect(!!((uint64_t)local_4718 != v34 && v34 != 0), 1)) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)&local_4ae8[960] = 120;
        *(uint64_u *)&local_4ae8[968] = 0;
        *(uint32_u *)&local_4af8[4] = 0;
        v35 = *(uint64_u *)&local_4af8[8];
        if (__builtin_expect(!!((uint64_t)local_4ae8 != v35 && v35 != 0), 1)) {
            sub_144d9c130(v35);
        }
    }
    v36 = *(uint32_u *)&local_4058[8192];
    if (v36 != 0) {
        sub_144da40e0(local_4058, v36);
    }
    v37 = *(uint32_u *)&local_2050[8192];
    if (v37 != 0) {
        sub_144da40e0(local_2050, v37);
    }
    return;
}

void sub_14509b890(struct s_14509b890_0 *a1, struct s_14509b890_1 *a2, struct s_14509b890_2 *a3)
{
    uint16_t v1;
    struct s_14509b890_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    if (a2->f0xe0_8 == 1) {
        sub_144e53a10(a1, a2, a3); return;
    }
    v1 = a2->f0xe4_16;
    if ((v1 != 0 && (v1 & a1->f0x5e_16) == 0) || (a2->f0xe1_8 & a1->f0x70_8) != a2->f0xe2_8) {
        sub_144e53a10(a1, a2, a3); return;
    }
    v2 = (struct s_14509b890_32 *)a2->f0xe8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a2->f0xf7_8 == 0) {
            a2->f0xf7_8 = 1;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2->f0x50_64))(((uint64_t)v2 + 15) & 0xfffffffffffffff0, a2, a3)   == 0) {
                sub_144e53a10(a1, a2, a3); return;
            }
        }
    }
    a2->f0xf0_32 = 2;
    v3 = a3->f0x878_32;
    v4 = a3->f0x87c_32;
    if (__builtin_expect(!!((v4 == v3 || v4 < 2) && v4 == v3), 0)) {
        sub_145caff10((void *)a3 + 2168, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a3->f0x87c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a3->f0x880_64;
    a3->f0x87c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    a3->f0xa98_8 = 1;
    return;
}

void sub_14509b9b0(struct s_14509b9b0_0 *a1)
{
    struct s_14509ba50_0 *v1;

    sub_14509b9e0(a1);
    v1 = (struct s_14509ba50_0 *)a1->f0x468_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14509ba50(v1); return;
    }
    return;
}

void sub_14509b9e0(struct s_14509ba10_0 *a1)
{
    sub_14509baa0((void *)a1 + 216, a1);
    sub_14509ba10(a1, __noarg, __noarg, __noarg); return;
}

void sub_14509ba10(struct s_14509ba10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;

    v1 = a1->f0x64_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x68_64;
        v4 = (int64_t)v1 << 5;
        v5 = 0;
        v6 = (a4 & 0xffffffffffff0000) | 1;
        v2 = 0;
        do {
            v7 = v5 + 32;
            v2 = v2 | (*(uint8_t *)(v3 + v5 + 28) != 0 ? v6 : 0);
            v5 = v7;
            v6 = v6 << 1;
        } while (v4 != v5);
    }
    a1->f0x5e_16 = v2;
    return;
}

void sub_14509ba50(struct s_14509ba50_0 *a1)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v6;
    int8_t v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 16;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint8_t *)(a1->f0x18_64 + v2);
        if (__builtin_expect(!!(v5 > -1), 0)) {
            v6 = a1->f0x28_64 + ((int64_t)v5 << 4);
            v7 = atomic_add32(v6, 1);
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 20;
    } while (v3 < v4);
    return;
}

void sub_14509baa0(struct s_14509baa0_0 *a1, struct s_14509baa0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    float v1, v3, v4, v5, v9, v16, v18, v19, v21;
    int32_t v2, v10, v11, v12;
    void *v6, *v8, *v15, *v17;
    uint64_t v7, v22, v25, v29, v35;
    uint32_t v13, v14, v23, v36;
    bool v20;
    v256_t v24, v26, v27, v28, v30, v31, v32, v34;
    uint128_t v33;
    uint8_t local_d8[32];
    uint8_t local_b8[80];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0xc_32;
    if (a1->f0x4_8 == 1) {
        v3 = (float)v2;
        v4 = a1->f0x0_f32;
        v5 = v1 * v3 / v4;
        if (__builtin_expect(!!(!(v5 >= v3)), 0)) {
            if (v2 >= 1) {
                v6 = (void *)a1->f0x10_64;
                memset(local_b8, 0, (uint32_t)v2);
                v7 = 0;
                do {
                    v8 = v6 + (v7 << 3);
                    *(float_u *)v8 = v1 + *(float_u *)v8;
                    v7 = v7 + 1;
                } while ((uint32_t)v2 != v7);
            }
            v9 = v5 + a1->f0x18_f32;
            v10 = a1->f0x1c_32;
            v11 = v10 != 0 ? v10 : v2;
            v12 = f32_to_i32_trunc(f32_round_floor(v9 + 1.0f));
            v13 = v12 - v11;
            if (v12 <= v11) {
                v14 = v10;
            } else {
                v15 = (void *)a1->f0x10_64;
                v16 = v1 + v4;
                v14 = v10;
                do {
                    v17 = v15 + ((uint64_t)v14 << 3);
                    v18 = *(float_u *)v17;
                    v19 = v18 - v4;
                    v20 = v18 >= v16;
                    if (v20 || !(v19 > 0.0f)) {
                        if (__builtin_expect(!!(!(v4 >= v18)), 0)) {
                            if (v20) {
                                v21 = 0.0f;
                            } else {
                                v21 = f32_max_x86(v19, 0.0f);
                                v18 = v4;
                            }
                            v22 = (int32_t)v14;
                            *(float_u *)v17 = v21;
                            *(float_u *)(local_d8 + (v22 << 2) + 48) = v18;
                            goto continue_b20;
                        }
                    } else if (!(v4 >= v18)) {
                        v22 = (int32_t)v14;
                        *(float_u *)v17 = v19;
                        *(float_u *)(local_d8 + (v22 << 2) + 48) = v4;
                        goto continue_b20;
                    }
                    v22 = (int32_t)v14;
                    *(float_u *)(local_d8 + (v22 << 2) + 48) = v18;
                    *(uint32_u *)v17 = 0;
                continue_b20:
                    v23 = v14 + 1;
                    *(uint8_t *)(local_d8 + v22 + 32) = 1;
                    v14 = v23 == (uint32_t)v2 ? 0 : v23;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            a1->f0x18_32 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)!(v3 <= v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 - v3));
            a1->f0x1c_32 = v14;
            goto L_b5;
        }
    }
    if (__builtin_expect(!!(v2 < 1), 0)) {
        return;
    }
    memset(local_b8, ((uint64_t)a2 & 0xffffffffffffff00) | 1, (uint32_t)v2);
    v24 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v25 = (uint32_t)(v2 + 7) & 0xfffffff8;
    v26 = zext256_64((uint64_t)(uint32_t)v2 - 1);
    v27 = v_shuffle32x8(zext256_32(as_u32(v1)), zext256_32(as_u32(v1)), 0, 0, 0, 0, 0, 0, 0, 0);
    v28 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v29 = 0;
    do {
        v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
        v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
        v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v24, v24));
        v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
        v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v29,   local_d8,   trunc128_256(v27),   trunc128_256(v34),   extract128_256(v27, 128),   extract128_256(v34, 128));
        v29 = v29 + 8;
    } while (v25 != v29);
L_b5:
    if (v2 < 1) {
        return;
    }
    v35 = 0;
    for (;;) {
        v36 = *(int8_t *)(a1->f0x10_64 + (v35 << 3) + 4);
        if (*(uint8_t *)(local_d8 + v35 + 32) != 1) {
            *(uint8_t *)(a2->f0x68_64 + ((uint64_t)v36 << 5) + 28) = 0;
        } else {
            sub_14509bd30(a2->f0x68_64, v36, *(uint32_u *)(local_d8 + (v35 << 2) + 48));
        }
        v35 = v35 + 1;
        if (__builtin_expect(!!((uint32_t)v2 == v35), 0)) {
            return;
        }
    }
}

void sub_14509bd30(void *a1, uint32_t a2, float a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;

    v1 = a1 + ((uint64_t)a2 << 5);
    *(uint8_t *)(v1 + 28) = 1;
    *(float_u *)(v1 + 12) = a3;
    *(uint32_u *)(v1 + 16) = f32_to_i64_trunc(a3 * 1000.0f);
    v2 = *(uint64_u *)&g_14abbef40;
    *(uint64_u *)v1 = v2;
    v3 = (uint32_t)v2 - 1;
    v4 = v1 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v3 >= v5 ? v5 : v3;
    return;
}
