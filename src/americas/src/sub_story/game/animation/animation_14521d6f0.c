#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14521d6f0(struct s_144f412b0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    struct s_14521d6f0_32 *v3;
    void *v4, *v15, *v31;
    struct s_14521d6f0_33 *v5;
    int64_t v6, v17;
    uint64_t v7, v8, v9, v14, v18, v27, v28, v29;
    struct s_14521d6f0_34 *v10;
    struct s_14521d6f0_35 *v11;
    struct s_14521d6f0_36 *v12;
    struct s_14521d6f0_37 *v13;
    uint8_t v16;
    struct s_14521d6f0_38 *v19;
    uint32_t v20, v21, v22, v25, v26, v30;
    uint16_t v23;
    struct s_14521d6f0_39 *v24;
    uint8_t local_5348[56];
    uint32_t local_5310;
    uint8_t local_530a[18];
    uint8_t local_52f8[16];
    uint8_t local_52e8[16];
    uint128_t local_52d8;
    uint128_t local_52c8;
    uint8_t local_52b0[24];
    uint8_t local_5298[32];
    uint8_t local_5278[512];
    uint8_t local_5078[20466];

    __chkstk();
    *(ptr_u *)&local_530a[10] = a1;
    *(uint16_u *)&local_5078[624] = 0;
    *(uint16_u *)&local_5078[1264] = 0;
    *(uint16_u *)&local_5078[1904] = 0;
    *(uint16_u *)&local_5078[2544] = 0;
    *(uint16_u *)&local_5078[3184] = 0;
    *(uint16_u *)&local_5078[3824] = 0;
    *(uint16_u *)&local_5078[4464] = 0;
    *(uint16_u *)&local_5078[5104] = 0;
    *(uint16_u *)&local_5078[5744] = 0;
    *(uint16_u *)&local_5078[6384] = 0;
    *(uint16_u *)&local_5078[7024] = 0;
    *(uint16_u *)&local_5078[7664] = 0;
    *(uint16_u *)&local_5078[8304] = 0;
    *(uint16_u *)&local_5078[8944] = 0;
    *(uint16_u *)&local_5078[9584] = 0;
    *(uint16_u *)&local_5078[10224] = 0;
    *(uint16_u *)&local_5078[10864] = 0;
    *(uint16_u *)&local_5078[11504] = 0;
    *(uint16_u *)&local_5078[12144] = 0;
    *(uint16_u *)&local_5078[12784] = 0;
    *(uint16_u *)&local_5078[13424] = 0;
    *(uint16_u *)&local_5078[14064] = 0;
    *(uint16_u *)&local_5078[14704] = 0;
    *(uint16_u *)&local_5078[15344] = 0;
    *(uint16_u *)&local_5078[15984] = 0;
    *(uint16_u *)&local_5078[16624] = 0;
    *(uint16_u *)&local_5078[17264] = 0;
    *(uint16_u *)&local_5078[17904] = 0;
    *(uint16_u *)&local_5078[18544] = 0;
    *(uint16_u *)&local_5078[19184] = 0;
    *(uint16_u *)&local_5078[19824] = 0;
    *(uint16_u *)&local_5078[20464] = 0;
    local_5310 = 0;
    *(uint64_u *)local_5298 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_5298[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_5298[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_5298[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_5298);
    v1 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)local_5298);
    local_52c8 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_5298[16]);
    local_52d8 = v1;
    if (__builtin_expect(!!((uint8_t)sub_1403718b0(&local_52d8, &local_52c8, &local_5310, 32, local_5278, 20) == 0), 0)) {
        return;
    }
    v2 = local_5310;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_530a[10];
    v4 = (void *)sub_1451041c0(v3->f0x30_8, v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (v2 >= 1) {
        v5 = *(ptr_u *)&local_530a[10];
        v6 = 0;
        v7 = (uint64_t)local_5078;
        do {
            v8 = (uint64_t)local_5348 + (v6 << 3);
            v9 = v8 + 208;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b11;
            v11 = (struct s_14521d6f0_35 *)sub_144de6230(v5->f0x9c_32);
            if ((void *)v10 == v5) {
                *(uint64_u *)v9 = 0;
            } else if (v11 != NULL && v11->f0x30_8 == 2) {
                *(uint64_u *)v9 = 0;
            } else {
                v12 = (struct s_14521d6f0_36 *)sub_144ed8740(v10->f0x9c_32);
                *(ptr_u *)(v8 + 464) = v12;
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    if (v12->f0x54_32 != 0) goto continue_b11;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_140a96750(v10, 0, 0, 1, 0) == 0), 1)) {
                        *(uint64_u *)v9 = 0;
                        goto continue_b11;
                    }
                    v10 = *(ptr_u *)v9;
                }
                sub_14521dcb0(v7, v10, 0);
            }
        continue_b11:
            v6 = v6 + 1;
            v7 = v7 + 640;
        } while (v6 < (int32_t)local_5310);
    }
    v13 = (struct s_14521d6f0_37 *)VCALL(v4, 6)(v4);
    if (v13->f0x8_16 == 0) {
        return;
    }
    *(ptr_u *)&local_530a[2] = v13;
    v14 = 0;
    do {
        v15 = (void *)(v14 * 160 + v13->f0x0_64);
        sub_144ff6c20(local_52b0);
        sub_1451d82e0(local_52b0, v15, *(uint64_u *)&local_530a[10], 0);
        if (__builtin_expect(!!((int32_t)local_5310 < 1), 0)) {
            v16 = 0;
            goto continue_b35;
        }
        v17 = 0;
        for (;;) {
            v18 = (uint64_t)local_5348 + (v17 << 3);
            if (*(uint64_u *)(v18 + 208) == 0) goto continue_b22;
            v19 = *(ptr_u *)(v18 + 464);
            if (v19 != NULL) {
                v20 = v19->f0x54_32;
                if (v20 != 0) {
                    v21 = 0;
                    v22 = v20;
                    for (;;) {
                        sub_145310650(v19, local_530a, v21);
                        v23 = *(uint16_u *)local_530a;
                        if (v23 <= 2047) {
                            v24 = (struct s_14521d6f0_39 *)sub_1453105f0(v23);
                            v25 = v24->f0x2ac_32;
                            sub_144edb2c0(local_52b0, local_52e8, 0);
                            if ((uint8_t)sub_14521dbb0((void *)v24 + 704, v24->f0x510_8, 1.0f + v24->f0x2ac_f32, -1.0f + v24->f0x2bc_f32, local_52e8, v25, 0x3e800000) != 0) {
                                v16 = 8;
                                v13 = *(ptr_u *)&local_530a[2];
                                goto continue_b35;
                            }
                            v22 = v19->f0x54_32;
                        }
                        v26 = v21 + 1;
                        if (v26 >= v22) goto continue_b22;
                        v21 = v26;
                    }
                }
            }
            v27 = (uint64_t)local_5348 + v17 * 640;
            v28 = v27 + 752;
            v29 = v27 + 732;
            v30 = *(uint32_u *)v29;
            sub_144edb2c0(local_52b0, local_52f8, 0);
            if ((uint8_t)sub_14521dbb0(v28, *(uint8_t *)(v27 + 1344), 1.0f + *(float_u *)v29, -1.0f + *(float_u *)(v27 + 748), local_52f8, v30, 0x3e800000) != 0) {
                v16 = 8;
                break;
            }
        continue_b22:
            v17 = v17 + 1;
            if (__builtin_expect(!!(v17 >= (int32_t)local_5310), 1)) {
                v16 = 0;
                break;
            }
        }
        v13 = *(ptr_u *)&local_530a[2];
    continue_b35:
        v31 = v15 + 135;
        v14 = v14 + 1;
        *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xf7) | v16;
    } while (v14 < v13->f0x8_16);
    return;
}

int32_t sub_14521dbb0(void *a1, int32_t a2, float a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v4;
    struct s_14521dbb0_32 *v3;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = (struct s_14521dbb0_32 *)a5;
    v4 = v3->f0x8_f32;
    if (!(a4 > v4) && !(v4 > a3)) {
        if (__builtin_expect(!!(!(v4 + v2 > v1)), 0)) {
            return sub_14521dbf0(a1, (uint32_t)a2, v3->f0x0_32, v3->f0x4_32);
        }
    }
    return 0;
}

int32_t sub_14521dbf0(void *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t rdi;
    uint64_t v1, v4, v5, v6, v8;
    int32_t v2;
    void *v3, *v7;

    if (a2 >= 1) {
        v1 = (uint32_t)a2;
        v2 = a2 - 1;
        v3 = a1;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v7 = a1 + ((int64_t)v2 << 4);
            v6 = *(uint128_t *)v3;
            if (0.0f > as_f32((uint32_t)sub_144e9caa0(a3, a4, *(uint32_u *)v7, *(uint32_u *)(v7 + 4), (uint32_t)v6, (uint32_t)(v6 >> 32)))) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v8 = v4 + 1;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v8 >= v1);
            if (v1 == v8) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v2 = v4;
            v3 = v3 + 16;
            v4 = v8;
        }
    }
    v5 = (rdi & 0xffffffffffffff00) | 1;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
