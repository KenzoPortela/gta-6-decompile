#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140055660(struct s_140055660_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint128_t xmm4;
    uint8_t v1;
    int32_t v2, v3, v8, v10, v13, v14, v15, v16, v19, v22;
    struct s_140055660_32 *v4;
    int16_t v5;
    uint64_t v6, v7, v9, v11, v17, v20, v21, v23, v33, v34, v35, v40, v41, v42;
    void *v12, *v18;
    uint128_t v24, v27, v29, v30, v31, v32, v38;
    v256_t v25, v26, v28, v36, v37, v39, v43, v44, v45, v46;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x28_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_140055660_32 *)sub_144e4c850(a2, a3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = v4->f0x34_16;
    v6 = (uint64_t)(((int64_t)v5 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)&local_88 - v6;
    if (v5 == 0) {
        v8 = v3;
        v9 = a1->f0x10_64;
    } else {
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = (void *)sub_140055ab0(v4->f0x18_64, v4->f0x20_64, (uint16_t)v10);
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = (uint32_t)sub_144fc21d0(v12, 0);
            }
            *(uint32_u *)(v7 + v11) = v13;
            v11 = v11 + 4;
            v14 = v10 + 1;
            v15 = (int16_t)v4->f0x34_16;
            if (v14 < v15) {
                v10 = v14;
            } else {
                break;
            }
        }
        v16 = a1->f0xc_32;
        if (v16 == 0) {
            v9 = v15;
            a1->f0x28_8 = 1;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v9 = a1->f0x10_64;
        if (v10 != -1) {
            v17 = 0;
            do {
                v18 = (void *)(v9 + v17 * 12);
                v19 = *(uint32_u *)(v18 + 8);
                v20 = v7;
                v21 = v11;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)v20 == v19), 1)) {
                        v22 = (v20 - v7) >> 2;
                        break;
                    }
                    if (v21 == 4) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v20 = v20 + 4;
                    v21 = v21 - 4;
                }
                v17 = v17 + 1;
                *(uint32_u *)(v18 + 4) = v22;
            } while (v17 != v16);
            a1->f0x28_8 = 1;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v8 = v16;
    }
    v23 = v8;
    v24 = v_eq32x4(xmm4, xmm4);
    v25 = zext256_64(v23 - 1);
    v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
    v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
    v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v29 = u128(0x1, 0x0);
    v9 = v9 + 88;
    v30 = u128(0x3, 0x2);
    v31 = u128(0x5, 0x4);
    v32 = u128(0x7, 0x6);
    v33 = (v23 + 7) & 0xfffffffffffffff8;
    for (;;) {
        v34 = v_truncsats32to16x4(v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v27));
        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v24);
        if (((uint8_t)v35 & 1) != 0) {
            *(uint32_u *)(v9 - 84) = 0xffffffff;
        }
        if (((uint8_t)(v35 >> 16) & 1) != 0) {
            *(uint32_u *)(v9 - 72) = 0xffffffff;
        }
        v36 = concat256_128(v30, v29);
        v37 = concat256_128(v32, v31);
        v38 = v_truncsats32to16x8(v37);
        v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
        v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v24);
        if (((uint8_t)v40 & 1) != 0) {
            *(uint32_u *)(v9 - 60) = 0xffffffff;
        }
        if (((uint8_t)(v40 >> 16) & 1) != 0) {
            *(uint32_u *)(v9 - 48) = 0xffffffff;
        }
        v41 = v_truncsats32to16x4(v_sgt64x2(v31 ^ u128(0x8000000000000000, 0x8000000000000000), v27));
        v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v24);
        if (((uint8_t)(v42 >> 32) & 1) != 0) {
            *(uint32_u *)(v9 - 36) = 0xffffffff;
        }
        if (((uint8_t)(v42 >> 48) & 1) != 0) {
            *(uint32_u *)(v9 - 24) = 0xffffffff;
        }
        v43 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v44 = concat256_128(v_truncsats32to16x8(v43), v38);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v24) >> 32) & 1) != 0) {
            *(uint32_u *)(v9 - 12) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v24) >> 48) & 1) != 0) {
            *(uint32_u *)v9 = 0xffffffff;
        }
        v9 = v9 + 96;
        v45 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
        v46 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
        if (v33 == 8) {
            a1->f0x28_8 = 1;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v29 = trunc128_256(v45);
        v30 = extract128_256(v45, 128);
        v31 = trunc128_256(v46);
        v32 = extract128_256(v46, 128);
        v33 = v33 - 8;
    }
}

int8_t sub_140055980(struct s_140055980_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v5, v10;
    void *v2, *v7, *v8, *v11;
    uint64_t v3, v4, v12, v13;
    uint8_t v6;
    struct s_140055980_32 *v9;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            rax = sub_14509fb10(*(uint64_u *)(v2 + v4));
            if ((uint8_t)rax == 0) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x3c_32;
    v6 = 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (void *)a1->f0x40_64;
    v8 = v7 + ((uint64_t)v5 << 3);
    do {
        v9 = *(ptr_u *)v7;
        v10 = v9->f0xf4_32;
        if (v10 == 0) goto continue_140055a05;
        v11 = (void *)v9->f0xf8_64;
        v12 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v13 = 0;
        do {
            if ((*(uint8_t *)(v11 + v13 + 68) & 1) == 0) {
                return 0;
            }
            v13 = v13 + 80;
        } while (v12 != v13);
    continue_140055a05:
        v7 = v7 + 8;
    } while (v7 != v8);
    return v6;
}

__regs_t sub_140055a10(struct class_1461d96f0 *a1, struct s_140055a10_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    uint128_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1,   &v3);
    if ((uint8_t)v2 == 0) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    if (a2->f0x650_8 == 0) {
        v4 = sub_144da31b0((void *)a1 + 840);
        if (v4 != 0) {
            return __regs(  v4,   v3);
        }
        v5 = a2->f0x61c_32;
        v4 = sub_144da2930(v5);
        if ((uint8_t)v4 != 0 && v5 == a1->f0x3c4_32) {
            if (sub_144da31b0((void *)a1 + 824) != 0) {
                v1 = 2;
                return __tailcall(sub_1400555d0(a1, v1));
            }
            v4 = sub_144da31b0((void *)a1 + 832);
            if (v4 != 0) {
                v1 = 2;
                return __tailcall(sub_1400555d0(a1, v1));
            }
        }
        return __regs(  v4,   v3);
    }
    v1 = 4;
    return __tailcall(sub_1400555d0(a1, v1));
}

uint64_t sub_140055ab0(struct s_140055ab0_0 *a1, void *a2, int16_t a3)
{
    if (a3 == -1) {
        return (uint64_t)&g_14678d1bb;
    }
    return sub_140055ae0(a1->f0x18_64, *(uint32_u *)(a2 + (int64_t)a3 * 112 + 8));
}

uint64_t sub_140055ae0(struct s_140055ae0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_140047dc0(a1, a2, &local_c) == 0), 0)) {
        v1 = (uint64_t)"BONE_NOT_FOUND";
    } else {
        v1 = *(uint64_u *)(a1->f0x28_64 + (int64_t)(int32_t)local_c * 80 + 48);
    }
    return v1;
}
