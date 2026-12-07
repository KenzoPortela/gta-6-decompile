#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145255e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/task/ai_14040ccc0.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/audio/audio_144f1f920.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/peds/peds_145059410.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_145255e50(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    float v1, v3;
    uint128_t v2, v24;
    uint64_t v4, v7, v8, v9, v10, v12, v13, v20, v26, v27;
    uint8_t v5;
    uint32_t v6, v11, v14, v16, v17, v19;
    struct s_145255e50_32 *v15;
    void *v18;
    v256_t v21, v22, v23, v25;
    uint8_t local_ea8[32];
    uint128_t local_e88;
    uint8_t local_e78[16];
    uint8_t local_e68[2400];
    uint8_t local_508[1204];
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = *(float_u *)&g_14a15dff8;
    v2 = *(uint128_t *)&g_14a15dff0;
    *(uint32_u *)&g_14a024228 = 0x44bb8000;
    v3 = f32_fma(v1, 0.00625f, -0.25f);
    *(ptr_u *)&local_e78[8] = local_e68;
    *(uint64_u *)local_e78 = 300;
    *(uint32_u *)&g_14a02422c = v_select32x4(insert128(0x3bcccccd, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v3), 1.5f, 1.0f)), 0, 32));
    v4 = sub_1451ed070();
    v5 = (*(uint32_u *)&g_1476d4a40 == 1) & (uint8_t)v4;
    if (v5 == 1) {
        sub_14265c2e0(local_508);
        v2 = *(uint128_t *)local_508;
    }
    v6 = *(uint32_u *)&g_14a020ec4;
    if (v6 != 0) {
        v7 = *(uint32_u *)&g_14abbef44 % v6;
        v8 = 0;
        do {
            v9 = *(uint64_u *)&g_14a020ec8;
            local_e88 = v2;
            v10 = (v8 << 4) + (v8 << 5);
            sub_145256220(((struct s_14040d250_0 *)(v9 + v10)), &local_e88, (v8 == v7) | v5);
            sub_1452561d0(((struct s_140c28260_0 *)(*(uint64_u *)&g_14a020ec8 + v10)), ((struct s_140058f30_0 *)(local_e78)));
            sub_145256170(((struct s_140c28260_0 *)(v10 + *(uint64_u *)&g_14a020ec8)));
            v8 = v8 + 1;
        } while (v8 < *(uint32_u *)&g_14a020ec4);
    }
    v11 = *(uint32_u *)&g_14a020ed4;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 << 2;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(g_14a020ed8 + v13);
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) == 0) {
                    if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                        v18 = (void *)v15->f0x0_64;
                        if (v18 != NULL) {
                            v19 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 32) + 92);
                            if (__builtin_expect(!!((uint32_t)sub_145024890(*(uint32_u *)&local_e78[4], ((void *)(*(uint64_u *)&local_e78[8])), v19) == -1), 0)) {
                                sub_140058f30(((struct s_140058f30_0 *)(local_e78)), v19);
                            }
                        }
                    }
                }
            }
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v20 = 0;
        do {
            v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v22 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))));
            v23 = v_shuffle64x4(v22, v22, 0, 2, 1, 3);
            v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v20,   local_ea8,   u128(0xffff4000ffff4000, 0xffff4000ffff4000),   trunc128_256(v25),   u128(0xffff4000ffff4000, 0xffff4000ffff4000),   extract128_256(v25, 128));
            v20 = v20 + 8;
        } while (v20 != 304);
        *(uint32_u *)&local_508[1200] = 0;
        sub_140c281f0(((struct s_1406d0010_45 *)(local_508)), ((struct s_140058f30_0 *)(local_e78)));
    }
    if (*(uint32_u *)&local_e78[4] != 0) {
        v26 = 0;
        do {
            sub_1452569d0(((struct s_14040d010_0 *)(&g_14a0238e0)), *(uint32_u *)(*(uint64_u *)&local_e78[8] + (v26 << 3)));
            v26 = v26 + 1;
        } while (v26 < *(uint32_u *)&local_e78[4]);
    }
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a0238e0)));
    *(uint32_u *)&local_e78[4] = 0;
    v27 = *(uint64_u *)&local_e78[8];
    if (__builtin_expect(!!((uint64_t)local_e68 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_145256170(struct s_145256170_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x8_64 == 0 || a1->f0x28_32 == 2), 1)) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = 0;
        do {
            sub_1452561b0(((struct s_140549dc0_0 *)(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x1c_32);
    }
    return;
}

void sub_1452561b0(struct s_1452561b0_0 *a1)
{
    if (a1->f0x28_64 == 0 || a1->f0x48_32 == 2) {
        return;
    }
    sub_145256350(((struct s_145256350_0 *)(a1))); return;
}

void sub_1452561d0(struct s_1452561d0_0 *a1, struct s_1452563b0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x8_64 == 0 || a1->f0x28_32 == 2), 1)) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = 0;
        do {
            sub_1452563b0(((struct s_1452563b0_0 *)(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)))), a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x1c_32);
    }
    return;
}

void sub_145256220(struct s_145256220_0 *a1, void *a2, uint8_t a3)
{
    struct s_145256220_32 *v1;
    void *v2, *v5;
    uint32_t v3, v4;
    uint64_t v6, v14;
    uint8_t v7;
    struct s_145256220_33 *v8;
    uint128_t v9, v11;
    float v10, v12, v13;
    struct s_145256550_0 *v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145256220_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (void *)v1->f0x18_64;
        v3 = a1->f0x28_32;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   != 0), 0)) {
            a1->f0x28_32 = 0;
            if (v3 == 0) goto L_b2;
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(a1->f0x8_64 + 24);
            v6 = VCALL(v5, 13)(v5, a2, &local_38);
            v7 = 1;
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                v4 = 2;
            } else {
                v8 = (struct s_145256220_33 *)a1->f0x10_64;
                v9 = v_fsub32x4(*(uint128_t *)a2, local_38);
                v10 = v8->f0x8_f32;
                v11 = v_fmul32x4(v9, v9);
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                if (v10 * v10 >= v12) {
                    v4 = 0;
                    v7 = 0;
                } else if (v3 != 2) {
                    v13 = v10 + v8->f0xc_f32;
                    if (!(v13 * v13 >= v12)) {
                        v4 = 2;
                    } else {
                        v4 = 1;
                        v7 = 0;
                    }
                } else {
                    v4 = 2;
                }
            }
            a1->f0x28_32 = v4;
            if (v3 == v4) goto L_b2;
            if (v7 != 0) {
                sub_14040d250(a1);
                goto L_b2;
            }
        }
        if (((v3 ^ 2) | v4) == 0) {
            sub_14040d870(a1);
        }
    }
L_b2:
    if (a1->f0x28_32 == 2) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v14 = 0;
        do {
            v15 = ((struct s_14040d250_32 *)(*(ptr_u *)(a1->f0x20_64 + (v14 << 3))));
            local_48 = *(uint128_t *)a2;
            sub_145256550(v15, ((struct s_1400044d0_16 *)(&local_48)));
            v14 = v14 + 1;
        } while (v14 < a1->f0x1c_32);
    }
    return;
}

void sub_145256350(struct s_145256350_0 *a1)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v5;
    int64_t v4;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = sub_144f16110(*(uint32_u *)(a1->f0x40_64 + (v3 << 2)));
            v3 = v3 + 1;
            v4 = (uint32_t)v4 + (uint8_t)v5;
        } while (v1 != v3);
        v2 = (float)v4 / (float)(int64_t)(uint64_t)v1;
    }
    a1->f0xe178_32 = as_u32(v2);
    return;
}

void sub_1452563b0(struct s_1452563b0_0 *a1, struct s_1452563b0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v10, v11, v12, v16, v17, v19, v20;
    void *v3, *v15;
    uint64_t v4, v5, v18;
    struct s_1452563b0_32 *v7;
    uint8_t v13, v14;

    if (a1->f0x28_64 == 0 || a1->f0x48_32 == 2) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xe154_8 == 1), 0)) {
        v1 = a1->f0xe15c_32;
        if ((uint8_t)sub_144e92980(v1, 0) == 0) {
            if ((uint32_t)sub_145024890(a2->f0x4_32, ((void *)(a2->f0x8_64)), v1) == -1) {
                sub_140058f30(a2, v1);
            }
        }
    }
    v2 = a1->f0xe164_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe168_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v6 & 0x1ffff;
            v8 = v6 & 0xfffe0000;
            v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = ~v10 & v7->f0x30_32;
            v12 = v10 & 0x7fe0000;
            v13 = v12 == v8;
            v14 = v11 == 0;
            if (__builtin_expect(!!(v11 != 0 || v12 != v8), 0)) {
                if ((v14 & v13) != 1) goto continue_b11;
            }
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) goto continue_b11;
            v16 = *(uint32_u *)(*(uint64_u *)(((char *)(v15)) + v9 * v7->f0x8_32 + 32) + 92);
            if ((uint32_t)sub_145024890(a2->f0x4_32, ((void *)(a2->f0x8_64)), v16) == -1) {
                sub_140058f30(a2, v16);
            }
        continue_b11:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x10_64 + 92) != 1), 1)) {
        return;
    }
    v17 = a1->f0x3c_32;
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    v19 = v17;
    for (;;) {
        v20 = *(uint32_u *)(a1->f0x40_64 + (v18 << 2));
        if ((uint8_t)sub_144e92980(v20, 0) == 0) {
            if ((uint32_t)sub_145024890(a2->f0x4_32, ((void *)(a2->f0x8_64)), v20) == -1) {
                sub_140058f30(a2, v20);
                v19 = a1->f0x3c_32;
            }
        }
        v18 = v18 + 1;
        if (v18 >= v19) break;
    }
    return;
}

void sub_145256550(struct s_145256550_0 *a1, struct s_144ea8860_1 *a2)
{
    struct s_145256550_32 *v1;
    struct class_146324a90 *v2;
    uint32_t v3, v16, v17, v18, v19;
    void *v4;
    uint64_t v5, v6, v7, v8;
    struct s_145256550_33 *v9, *v20;
    uint128_t v10, v11, v12;
    float v13, v14, v15;
    uint128_t local_58;

    v1 = (struct s_145256550_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct class_146324a90 *)v1->f0x18_64;
    v3 = a1->f0x48_32;
    v4 = (void *)(uint64_t)v2->vt;
    v5 = *(uint64_u *)(((char *)(v4)) + 64);
    if (v5 != (uint64_t)class_146324a90__vf8) {
        if (__builtin_expect(!!(v5 != (uint64_t)class_1465368d0__vf8), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v2, a2)   != 0) goto L_b27;
            v2 = ((struct class_146324a90 *)(*(ptr_u *)(a1->f0x28_64 + 24)));
            v4 = (void *)(uint64_t)v2->vt;
            goto L_b4;
        }
        v6 = class_1465368d0__vf8((struct class_1465368d0 *)v2, a2);
    } else {
        v6 = class_146324a90__vf8(v2, a2);
    }
    if ((uint8_t)v6 == 0) {
    L_b4:
        v7 = *(uint64_u *)(((char *)(v4)) + 104);
        if (v7 != (uint64_t)class_146324a90__vf13) {
            if (v7 == (uint64_t)class_1465368d0__vf13) {
                class_1465368d0__vf13((struct class_1465368d0 *)v2, a2, &local_58);
                goto L_b7;
            }
            v8 = ((fn_t)v7)(v2, a2, &local_58);
        } else {
            v8 = class_146324a90__vf13(v2, a2, ((struct s_1400044d0_16 *)(&local_58)));
        }
        if ((uint8_t)v8 != 0) {
        L_b7:
            v9 = (struct s_145256550_33 *)a1->f0x10_64;
            v10 = v_fsub32x4(*(uint128_t *)a2, local_58);
            v11 = v9->f0x20_32;
            v12 = v_fmul32x4(v10, v10);
            v13 = as_f32((uint32_t)sub_145256790(v11));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v13 * v13 >= v14) {
                a1->f0x48_32 = 0;
                goto L_b14;
            }
            if (v3 != 2) {
                v15 = as_f32((uint32_t)sub_14040ccc0(v11, v9->f0x24_32));
                if (__builtin_expect(!!(v15 * v15 >= v14), 1)) {
                    v16 = 1;
                    goto L_b10;
                }
            }
        }
        v16 = 2;
        goto L_b10;
    }
L_b27:
    a1->f0x48_32 = 0;
    v9 = (struct s_145256550_33 *)a1->f0x10_64;
L_b14:
    v17 = v9->f0x8_32;
    v18 = v9->f0xc_32;
    if (v17 == v18) {
        v16 = 0;
    } else if ((uint8_t)sub_144f56660(v17, v18) == 0) {
        v19 = (uint32_t)(v3 == 2) + 1;
        a1->f0x48_32 = v19;
        v16 = v19;
    } else {
        v16 = 0;
    }
    v20 = (struct s_145256550_33 *)a1->f0x10_64;
    if (!(*(float_u *)&g_14ab46204 > v20->f0x10_f32)) {
        if (!(*(float_u *)&g_14ab46208 > v20->f0x14_f32)) {
            if (!(*(float_u *)&g_14ab46214 > v20->f0x18_f32)) goto L_b11;
        }
    }
    v16 = (uint32_t)(v3 == 2) + 1;
L_b10:
    a1->f0x48_32 = v16;
L_b11:
    if (v3 == v16) {
        return;
    }
    if (__builtin_expect(!!(v16 == 2), 0)) {
        sub_14040d2f0(a1);
    } else if ((v16 | (v3 ^ 2)) == 0) {
        sub_14040d1b0(((struct s_14040d1b0_0 *)(a1)));
    }
    return;
}

int8_t class_146324a90__vf13(struct class_146324a90 *self, struct s_1452567e0_1 *a2, struct s_1452567e0_2 *a3)
{
    float v1;

    v1 = self->f0x28_f32;
    return ((struct class_146324a90 *)(self))->sub_1452567e0(a2, a3, v1 + self->f0x2c_f32, v1);
}

uint128_t sub_145256790(uint128_t a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_14a02422c;
    if (__builtin_expect(!!(v1 > 1.0f), 0)) {
        if (1000.0f > as_f32((uint32_t)a1)) {
            v2 = v1 + -1.0f;
            a1 = insert128(a1, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), 1000.0f - as_f32((uint32_t)a1), as_f32((uint32_t)a1))), 0, 32);
        }
    }
    return a1;
}

int8_t class_146324a90::sub_1452567e0(struct s_1400044d0_16 *a2, struct s_1400044d0_16 *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v11, v12, v13, v14, v16, v18, v19, v20, v21;
    float v2, v3, v10, v15, v17, v22, v24;
    uint64_t v4, v9, v23;
    int16_t v5;
    void *v6, *v8;
    int32_t v7;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = as_f32(a5);
    v3 = a2->f0x8_f32;
    local_88 = v1;
    v4 = sub_144ea88a0(this, &local_88);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        v5 = this->f0x10_16;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)this->f0x8_64;
        v7 = (uint64_t)v5 + 0xffffffff;
        v8 = v6;
        v9 = 0;
        v10 = 3.4028235e38f;
        v11 = 0;
        do {
            v12 = *(uint128_t *)(((char *)(v6)) + ((uint64_t)v7 << 4));
            v13 = v_fsub32x4(*(uint128_t *)v8, v12);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (!(v15 > 0.0f)) goto continue_b7;
            v16 = v_fmul32x4(v_fsub32x4(v1, v12), v13);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) / v15;
            v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
            v19 = v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12);
            v20 = v_fsub32x4(v19, v1);
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v10 > v22)), 0)) {
                v19 = v11;
            }
            v10 = f32_min_x86(v22, v10);
            v11 = v19;
        continue_b7:
            v23 = v9 + 1;
            v7 = v9;
            v8 = ((char *)(v8)) + 16;
            v9 = v23;
        } while (v5 != v9);
        if (3.4028235e38f > v10) {
            *(uint128_t *)a3 = v_shuffle32x4(v11, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v2), (uint128_t)as_u32(v2), insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32)), 0, 1, 4, 4);
            v4 = v5;
            return 1;
        }
        return 0;
    }
    v24 = a3->f0x8_f32;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    a3->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v2), (uint128_t)as_u32(v2), insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v24)), 0, 32));
    return 1;
}
