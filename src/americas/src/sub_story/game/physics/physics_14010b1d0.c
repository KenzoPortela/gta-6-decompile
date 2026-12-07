#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/renderer/renderer_140312c00.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e695f0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2a50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2b20.h"
#include "americas/src/sub_story/game/camera/camera_144fb2f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4fe0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14010b1d0(void *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v33, v62, v67;
    uint64_t v2, v4, v5, v8, v9, v10, v12, v18, v20, v22, v25, v26, v30, v31, v32, v34, v38, v39, v40,
        v43, v48, v51, v54, v55, v56, v57, v58, v63, v64, v66, v69;
    int8_t v3, v21;
    v256_t v6, v7, v11, v13, v14, v15, v17, v44, v45;
    uint128_t v16, v47, v61;
    uint32_t v19, v28, v29, v35, v36, v37, v49, v53, v68;
    void *v23, *v27, *v41, *v42, *v50, *v60, *v65, *v70;
    struct s_14010bb10_0 *v24;
    struct s_14010b1d0_32 *v46;
    struct s_1450cb0e0_0 *v52;
    struct s_1450caf90_0 *v59;
    uint8_t local_218[16];
    uint8_t local_208[124];
    uint8_t local_188[188];
    uint8_t local_c8[12];
    uint8_t local_b8[80];
    uint8_t local_68[16];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_14849bcb0;
    v2 = sub_144fc4fe0(2);
    if (__builtin_expect(!!(((v1 < 16) & ((int32_t)v2 < (uint16_t)sub_14010b9f0()) & a2) == 0), 1)) {
        sub_14010ba10(); return;
    }
    v3 = *(uint8_t *)&g_14849c02c;
    __chkstk();
    v4 = (uint32_t)v3 + 1;
    v5 = sub_144df8950(0xffffffff);
    *(uint64_u *)&local_b8[40] = v4;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        sub_144ec66f0(local_218, v4);
    } else {
        v6 = concat256_128(ymm4h, xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = v4 + 0x3fffffffffffffff;
        v9 = v8 & 0x3fffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v7);
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   local_218,   trunc128_256(v7),   trunc128_256(v17),   extract128_256(v7, 128),   extract128_256(v17, 128));
            v12 = v12 + 8;
        } while (v10 != v12);
    }
    v18 = *(uint64_u *)a1;
    *(ptr_u *)&local_b8[72] = local_218;
    *(uint32_u *)&local_68[4] = v1;
    *(uint64_u *)local_208 = v18;
    *(uint32_u *)&local_208[8] = 0xbf800000;
    *(uint64_u *)&local_208[16] = *(uint64_u *)(a1 + 8);
    *(uint32_u *)&local_208[24] = 0xbf800000;
    *(uint64_u *)&local_208[32] = *(uint64_u *)(a1 + 16);
    *(uint32_u *)&local_208[40] = 0xbf800000;
    *(uint64_u *)&local_208[48] = *(uint64_u *)(a1 + 24);
    *(uint32_u *)&local_208[56] = 0xbf800000;
    *(uint64_u *)&local_208[64] = *(uint64_u *)(a1 + 32);
    *(uint32_u *)&local_208[72] = 0xbf800000;
    *(uint64_u *)&local_208[80] = *(uint64_u *)(a1 + 40);
    *(uint32_u *)&local_208[88] = 0xbf800000;
    *(uint64_u *)&local_208[96] = *(uint64_u *)(a1 + 48);
    *(uint32_u *)&local_208[104] = 0xbf800000;
    *(uint64_u *)&local_208[112] = *(uint64_u *)(a1 + 56);
    *(uint32_u *)&local_208[120] = 0xbf800000;
    *(uint64_u *)local_188 = *(uint64_u *)(a1 + 64);
    *(uint32_u *)&local_188[8] = 0xbf800000;
    *(uint64_u *)&local_188[16] = *(uint64_u *)(a1 + 72);
    *(uint32_u *)&local_188[24] = 0xbf800000;
    *(uint64_u *)&local_188[32] = *(uint64_u *)(a1 + 80);
    *(uint32_u *)&local_188[40] = 0xbf800000;
    *(uint64_u *)&local_188[48] = *(uint64_u *)(a1 + 88);
    *(uint32_u *)&local_188[56] = 0xbf800000;
    *(uint64_u *)&local_188[64] = *(uint64_u *)(a1 + 96);
    *(uint32_u *)&local_188[72] = 0xbf800000;
    *(uint64_u *)&local_188[80] = *(uint64_u *)(a1 + 104);
    *(uint32_u *)&local_188[88] = 0xbf800000;
    *(uint64_u *)&local_188[96] = *(uint64_u *)(a1 + 112);
    *(uint32_u *)&local_188[104] = 0xbf800000;
    *(uint64_u *)&local_188[112] = *(uint64_u *)(a1 + 120);
    *(uint32_u *)&local_188[120] = 0xbf800000;
    *(uint64_u *)&local_188[128] = *(uint64_u *)(a1 + 128);
    *(uint32_u *)&local_188[136] = 0xbf800000;
    *(uint64_u *)&local_188[144] = *(uint64_u *)(a1 + 136);
    *(uint32_u *)&local_188[152] = 0xbf800000;
    *(uint64_u *)&local_188[160] = *(uint64_u *)(a1 + 144);
    *(uint32_u *)&local_188[168] = 0xbf800000;
    *(uint64_u *)&local_188[176] = *(uint64_u *)(a1 + 152);
    *(uint32_u *)&local_188[184] = 0xbf800000;
    if (v1 < 1) {
        v19 = v1;
    } else {
        v20 = 0;
        v21 = 1;
        for (;;) {
            v22 = v20 * 384 + (uint64_t)g_14849be30;
            if (*(uint64_u *)v22 == 0) goto continue_b15;
            r15 = 0;
            v23 = (void *)g_1484be478;
            do {
                v24 = *(ptr_u *)(a1 + (r15 << 3));
                if (v24 == NULL) goto continue_b11;
                if (*(uint64_u *)v22 != *(uint64_u *)v23) goto continue_b11;
                *(ptr_u *)&local_68[8] = a1;
                v25 = ((int32_t (*)(FD_ANYARGS))sub_14010bb10)(v24, 192, 120);
                a1 = *(ptr_u *)&local_68[8];
                if ((uint8_t)v25 != 0) {
                    *(uint32_u *)(*(uint64_u *)&local_b8[72] + (v20 << 2)) = r15;
                }
            continue_b11:
                r15 = r15 + 1;
                v23 = v23 + 752;
            } while ((uint32_t)v1 != r15);
        continue_b15:
            if (__builtin_expect(!!((*(uint8_t *)&g_14849c02c & v21) != 0), 0)) {
                v20 = 1;
                v21 = 0;
            } else {
                v19 = *(uint32_u *)&local_68[4];
                break;
            }
        }
    }
    v26 = 0;
    v27 = *(ptr_u *)&local_b8[72];
    v28 = *(uint64_u *)&local_b8[40];
    v29 = (r15 & 0xffffffffffffff00) | 1;
    for (;;) {
        *(uint64_u *)&local_68[8] = v26;
        v30 = sub_144fc4fe0(2);
        v31 = sub_14010b9f0();
        v32 = *(uint64_u *)&local_68[8];
        if ((int32_t)v30 >= (uint16_t)v31 || *(int32_u *)&g_14849bcb0 > 19) break;
        v33 = *(uint32_u *)(v27 + (v32 << 2));
        if (v33 != -1) {
            *(ptr_u *)local_c8 = v27;
            *(uint32_u *)local_68 = 0;
            *(uint32_u *)&local_c8[8] = v28;
            sub_144fb2a50(local_208, v19, local_c8, local_68);
            v34 = sub_14010bf10(*(uint64_u *)&local_68[8], local_188 + ((int64_t)v33 << 4) - 128, *(uint32_u *)local_68);
            v32 = *(uint64_u *)&local_68[8];
            if ((uint8_t)v34 != 0) {
                v35 = v33;
                goto L_b21;
            }
        }
        *(ptr_u *)local_b8 = v27;
        *(uint32_u *)(v27 + (v32 << 2)) = 0xffffffff;
        *(uint32_u *)&local_b8[8] = v28;
        v36 = (uint32_t)sub_144fb2a50(local_208, v19, local_b8, local_68);
        if (v36 != -1) {
            v35 = v36;
            v32 = *(uint64_u *)&local_68[8];
        L_b21:
            *(uint32_u *)&g_14849bca8 = *(uint32_u *)&g_14849bca8 + 1;
            *(uint32_u *)&local_b8[60] = v29;
            *(uint32_u *)(v27 + (v32 << 2)) = v35;
            v37 = *(uint32_u *)&g_14849bcb0;
            *(uint32_u *)&g_14849bcb0 = v37 + 1;
            *(uint32_u *)&local_b8[64] = (uint32_t)sub_14010ba00();
            *(uint32_u *)&local_b8[68] = (uint32_t)sub_144fc4fe0(2);
            v38 = v35;
            v39 = (uint64_t)v37 * 752;
            v40 = v38 * 752;
            *(uint64_u *)&local_b8[24] = v38;
            v41 = (void *)g_1484be240 + v39;
            v42 = (void *)g_1484be240 + v40;
            *(ptr_u *)&local_b8[48] = v42;
            memcpy(v41, v42, 232);
            v43 = *(uint64_u *)(g_1484be328 + v40);
            *(uint64_u *)&local_b8[16] = v37;
            *(uint64_u *)(g_1484be328 + v39) = v43;
            v44 = *(v256_u *)(g_1484be330 + v40);
            *(v256_u *)(g_1484be33e + v39) = *(v256_u *)(g_1484be33e + v40);
            *(v256_u *)(g_1484be330 + v39) = v44;
            v45 = *(v256_u *)(g_1484be380 + v40);
            *(v256_u *)(g_1484be360 + v39) = *(v256_u *)(g_1484be360 + v40);
            *(v256_u *)(g_1484be380 + v39) = v45;
            *(uint64_u *)(g_1484be3a0 + v39) = *(uint64_u *)(g_1484be3a0 + v40);
            if (v35 == v37) {
                v46 = *(ptr_u *)&local_b8[48];
                v19 = *(uint32_u *)&local_68[4];
                v47 = *(uint128_u *)((void *)v46 + 568);
                *(uint128_u *)(g_1484be485 + v39) = *(uint128_u *)((void *)v46 + 581);
                *(uint128_u *)(g_1484be478 + v39) = v47;
            } else {
                v48 = v39 + (uint64_t)g_1484be3ac;
                v49 = *(uint32_u *)v48;
                v46 = *(ptr_u *)&local_b8[48];
                if (v49 != 0) {
                    v50 = (void *)&g_1484be3b0 + v39;
                    v51 = (uint64_t)v49 << 3;
                    do {
                        v52 = *(ptr_u *)v50;
                        if (v52 != NULL) {
                            sub_1450cb0e0(v52, v50);
                        }
                        *(uint64_u *)v50 = 0;
                        v50 = v50 + 8;
                        v51 = v51 - 8;
                    } while (v51 != 0);
                }
                *(uint32_u *)v48 = 0;
                v53 = v46->f0x16c_32;
                if (v53 != 0) {
                    v54 = v39 + (uint64_t)g_1484be3a8;
                    if (*(uint32_u *)v54 < v53) {
                        *(uint32_u *)v54 = v53;
                    }
                    v55 = v39 + (uint64_t)&g_1484be3b0;
                    v56 = (uint64_t)v53 << 3;
                    v57 = v40 + (uint64_t)&g_1484be3b0;
                    v58 = 0;
                    do {
                        v59 = *(ptr_u *)(v57 + v58);
                        v60 = (void *)(v55 + v58);
                        *(ptr_u *)v60 = v59;
                        if (v59 != NULL) {
                            *(uint64_u *)&local_b8[32] = v57;
                            sub_1450caf90(v59, v60);
                            v57 = *(uint64_u *)&local_b8[32];
                        }
                        v58 = v58 + 8;
                    } while (v56 != v58);
                    *(uint32_u *)v48 = v53;
                }
                v61 = *(uint128_u *)((void *)v46 + 568);
                v19 = *(uint32_u *)&local_68[4];
                *(uint128_u *)(g_1484be485 + v39) = *(uint128_u *)((void *)v46 + 581);
                *(uint128_u *)(g_1484be478 + v39) = v61;
                v62 = v46->f0x2e0_32;
                *(uint32_u *)(g_1484be520 + v39) = v62;
                if (v62 != 0) {
                    v63 = (int64_t)v62 << 4;
                    v64 = v39 + (uint64_t)&g_1484be4a0;
                    v65 = (void *)v46 + 608;
                    v66 = 0;
                    do {
                        *(uint128_t *)(v64 + v66) = *(uint128_t *)(v65 + v66);
                        v66 = v66 + 16;
                    } while (v63 != v66);
                }
            }
            sub_14055ef70(v41, (uint16_t)(*(uint32_u *)&local_b8[64] - *(uint32_u *)&local_b8[68]), 0xffff);
            *(uint8_t *)(g_1484be494 + v39) = 2;
            v67 = *(uint32_u *)&local_b8[24];
            v68 = *(int16_u *)(g_1484be486 + v39);
            v69 = *(uint64_u *)(g_1484be478 + v39);
            *(uint32_u *)(g_1484c58f8 + (uint64_t)v68 * 336) = *(uint32_u *)(g_1484c58f8 + (uint64_t)(uint32_t)(int16_t)v46->f0x246_16 * 336);
            v70 = a1 + ((int64_t)v67 << 3);
            sub_14010c6d0(*(uint64_u *)&local_68[8], *(uint64_u *)v70, v68, v69, v41, v41, v67, (uint32_t)*(uint64_u *)&local_b8[16]);
            v46->f0x241_8 = v46->f0x241_8 | 0x40;
            sub_14010c9a0(*(uint64_u *)v70, (void *)&g_1484be4a0 + v39);
            v29 = *(uint32_u *)&local_b8[60];
            v27 = *(ptr_u *)&local_b8[72];
            v28 = *(uint64_u *)&local_b8[40];
        }
        if ((*(uint8_t *)&g_14849c02c & (uint8_t)v29) == 0) break;
        v26 = 1;
        v29 = 0;
    }
    sub_14010ba10();
    return;
}

int16_t sub_14010b9f0(void)
{
    return *(uint16_u *)&g_1484a59fc;
}

int16_t sub_14010ba00(void)
{
    return *(uint16_u *)&g_1484a59fe + *(uint16_u *)&g_1484a59fc;
}

void sub_14010ba10(void)
{
    sub_14010ba60(&g_14849bcd0, *(uint8_t *)&g_14849c035 & *(uint8_t *)&g_14849c034, *(uint32_u *)&g_14849c01c);
    sub_14010ba60(&g_14849be50, *(uint8_t *)&g_14849c035 & *(uint8_t *)&g_14849c034, *(uint32_u *)&g_14849c01c); return;
}

__regs_t sub_14010ba60(struct s_14010ba60_0 *a1, uint8_t a2, float a3)
{
    bool v1;
    uint32_t v2;
    float v3, v5, v7;
    uint128_t v4, v6;
    void *v8;

    v1 = a2 == 0;
    v2 = v1 ? 0xffffffff : a1->f0x170_32;
    v3 = (a1->f0x17c_f32 - a3) / a3;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32));
    v5 = f32_min_x86(as_f32((uint32_t)v4), a1->f0x174_f32);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    v7 = as_f32(v1 ? 0 : as_u32(v5));
    v8 = (void *)a1 + (((uint64_t)*(uint32_u *)&g_1484a1020 ^ 1) << 4);
    *(uint32_u *)(v8 + 32) = a2 != 0 ? a1->f0x16c_32 : 0xffffffff;
    *(uint32_u *)(v8 + 36) = v2;
    *(float_u *)(v8 + 40) = v7;
    *(uint32_u *)(v8 + 44) = 0;
    if (a1->f0x0_8 == 0) {
        return __tailcall(sub_14010bb00(a1));
    }
    return __regs(  (uint64_t)as_u32(v7),   v6);
}

void sub_14010bb00(struct s_14010bb00_0 *a1)
{
    a1->f0x160_64 = 0;
    a1->f0x0_8 = 0;
    return;
}

int32_t sub_14010bb10(struct s_14010bb10_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5, v8;
    uint128_t v4, v7;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = a1->f0x7c_32;
    if (((uint8_t)v1 & 8) != 0) {
        return 0;
    }
    v2 = a1->f0x80_32;
    v3 = sub_140309980(v1, (uint8_t)v2);
    if ((~v1 & 0x180) != 0 || (uint8_t)v3 != 0 || ((v1 & 0x200000) | (v2 & 0x400)) != 0) {
        return 0;
    }
    v4 = sub_144eab380(a1);
    if (a1->f0x84_32 == 2) {
        v4 = (uint128_t)as_u32(f32_min_x86(a1->f0x60_f32, as_f32((uint32_t)v4)));
    }
    if (__builtin_expect(!!((a1->f0x3c2_8 & 0x10) == 0 && *(float_u *)&g_14849c014 > as_f32((uint32_t)v4)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x366_8 != 1 || a1->f0x288_64 == 0), 0)) {
        sub_1451a1110(local_2c);
        v5 = sub_144d9d7a0(*(uint16_u *)local_2c, *(uint16_u *)&local_2c[2]);
        v6 = a1->f0x348_32;
        if ((uint8_t)v5 != (uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16)) {
            return 0;
        }
        if ((uint8_t)v5 != 0) {
            sub_1451a1110(local_2c);
            if (*(uint32_u *)local_2c != a1->f0x348_32) {
                return 0;
            }
        }
    }
    v7 = *(uint32_u *)&g_14849bfdc;
    local_28 = *(uint128_t *)&g_14849bfd0;
    v8 = sub_144e695f0(a1, &local_28, v7, -1.0f);
    return v8;
}

float sub_14010bc20(struct s_14010bc20_0 *a1)
{
    uint128_t v1, v4, v7;
    struct s_14010bc20_32 *v2;
    float v3, v9, v10;
    int32_t v5, v6, v11;
    uint64_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14849bfdc;
    v2 = (struct s_14010bc20_32 *)a1->f0x0_64;
    local_68 = *(uint128_t *)&g_14849bfd0;
    local_98 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = as_f32((uint32_t)sub_14010c010(v2, &local_68, &local_98));
    if (!(v3 > 0.0f)) {
        return 0.0f;
    }
    if (v2->f0x84_32 != 2 || *(uint8_t *)&g_14849c036 != 1) {
        v4 = 0x3f800000;
    } else {
        v6 = v2->f0x50_32;
        v5 = v2->f0x54_32;
        v7 = *(uint128_t *)&g_14849bfd0;
        local_78 = *(uint128_t *)((void *)v2 + 32);
        local_88 = *(uint128_t *)v2;
        local_a8 = v7;
        v4 = sub_14010c2f0(&local_a8, &local_88, &local_78, v6, v5);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > 0.0f)), 1)) {
            return 0.0f;
        }
    }
    v8 = v2->f0x340_64;
    v9 = (float)(int32_t)((uint32_t)v8 - (uint32_t)(mulhi_u64(v8 >> 3, 0x20c49ba5e353f7cf) >> 4) * 1000);
    if ((v2->f0x3c2_8 & 0x10) == 0) {
        v10 = 0.0f;
    } else {
        v10 = 10000.0f;
    }
    v11 = as_u32(f32_fma(v9, 1e-6f, f32_fma(as_f32((uint32_t)sub_14010bd90(a1)), as_f32((uint32_t)v4) * v3, v10)));
    return as_f32(v11);
}

float sub_14010bd90(struct s_14010bd90_0 *a1)
{
    float v1, v2, v14, v15, v16;
    struct s_144fb2b20_0 *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13;
    uint32_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_f32;
    if (__builtin_expect(!!(!(0.0f > v1)), 1)) {
        return v1;
    }
    v2 = *(float_u *)&g_14849c020;
    if (v2 != 0.0f) {
        v3 = (struct s_144fb2b20_0 *)a1->f0x0_64;
        v4 = *(uint128_t *)&g_14849bfd0;
        v5 = *(uint128_t *)v3;
        v6 = v_shuffle32x4(v4, (uint128_t)as_u32(v2 * *(float_u *)&g_14849bfdc), 0, 1, 2, 4);
        local_78 = v6;
        if (__builtin_expect(!!((uint8_t)sub_144fb2b20(v3, &local_78) != 0), 0)) {
            v7 = 0;
        } else {
            v8 = v_fsub32x4(v5, v4);
            local_68 = v5;
            local_88 = v6;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12)));
            v15 = f32_min_x86(f32_max_x86((v14 - as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7))) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v11), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v11), as_f32((uint32_t)v11)), 0.0f), 1.0f);
            v16 = v15 * v15;
            v7 = as_u32(v16 * as_f32((uint32_t)sub_14010cca0(&local_88, &local_68)));
        }
        a1->f0x8_32 = v7;
    } else {
        v7 = 0x3f800000;
    }
    return as_f32(v7);
}

uint64_t sub_14010bf10(uint32_t a1, struct s_14010bc20_0 *a2, float a3)
{
    uint64_t v1, v6, v7;
    uint128_t v2, v4;
    float v3, v8, v9, v10, v11;
    uint8_t v5;

    v1 = (uint64_t)a1 * 384;
    v2 = sub_14010bd90(a2);
    v3 = *(float_u *)&g_14849c024;
    if (v3 != 0.0f) {
        v4 = sub_14010bc20(a2);
        v5 = *(float_u *)&g_14849c024 > a3 / as_f32((uint32_t)v4);
    } else {
        v5 = 1;
    }
    v6 = v1 + 0x14849bcd0;
    if (!(as_f32((uint32_t)v2) > 0.0f) || v5 == 0) {
        v7 = v1 + (uint64_t)g_14849be4c;
        v8 = *(float_u *)v7 + *(float_u *)&g_14a943794;
        *(float_u *)v7 = v8;
        v9 = v8;
    } else {
        *(uint32_u *)(g_14849be4c + v1) = 0;
        v9 = 0.0f;
    }
    if (v5 != 0) {
        v10 = 1.0f;
    } else {
        v10 = 0.0f;
    }
    *(float_u *)(g_14849be48 + v1) = v10 * as_f32((uint32_t)v2);
    v11 = *(float_u *)&g_14849c01c;
    return (v6 & 0xffffffffffffff00) | (uint8_t)(v11 + v11 > v9);
}

float sub_14010c010(struct s_14010c010_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v16, v17, v19, v22, v23, v28, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v40, v41;
    float v10, v13, v15, v18, v20, v21, v24, v25, v26, v27, v33, v39, v42;
    uint32_t v14;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8)));
    v11 = rsqrtps(v7);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = as_f32((uint32_t)sub_144eab380(a1));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) + v13 > v10)), 0)) {
        v14 = 0;
    } else {
        v15 = a1->f0x44_f32;
        v16 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 16), u128(0x3d93a92a, 0x3f3724743e59999a)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v10 - as_f32((uint32_t)v12);
        v19 = sub_14010c2c0(v18 * v18, insert128(0x3f800000, as_u32(1.0f / (v13 * v13)), 0, 32));
        if (!(v10 > 0.0f) || !(as_f32((uint32_t)v19) > 0.0f) || a1->f0x84_32 != 2) {
            v20 = 1.0f;
            return v20 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v15) * as_f32((uint32_t)v19);
        }
        v21 = a1->f0x54_f32;
        if (!(v21 > 0.01f)) {
            v20 = 1.0f;
            return v20 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v15) * as_f32((uint32_t)v19);
        }
        v22 = *(uint128_t *)a1;
        v23 = *(uint128_t *)((void *)a1 + 32);
        v24 = f32_min_x86(1.0f, v21);
        v25 = v24 * v24;
        v26 = 1.0f - v25;
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = *(uint128_t *)a2;
        v29 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == v26) & as_u32(v27 * -0.5f * f32_fma(v27, v27 * v26, -3.0f))) * as_f32((uint32_t)v12));
        v30 = v_fadd32x4(v28, v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v22)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v33 > 0.0f) || (v34 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), !(v33 * v33 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) * v25))), 0)) {
            v20 = 0.0f;
            return v20 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v15) * as_f32((uint32_t)v19);
        }
        v36 = v_fsub32x4(v28, v22);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v23), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        if (__builtin_expect(!!(0.0f > v39), 0)) {
            v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            if (v39 * v39 >= v42 * v26 && !(as_f32((uint32_t)v_fmul32x4(v12, v12)) >= v42)) {
                v20 = 0.0f;
                return v20 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v15) * as_f32((uint32_t)v19);
            }
        }
        v20 = 1.0f;
        v14 = as_u32(v20 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v15) * as_f32((uint32_t)v19));
    }
    return as_f32(v14);
}

float sub_14010c2c0(float a1, uint128_t a2)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)a2) * a1;
    v2 = f32_fma(-v1, v1, 1.0f);
    v3 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32)));
    return v3 * v3 / a1;
}

float sub_14010c2f0(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v5, v6, v9, v10, v11, v14, v15, v16, v17, v18;
    uint128_t v2, v3, v4, v7, v8, v12, v13;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    local_c8 = v2;
    local_b8 = v4;
    local_d8 = v3;
    v5 = 1.0f / f32_max_x86(a4 - v1, 1e-6f);
    v6 = v5 * as_f32(as_u32(v1) ^ 0x80000000);
    v7 = sub_14010c640(&local_b8, &local_c8, &local_d8, v5, v6);
    v8 = v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_f8 = v_fsub32x4(v2, v8);
    local_e8 = v4;
    local_108 = v3;
    v9 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_e8, &local_f8, &local_108, v5, v6)), as_f32((uint32_t)v7));
    local_128 = v_fmuladd32x4(v8, u128(0x3f800000bf800000, 0xbf8000003f800000), v2);
    local_118 = v4;
    local_138 = v3;
    v10 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_118, &local_128, &local_138, v5, v6)), v9);
    local_158 = v_fmuladd32x4(v8, u128(0xbf800000bf800000, 0x3f800000bf800000), v2);
    local_148 = v4;
    local_168 = v3;
    v11 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_148, &local_158, &local_168, v5, v6)), v10);
    local_188 = v_fmuladd32x4(v8, u128(0x3f800000bf800000, 0x3f8000003f800000), v2);
    local_178 = v4;
    local_198 = v3;
    v12 = sub_14010c640(&local_178, &local_188, &local_198, v5, v6);
    v13 = v_fneg32x4(v8);
    v14 = f32_max_x86(as_f32((uint32_t)v12), v11);
    local_1b8 = v_fmuladd32x4(v13, u128(0x3f800000bf800000, 0x3f8000003f800000), v2);
    local_1a8 = v4;
    local_1c8 = v3;
    v15 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_1a8, &local_1b8, &local_1c8, v5, v6)), v14);
    local_1e8 = v_fmuladd32x4(v13, u128(0xbf800000bf800000, 0x3f800000bf800000), v2);
    local_1d8 = v4;
    local_1f8 = v3;
    v16 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_1d8, &local_1e8, &local_1f8, v5, v6)), v15);
    local_218 = v_fmuladd32x4(v13, u128(0x3f800000bf800000, 0xbf8000003f800000), v2);
    local_208 = v4;
    local_228 = v3;
    v17 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_208, &local_218, &local_228, v5, v6)), v16);
    local_248 = v_fadd32x4(v8, v2);
    local_238 = v4;
    local_258 = v3;
    v18 = f32_max_x86(as_f32((uint32_t)sub_14010c640(&local_238, &local_248, &local_258, v5, v6)), v17);
    return v18;
}

float sub_14010c640(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
    v10 = f32_fma(a4, as_f32((uint32_t)v9), as_f32(a5));
    v11 = as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    return v11 * v11;
}

void sub_14010c6d0(uint32_t a1, struct s_14327e310_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_14010c6d0_32 *v1;
    struct s_14327e310_2 *v2;
    uint64_t v3;
    void *v4, *v5;
    uint128_t v6, v7, v12, v13, v14, v15, v16;
    uint32_t v8, v9, v10, v11;
    v256_t v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14010c6d0_32 *)a6;
    v2 = (struct s_14327e310_2 *)a5;
    v3 = (uint64_t)a1 * 384;
    v4 = (void *)g_14849bce0 + v3;
    v5 = (void *)&g_14849bcd0 + v3;
    *(uint128_t *)v4 = *(uint128_t *)&g_14849bfd0;
    v6 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a2);
    local_88 = v6;
    sub_14010c8d0(&local_98, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    if (__builtin_expect(!!((uint8_t)sub_1402eee20() != 0), 0)) {
        v7 = *(uint128_t *)v4;
        v8 = (int16_t)v1->f0x246_16;
        local_58 = local_98;
        local_68 = v7;
        v9 = v1->f0x240_32;
        sub_14327e310(v4, a2, v2, &local_68, 0, &local_58, v8, v9);
    }
    v10 = a8;
    v11 = a7;
    local_78 = *(uint128_t *)v4;
    sub_14010d910(v5, a2, &local_88, a3, a4, v2, v11, v10, &local_78, &local_98);
    v12 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    *(uint128_t *)((void *)v1 + 304) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    *(uint128_t *)((void *)v1 + 320) = *(uint128_t *)(g_14849bd20 + v3);
    *(uint128_t *)((void *)v1 + 288) = *(uint128_t *)a2;
    memcpy(v1, (void *)&g_14849bd10 + v3, 232);
    v1->f0xe8_64 = *(uint64_u *)(g_14849bdf8 + v3);
    v17 = *(v256_u *)(g_14849be00 + v3);
    *(v256_u *)((void *)v1 + 254) = *(v256_u *)(g_14849be0e + v3);
    *(v256_u *)((void *)v1 + 240) = v17;
    v1->f0x240_32 = (v1->f0x240_32 & 0xffffc7f1) | 0x2006;
    return;
}

void sub_14010c8d0(void *a1, float a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    uint32_t v2;
    uint64_t v3;

    if (f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2) > 0.95f) {
        v1 = u128(0x8000000080000000, 0x80000000bf800000);
    } else {
        v1 = u128(0x8000000080000000, 0xbf80000080000000);
    }
    v2 = *(uint32_u *)&g_14849c030;
    *(uint128_t *)a1 = v1;
    if (v2 == 0) {
        return;
    }
    v3 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 2) {
            if (v2 != 3) {
                return;
            }
            v4 = v_fadd32x4(*(uint128_t *)(v3 + 224), *(uint128_u *)(v3 + 192));
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            return;
        }
        v9 = *(uint128_t *)(v3 + 224);
    } else {
        v9 = *(uint128_t *)(v3 + 192);
    }
    *(uint128_t *)a1 = v9;
    return;
}

void sub_14010c9a0(struct s_14010c9a0_0 *a1, struct s_14010c9a0_1 *a2)
{
    uint128_t v1, v3, v5, v6, v8, v10, v12, v14;
    uint64_t v2;
    uint32_t v4;
    int32_t v7, v9, v11, v13, v15;
    uint128_t local_48;

    a2->f0x80_32 = 0;
    if ((a1->f0x7e_8 & 4) == 0 || (a1->f0x80_8 & 0x10) != 0) {
        return;
    }
    sub_144fb2eb0(a1, &local_48, 0);
    v1 = local_48;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        a2->f0x80_32 = 1;
        *(uint128_t *)a2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_144fb2eb0(a1, &local_48, 1);
    v3 = local_48;
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v4 = v2 + 1;
        a2->f0x80_32 = v4;
        *(uint128_t *)((void *)a2 + ((uint32_t)v2 << 4)) = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = v4;
    }
    sub_144fb2eb0(a1, &local_48, 2);
    v5 = local_48;
    if ((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        a2->f0x80_32 = v2 + 1;
        *(uint128_t *)((void *)a2 + ((uint32_t)v2 << 4)) = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144fb2eb0(a1, &local_48, 3);
    v6 = local_48;
    if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v7 = a2->f0x80_32;
        a2->f0x80_32 = v7 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v7 << 4)) = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144fb2eb0(a1, &local_48, 4);
    v8 = local_48;
    if ((v_fcmp_une32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = a2->f0x80_32;
        a2->f0x80_32 = v9 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v9 << 4)) = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144fb2eb0(a1, &local_48, 5);
    v10 = local_48;
    if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = a2->f0x80_32;
        a2->f0x80_32 = v11 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v11 << 4)) = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144fb2eb0(a1, &local_48, 6);
    v12 = local_48;
    if ((v_fcmp_une32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v13 = a2->f0x80_32;
        a2->f0x80_32 = v13 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v13 << 4)) = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144fb2eb0(a1, &local_48, 7);
    v14 = local_48;
    if ((v_fcmp_une32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = a2->f0x80_32;
        a2->f0x80_32 = v15 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v15 << 4)) = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

float sub_14010cca0(struct s_14010cca0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v59, v60, v61;
    float v17, v32, v54, v58;
    uint32_t v26;
    int32_t v31;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[16];
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint128_t local_10b8;
    uint8_t local_10a8[24];
    uint8_t local_1088[1840];
    uint8_t local_958[64];
    uint8_t local_918[2144];

    __chkstk();
    v1 = *(uint128_t *)a1;
    *(uint64_u *)&local_10a8[16] = 64;
    *(uint128_t *)local_10a8 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_1128 = v5;
    v7 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    v8 = v_fmul32x4(v7, v2);
    *(uint128_t *)local_1138 = v7;
    if (0.8f > as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2) & 0x7fffffff)) {
        v9 = u128(0x3f800000, 0x0);
    } else {
        v9 = u128(0x3f80000000000000, 0x3f800000);
    }
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = a1->f0xc_f32;
    local_1118 = v1;
    v18 = (uint128_t)as_u32(v17 + v17);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v19, v12));
    local_1148 = v20;
    v21 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v11));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    local_1158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v19, v21));
    local_10f8 = v_fmuladd32x4(v_fneg32x4(v8), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1);
    local_1108 = u128(0x100000001, 0x100000001);
    v26 = 0;
    v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v28 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        sub_14010d250(local_918, v26, 16);
        v29 = *(uint128_t *)local_918;
        v30 = local_1108;
        v31 = *(uint32_u *)&local_10a8[20];
        v32 = as_f32((uint32_t)v_fmul32x4(v29, 0x40c90fdb));
        v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
        v34 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
        v35 = v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
        v37 = (uint128_t)as_u32(v32 * 0.31830987f);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_fround_rne32x4(v38);
        v40 = v_fround_rdn32x4(v38);
        v41 = v_fmuladd32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v34);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000)), v34);
        v45 = rsqrtps(v36);
        v46 = v_fmul32x4(v44, v44);
        v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v36), v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & v30, 0), v_fmuladd32x4(v_fneg32x4(v44), v47, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v47, v44)), local_1148, v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & v30, 0), v_fmul32x4(v43, v41), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), local_1158)), local_10f8);
        v49 = v_fsub32x4(v48, *(uint128_u *)local_10a8);
        *(uint32_u *)&local_10a8[20] = v31 + 1;
        v27 = v_fmin_x86_32x4(v48, v27);
        v28 = v_fmax_x86_32x4(v48, v28);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        *(uint128_t *)(local_1088 + ((int64_t)v31 << 4)) = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        v26 = v26 + 1;
    } while (v26 != 16);
    v54 = as_f32((uint32_t)local_1128);
    v55 = local_1158;
    v56 = local_1118;
    v57 = *(uint128_t *)local_10a8;
    *(uint64_u *)local_918 = 64;
    *(uint128_t *)&local_1088[1808] = v_fmin_x86_32x4(v57, v27);
    v58 = v54 * *(float_u *)local_1138;
    *(uint128_t *)&local_1088[1824] = v_fmax_x86_32x4(v57, v28);
    v59 = local_1148;
    v60 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(v58)));
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    *(uint128_t *)&local_918[1040] = v61;
    *(uint128_t *)&local_918[1056] = v61;
    *(uint128_t *)&local_918[1072] = v61;
    *(uint128_t *)&local_918[1088] = v61;
    *(uint128_t *)&local_918[1104] = v61;
    *(uint128_t *)&local_918[1120] = v61;
    *(uint128_t *)&local_918[1136] = v61;
    *(v256_u *)&local_918[2064] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_918[1152] = v61;
    *(uint128_t *)&local_918[1168] = v61;
    *(uint128_t *)&local_918[1184] = v61;
    *(uint128_t *)&local_918[1200] = v61;
    *(uint128_t *)&local_918[1216] = v61;
    *(uint128_t *)&local_918[1232] = v61;
    *(uint128_t *)&local_918[1248] = v61;
    *(uint128_t *)&local_918[1264] = v61;
    *(v256_u *)&local_918[2096] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_918[1280] = v61;
    *(uint128_t *)&local_918[2128] = v61;
    local_10c8 = v_fsub32x4(v56, v_fadd32x4(v59, v55));
    local_10b8 = v57;
    local_10d8 = v55;
    local_10e8 = v59;
    sub_14010d2d0(&local_10b8, local_958, &local_10c8, &local_10d8, &local_10e8);
    sub_144fb2f30(local_10a8, local_918);
    return f32_fma((float)*(int32_u *)&local_918[4], -0.0625f, 1.0f);
}

void sub_14010d250(void *a1, uint64_t a2, int32_t a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v2, v3;
    uint128_t v4;

    v1 = bswap32((uint32_t)(a2 + 1));
    v2 = ((v1 & 0xf0f0f0f) << 4) | ((v1 >> 4) & 0xf0f0f0f);
    v3 = ((v2 >> 2) & 0x33333333) + ((uint64_t)(v2 & 0x33333333) << 2);
    v4 = insert128(xmm0, as_u32((float)(int64_t)(((v3 >> 1) & 0x55555555) + ((uint64_t)(v3 & 0x55555555) << 1)) * 2.3283064e-10f), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, insert128(xmm1, as_u32(((float)(int32_t)a2 + 0.5f) / (float)a3), 0, 32), 0, 4, 2, 3), v4, 0, 1, 4, 4);
    return;
}

void sub_14010d2d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a5;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_fadd32x4(v3, *(uint128_u *)a4);
    v5 = v_fadd32x4(v3, v2);
    v6 = v_fadd32x4(v4, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
    v12 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v13, v19));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    v30 = rsqrtps(v28);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v1), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v6);
    v34 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v35), v13, v_fmul32x4(v14, v34));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v42 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v41, v1), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v5);
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v34, v_fmul32x4(v35, v49));
    v52 = v_fmuladd32x4(v_fneg32x4(v19), v49, v_fmul32x4(v50, v20));
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = rsqrtps(v57);
    v60 = rsqrtps(v58);
    v61 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v1), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v_shuffle32x4(v29, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v61, v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    v65 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v1), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v29, v61, 0, 4, 1, 5);
    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v69 = v_shuffle32x4(v41, v65, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v_shuffle32x4(v41, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v65, v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    *(uint128_t *)a2 = v_shuffle32x4(v67, v69, 0, 4, 1, 5);
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v67, v69, 2, 6, 3, 7);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v64, v70, 0, 4, 1, 5);
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v64, v70, 2, 6, 3, 7);
    return;
}

void sub_14010d620(struct s_14010d620_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v11;
    uint128_t v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x14_32;
    a1->f0x720_32 = (v1 + 3) >> 2;
    if (v1 >= 1) {
        v2 = 80;
        v3 = 0;
        do {
            v4 = (void *)a1 + v2;
            v5 = *(uint128_t *)(v4 - 48);
            v6 = *(uint128_t *)(v4 - 16);
            v7 = *(uint128_t *)(v4 - 32);
            v8 = *(uint128_t *)v4;
            v9 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
            v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v11 = (void *)a1 + (v3 << 2);
            *(uint128_t *)(v11 + 1056) = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
            *(uint128_t *)(v11 + 1312) = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
            *(uint128_t *)(v11 + 1568) = v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v8, 2, 6, 3, 7), 0, 4, 1, 5);
            v3 = v3 + 4;
            v2 = v2 + 64;
        } while (v3 < (uint64_t)v1);
    }
    return;
}

void sub_14010d6a0(struct s_14010d6a0_0 *a1, int32_t a2)
{
    void *v1, *v6, *v15, *v23, *v31;
    uint64_t v2, v3, v4;
    uint32_t v5;
    int32_t v7, v16, v24, v32;
    uint128_t v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30,
        v33, v34, v35, v36, v37, v38;
    uint8_t v14;

    if (a2 < 1) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (uint64_t)(uint32_t)a2 << 2;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + v3 + 2064;
        v5 = *(uint32_u *)v4;
        if (((uint8_t)v5 & 1) != 0) {
            v6 = (void *)a1 + (v3 << 2);
            v7 = a1->f0x4_32;
            v8 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v6 + 1296), (uint128_t)*(uint32_u *)(v6 + 1552), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v6 + 1808), 0, 1, 4, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v6 + 1040)), 0, 32);
            a1->f0x4_32 = v7 + 1;
            *(uint128_t *)(v1 + ((int64_t)v7 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v13, 0, 1, 2, 4);
            v14 = *(uint32_u *)v4;
        } else {
            v14 = v5;
        }
        if ((v14 & 2) != 0) {
            v15 = (void *)a1 + (v3 << 2);
            v16 = a1->f0x4_32;
            v17 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v15 + 1300), (uint128_t)*(uint32_u *)(v15 + 1556), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v15 + 1812), 0, 1, 4, 3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v15 + 1044)), 0, 32);
            a1->f0x4_32 = v16 + 1;
            *(uint128_t *)(v1 + ((int64_t)v16 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v22, 0, 1, 2, 4);
            v14 = *(uint32_u *)v4;
        }
        if ((v14 & 4) != 0) {
            v23 = (void *)a1 + (v3 << 2);
            v24 = a1->f0x4_32;
            v25 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v23 + 1304), (uint128_t)*(uint32_u *)(v23 + 1560), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v23 + 1816), 0, 1, 4, 3);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v23 + 1048)), 0, 32);
            a1->f0x4_32 = v24 + 1;
            *(uint128_t *)(v1 + ((int64_t)v24 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v30, 0, 1, 2, 4);
            v14 = *(uint32_u *)v4;
        }
        if ((v14 & 8) != 0) {
            v31 = (void *)a1 + (v3 << 2);
            v32 = a1->f0x4_32;
            v33 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v31 + 1308), (uint128_t)*(uint32_u *)(v31 + 1564), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v31 + 1820), 0, 1, 4, 3);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v31 + 1052)), 0, 32);
            a1->f0x4_32 = v32 + 1;
            *(uint128_t *)(v1 + ((int64_t)v32 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v38, 0, 1, 2, 4);
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}

void sub_14010d910(struct s_14010d910_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v18;
    struct s_14010d910_32 *v2;
    uint32_t v3, v4, v29;
    struct s_14010d910_33 *v5;
    uint64_t v6, v27;
    float v7, v10, v15, v16, v19, v20, v24, v25, v26, v30, v31, v35, v38, v39, v40;
    uint128_t v8, v9, v11, v12, v13, v14, v21, v22, v23, v32, v33, v34, v36, v37, v41;
    v256_t v17;
    struct s_14327e310_1 *v28;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];

    v1 = (void *)a10;
    v2 = (struct s_14010d910_32 *)a9;
    v3 = a8;
    v4 = a7;
    v5 = (struct s_14010d910_33 *)a6;
    v6 = a5;
    if (__builtin_expect(!!(a1->f0x160_64 != v6), 0)) {
        a1->f0x160_64 = v6;
        v7 = as_f32((uint32_t)-(int32_t)(0.0f == *(float_u *)&g_14849bfe0) & 0x3f800000);
    } else {
        v7 = f32_min_x86(1.0f, *(float_u *)&g_14a943794 / *(float_u *)&g_14849bfe0 + a1->f0x174_f32);
    }
    a1->f0x174_f32 = v7;
    a1->f0x168_32 = a4;
    a1->f0x16c_32 = v4;
    a1->f0x170_32 = v3;
    local_150 = (uint64_t)a2;
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v10 = v2->f0xc_f32;
    v11 = *(uint128_t *)v1;
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rsqrtss((uint32_t)v14));
    v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32)));
    memcpy((void *)a1 + 64, v5, 232);
    a1->f0x128_64 = v5->f0xe8_64;
    v17 = *(v256_u *)((void *)v5 + 240);
    *(v256_u *)((void *)a1 + 318) = *(v256_u *)((void *)v5 + 254);
    *(v256_u *)((void *)a1 + 304) = v17;
    v18 = (void *)a1 + 16;
    *(uint128_t *)v18 = *(uint128_t *)v2;
    if (a1->f0x40_32 == 3) {
        v19 = a1->f0x44_f32;
    } else {
        v19 = 2.5f;
    }
    v20 = v10 + -1.0f;
    sub_14010ddd0(local_d8, v16 * v19 / v10, ~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32));
    a1->f0x144_32 = *(uint32_u *)&local_d8[8];
    v21 = v_fsub32x4(*(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840), *(uint128_u *)v2);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24)), 0.4f, -0.1f);
    if (__builtin_expect(!!((uint8_t)sub_1402ee0d0(&local_148, *(uint32_u *)local_d8, as_f32((uint32_t)(~insert128(0x3ecccccd, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32))) * *(float_u *)&g_14849c000) != 0), 1)) {
        *(uint128_t *)v18 = local_148;
    }
    if (__builtin_expect(!!((uint8_t)sub_1402eee20() != 0), 0)) {
        v27 = a8;
        local_e8 = v11;
        v28 = (struct s_14327e310_1 *)local_150;
        v29 = *(uint32_u *)(g_1484be480 + v27 * 752);
        local_f8 = *(uint128_t *)v2;
        sub_14327e310(v18, v28, v5, &local_f8, 1, &local_e8, a4, v29);
    }
    v30 = *(float_u *)&g_14849c008;
    if (__builtin_expect(!!(v30 > 0.0f), 0)) {
        v31 = a1->f0x1c_f32;
        a1->f0x1c_f32 = f32_fma(*(float_u *)&g_14849c00c - v31, v30, v31);
    }
    v32 = v_fsub32x4(*(uint128_t *)v18, v9);
    *(uint128_t *)a3 = v32;
    sub_14010c8d0(&local_108, v_shuffle32x4(v32, v32, 1, 1, 3, 3));
    v34 = local_108;
    v33 = *(uint128_t *)a3;
    v35 = a1->f0x1c_f32;
    v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32)));
    if (__builtin_expect(!!((uint8_t)sub_1402eee20() != 0), 0)) {
        a1->f0x110_f32 = v40 - v35;
    }
    sub_14010de50((void *)a1 + 64, v5, v35 / v40, *(uint32_u *)&g_14849bff8, *(uint32_u *)&g_14849bffc, *(uint32_u *)&g_14849c004);
    v41 = *(uint128_t *)v18;
    local_118 = v9;
    local_138 = v34;
    local_128 = v41;
    sub_14010dee0((void *)a1 + 64, &local_128, &local_118, &local_138);
    a1->f0x120_32 = a1->f0x174_32;
    a1->f0x0_8 = 1;
    return;
}

void sub_14010ddd0(void *a1, float a2, float a3)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = *(float_u *)&g_14849bff0;
    v2 = (a2 - v1) / (*(float_u *)&g_14849bff4 - v1);
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))) * a3;
    v4 = *(float_u *)&g_14849bfe8;
    v5 = (uint128_t)as_u32(f32_fma(v3, *(float_u *)&g_14849bfe4 + -1.0f, 1.0f));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x3f800000, 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v3, *(float_u *)&g_14849bfec - v4, v4)), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    return;
}

void sub_14010de50(struct s_14010de50_0 *a1, struct s_14010de50_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    a1->f0x4_f32 = a3;
    a1->f0x0_32 = 3;
    a1->f0xd0_f32 = a2->f0xd0_f32 * v1;
    if (a2->f0x0_32 == 3) {
        v3 = a2->f0x4_f32;
    } else {
        v3 = 1.0f;
    }
    v4 = v3 / a3;
    v5 = (uint128_t)as_u32(f32_max_x86(v4 * a4, 1.0f));
    a1->f0xe8_64 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint128_t)a2->f0xe8_64);
    v6 = (uint128_t)as_u32(v2 / v4);
    a1->f0xd4_64 = v_fmul32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return;
}

void sub_14010dee0(struct s_14010dee0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v4, *v5;
    float v20;
    v256_t v21;
    uint8_t local_768[128];
    uint8_t local_6e8[64];

    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v4 = (void *)a1 + 16;
    v5 = (void *)a1 + 64;
    *(uint128_t *)v5 = v1;
    v6 = v_fsub32x4(v2, v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    *(uint128_t *)v4 = v19;
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
    *(uint128_t *)((void *)a1 + 48) = v11;
    *(uint128_t *)v5 = *(uint128_t *)a3;
    sub_1451d17a0(local_768);
    v20 = as_f32((uint32_t)as_u128(atan2f(a1->f0x4_32, 1.0f))) * 114.59155f;
    sub_1451d15d0(local_768, v20, 1.0f, a1->f0xd0_32, a1->f0xc_32, 0);
    v21 = *(v256_u *)local_6e8;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)&local_6e8[32];
    *(v256_u *)((void *)a1 + 144) = v21;
    sub_140312ef0((void *)a1 + 80, local_6e8, v4);
    return;
}
