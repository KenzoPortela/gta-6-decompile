#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fb1160(struct s_140fb1160_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27, v28, v29,
        v30, v31, v32;
    uint32_t v2;
    void *v3;
    bool v4, v10, v11, v18, v22, v26;
    uint128_t v5, v33, v34;
    uint8_t v35;

    v1 = as_f32(a5);
    v2 = a6;
    if (a1->f0x36a_8 != 0) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a1->f0x3c7_8 == 1), 0)) {
        sub_141bd5170(a1);
        sub_140fb1600(v3, 0.0); return;
    }
    v4 = a2 != 0;
    if (__builtin_expect(!!(v4), 1)) {
        v5 = sub_14072f9f0(a1->f0xb4_32, v2);
    } else if ((uint8_t)sub_14061b590() != 0) {
        v6 = f32_fma(*(float_u *)&g_14ab46204, 0.01f, 0.005f);
        v5 = sub_14072f9f0(a1->f0xb4_32, v2);
        if (v6 > 0.0f) {
            v7 = *(float_u *)&g_14ab49f74;
            v8 = a1->f0x3ac_f32;
            if (__builtin_expect(!!(!(v7 > v8)), 0)) {
                if (!(v8 > v7)) {
                    v7 = v8;
                    goto L_b8;
                }
                v9 = f32_fma(-v1, v6, v8);
                v10 = !(v7 > v9);
            } else {
                v9 = f32_fma(v1, v6, v8);
                v10 = !(v9 > v7);
            }
            a1->f0x3ac_f32 = v9;
            if (__builtin_expect(!!(v10), 1)) {
                v7 = v9;
                goto L_b8;
            }
            a1->f0x3ac_f32 = v7;
            goto L_b8;
        }
    } else {
        v5 = sub_14072f9f0(a1->f0xb4_32, v2);
    }
    v7 = a1->f0x3ac_f32;
    if (0.0f > v7) {
        v7 = f32_fma(as_f32((uint32_t)v5), v1, v7);
        v11 = !(v7 > 0.0f);
    } else {
        if (!(v7 > 0.0f)) goto L_b8;
        v7 = f32_fma(-as_f32((uint32_t)v5), v1, v7);
        v11 = !(0.0f > v7);
    }
    a1->f0x3ac_f32 = v7;
    if (__builtin_expect(!!(!v11), 0)) {
        a1->f0x3ac_32 = 0;
        v7 = 0.0f;
    }
L_b8:
    v12 = a1->f0x3a0_f32;
    v13 = f32_max_x86(v7, v12) - v12;
    sub_140fb1740(a1, a3, insert128(a4, as_u32(as_f32((uint32_t)a4) + a1->f0x78_f32), 0, 32), v5, v1, (uint32_t)-(int32_t)(0.0f < v13) & 0x3f800000);
    if (a1->f0x36b_8 == 1) {
        sub_140fb1b80(a1, 0, a4);
    }
    if (__builtin_expect(!!(!v4), 0)) {
        if ((uint8_t)sub_140fb15d0() == 0) {
            v14 = f32_fma(*(float_u *)&g_14ab46204, 0.15f, 0.074999996f);
            if (v14 > 0.0f) {
                v15 = *(float_u *)&g_14ab49f74;
                v16 = a1->f0x3b0_f32;
                if (!(v15 > v16)) {
                    if (!(v16 > v15)) goto L_b13;
                    v17 = f32_fma(-v1, v14, v16);
                    v18 = !(v15 > v17);
                } else {
                    v17 = f32_fma(v1, v14, v16);
                    v18 = !(v17 > v15);
                }
                a1->f0x3b0_f32 = v17;
                if (v18) goto L_b13;
                a1->f0x3b0_f32 = v15;
                goto L_b13;
            }
        }
    }
    v19 = a1->f0x3b0_f32;
    v20 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5);
    if (__builtin_expect(!!(0.0f > v19), 1)) {
        v21 = f32_fma(v1, v20, v19);
        v22 = !(v21 > 0.0f);
    } else {
        if (!(v19 > 0.0f)) goto L_b13;
        v21 = f32_fma(-v1, v20, v19);
        v22 = !(0.0f > v21);
    }
    a1->f0x3b0_f32 = v21;
    if (!v22) {
        a1->f0x3b0_32 = 0;
    }
L_b13:
    if (v4) {
        v23 = 1.0f;
    } else {
        v23 = 0.0f;
    }
    v24 = a1->f0x3b4_f32;
    if (__builtin_expect(!!(v23 > v24), 1)) {
        v25 = f32_fma(v1, 0.5f, v24);
        v26 = !(v25 > v23);
    } else {
        if (!(v24 > v23)) goto L_140fb12bf;
        v25 = f32_fma(v1, -0.5f, v24);
        v26 = !(v23 > v25);
    }
    a1->f0x3b4_f32 = v25;
    if (!v26) {
        a1->f0x3b4_f32 = v23;
    }
L_140fb12bf:
    if ((a1->f0xb0_8 & 1) != 0) {
        sub_140fb1c50(a1, v5, v1);
    }
    v27 = a1->f0x3a4_f32;
    if (__builtin_expect(!!(0.0f >= v13 && v27 > 0.0f), 0)) {
        v28 = as_f32((uint32_t)v5) * v1;
        if (__builtin_expect(!!(!(0.0f > v27)), 0)) {
            v29 = v27 - v28;
            v30 = 0.0f;
            v27 = v29;
        } else {
            v30 = v27 + v28;
            v29 = 0.0f;
            v27 = v30;
        }
        if (v30 > v29) {
            v27 = 0.0f;
        }
    }
    v31 = f32_max_x86(a1->f0x3ac_f32, a1->f0x3a0_f32);
    a1->f0x3a0_f32 = v31;
    a1->f0x3a4_f32 = f32_max_x86(f32_max_x86(v27, a1->f0x3a8_f32), v31);
    v32 = a1->f0x9c_f32;
    if (__builtin_expect(!!(a1->f0x94_f32 >= 1.0f), 1)) {
        v33 = (uint128_t)as_u32(v32);
        sub_140fb1600(v3, v33);
        v31 = a1->f0x3a0_f32;
    } else if (0.0f >= v32) {
        v34 = 0;
        sub_140fb1600(v3, v34);
        v31 = a1->f0x3a0_f32;
    }
    v35 = a1->f0xb0_8 ^ 4;
    a1->f0xb0_8 = v35;
    if (__builtin_expect(!!(v31 > 0.0f), 0)) {
        a1->f0xb0_8 = v35 | 1;
    }
    return;
}

int8_t sub_140fb15d0(void)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (*(uint8_t *)&g_14876f94d == 0 && *(uint8_t *)&g_14876f94e == 0) {
        v2 = sub_14506f5d0();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_140fb1600(struct s_140fb1600_0 *a1, float a2)
{
    uint64_t v1;
    struct s_140fb1600_33 *v2;
    struct s_140fb1600_34 *v3;
    uint32_t v4, v5;

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fb1600_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140fb1600_34 *)sub_140fb16c0(v2->f0xc_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v3->f0x7c_32;
    if (a2 > 0.0f) {
        if (v4 != 0) {
            sub_141564c90(a1, v4, 0.0, 1.0f, 0, 1, 0);
        }
    } else {
        if (v4 != 0) {
            sub_1439e4350(a1, v4);
        }
        v5 = v3->f0x78_32;
        if (v5 != 0) {
            sub_1439e4350(a1, v5); return;
        }
    }
    return;
}

uint64_t sub_140fb16c0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_140fb16d0(a1);
    }
    return 0;
}

void *sub_140fb16d0(uint32_t a1)
{
    int16_t v1;
    struct s_140fb16d0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499fb508;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499fb500;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140fb16d0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_140fb1740(struct s_140fb1740_0 *a1, uint8_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v10, v11, v12, v14, v15, v18, v20, v21, v22, v24, v26, v29, v30, v33;
    uint8_t v3, v6;
    uint64_t v4;
    uint128_t v5, v7, v9, v17, v19;
    uint32_t v8, v23, v25, v28, v31;
    bool v13, v16, v27, v32;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x9c_f32;
    if (0.05f > a1->f0x98_f32 - v1) {
        a1->f0x90_32 = 0xbf800000;
    }
    v2 = a1->f0xac_f32;
    if (0.05f > a1->f0xa8_f32 - v2) {
        a1->f0xa0_32 = 0xbf800000;
    }
    v3 = a1->f0xb0_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xb0_8 = v3 | 3;
        local_6c = 0xffffffff;
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32));
        if ((uint8_t)sub_144e72530(*(uint32_u *)(v4 + 156)) != 0) {
            v6 = 0;
        } else {
            local_68 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_68, local_58);
            ((void (*)(FD_ANYARGS))sub_140fb1cd0)(local_58, &local_6c,   &v7);
            if (as_f32((uint32_t)v7) > 0.001f) {
                a1->f0xb0_8 = a1->f0xb0_8 | 8;
                v8 = local_6c;
                a1->f0x29c_32 = v8;
                a1->f0x2a0_32 = v7;
                v6 = 1;
            } else {
                v6 = 0;
            }
        }
        v1 = a1->f0x9c_f32;
        if (__builtin_expect(!!(as_f32((uint32_t)v5) > a1->f0x90_f32), 0)) {
            a1->f0x90_32 = v5;
            a1->f0x98_32 = 0x3f800000;
        }
        v9 = *(uint128_t *)&a1->f0xa0_32;
        v2 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7));
        if ((v6 & (as_f32((uint32_t)v5) > as_f32((uint32_t)v9))) == 1) {
            a1->f0xa0_32 = v5;
            a1->f0xa8_32 = a1->f0x2a0_32;
        }
    } else {
        a1->f0xb0_8 = v3 & 0xf5;
    }
    v10 = a1->f0x90_f32;
    v11 = as_f32(a5);
    if (-1.0f > v10) {
        v12 = f32_fma(v11, 0.005f, v10);
        v13 = !(v12 > -1.0f);
    } else {
        if (!(v10 > -1.0f)) goto L_140fb17fa;
        v12 = f32_fma(v11, -0.005f, v10);
        v13 = !(-1.0f > v12);
    }
    a1->f0x90_f32 = v12;
    if (!v13) {
        a1->f0x90_32 = 0xbf800000;
    }
L_140fb17fa:
    v14 = a1->f0xa0_f32;
    if (-1.0f > v14) {
        v15 = f32_fma(v11, 0.005f, v14);
        v16 = !(v15 > -1.0f);
    } else {
        if (!(v14 > -1.0f)) goto L_140fb181e;
        v15 = f32_fma(v11, -0.005f, v14);
        v16 = !(-1.0f > v15);
    }
    a1->f0xa0_f32 = v15;
    if (!v16) {
        a1->f0xa0_32 = 0xbf800000;
    }
L_140fb181e:
    if (0.0f >= v1) {
        a1->f0x94_32 = 0xbf800000;
    }
    if (0.0f >= v2) {
        a1->f0xa4_32 = 0xbf800000;
    }
    if (-1.0f >= a1->f0x90_f32) {
        a1->f0x98_32 = 0;
    }
    if (-1.0f >= a1->f0xa0_f32) {
        a1->f0xa8_32 = 0;
    }
    v17 = *(uint128_t *)&a1->f0x90_32;
    if (!(as_f32((uint32_t)v17) >= a1->f0x94_f32)) {
        v18 = a1->f0x9c_f32;
    } else {
        a1->f0x94_32 = v17;
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        a1->f0x9c_f32 = v18;
    }
    v19 = *(uint128_t *)&a1->f0xa0_32;
    v20 = as_f32(a6);
    if (!(as_f32((uint32_t)v19) >= a1->f0xa4_f32)) {
        v21 = a1->f0xac_f32;
    } else {
        a1->f0xa4_32 = v19;
        v21 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        a1->f0xac_f32 = v21;
    }
    if (v20 > 0.0f) {
        if (!(1.0f > v18)) {
            if (v18 > 1.0f) {
                v22 = f32_fma(-v11, v20, v18);
                a1->f0x9c_f32 = v22;
                if (1.0f > v22) {
                    v23 = 0x3f800000;
                    a1->f0x9c_32 = v23;
                }
            }
        } else {
            v24 = f32_fma(v11, v20, v18);
            a1->f0x9c_f32 = v24;
            if (v24 > 1.0f) {
                v25 = 0x3f800000;
                a1->f0x9c_32 = v25;
            }
        }
    } else {
        if (0.0f > v18) {
            v26 = f32_fma(v11, a4, v18);
            v27 = !(v26 > 0.0f);
        } else {
            if (!(v18 > 0.0f)) goto L_140fb18e7;
            v26 = f32_fma(-v11, a4, v18);
            v27 = !(0.0f > v26);
        }
        a1->f0x9c_f32 = v26;
        if (!v27) {
            v28 = 0;
            a1->f0x9c_32 = v28;
        }
    }
L_140fb18e7:
    v29 = a4 * a1->f0xb8_f32;
    if (0.0f > v21) {
        v30 = f32_fma(v29, v11, v21);
        v31 = as_u32(v30);
        v32 = !(v30 > 0.0f);
    } else {
        if (!(v21 > 0.0f)) {
            return;
        }
        v33 = f32_fma(-v29, v11, v21);
        v31 = as_u32(v33);
        v32 = !(0.0f > v33);
    }
    a1->f0xac_32 = v31;
    if (v32) {
        return;
    }
    a1->f0xac_32 = 0;
    return;
}

uint64_t sub_140fb1b80(struct s_140fb1b80_0 *a1, uint8_t a2, uint128_t a3)
{
    bool v1, v2;
    uint64_t v3, v4, v7;
    uint128_t v5;
    float v6;

    a1->f0x36b_8 = 0;
    v1 = !(0.3f > as_f32((uint32_t)a3));
    v2 = a2 != 0;
    if (__builtin_expect(!!((uint8_t)(v2 ? (uint32_t)v1 : (uint32_t)!(as_f32((uint32_t)a3) > -1.0f)) != 0), 1)) {
        return v1;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (v2) {
        v5 = 0x3e99999a;
    } else {
        v6 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 3.051851e-5f, as_f32((uint32_t)a3));
        v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v6 < -2.0f), 0, 32), u128(0xc0000000c0000000, 0xc0000000c0000000), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, v6)), 0, 32));
    }
    sub_140fb1ca0(a1, v5);
    a1->f0x9c_32 = 0x3f800000;
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v7 != 0) {
        v7 = sub_144e238f0(*(uint32_u *)(v7 + 156));
        if ((uint8_t)v7 == 0) {
            a1->f0xb4_32 = 0x3d4ccccd;
        }
    }
    return v7;
}

void sub_140fb1c50(struct s_140fb1c50_0 *a1, float a2, float a3)
{
    float v1, v2;
    bool v3;

    v1 = a1->f0x3a0_f32;
    if (0.0f > v1) {
        v2 = f32_fma(a3, a2, v1);
        v3 = !(v2 > 0.0f);
    } else {
        if (!(v1 > 0.0f)) {
            return;
        }
        v2 = f32_fma(-a3, a2, v1);
        v3 = !(0.0f > v2);
    }
    a1->f0x3a0_f32 = v2;
    if (v3) {
        return;
    }
    a1->f0x3a0_32 = 0;
    return;
}

void sub_140fb1ca0(struct s_140fb1ca0_0 *a1, float a2)
{
    a1->f0xb0_8 = a1->f0xb0_8 | 3;
    a1->f0x90_32 = 0xc0000000;
    a1->f0x94_f32 = f32_min_x86(a2, 1.99f);
    return;
}

void sub_140fb1cd0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_140fb1cd0_34 *v2;
    struct s_140fb1cd0_35 *v3;
    uint8_t local_250[17];
    uint8_t local_238[104];

    *(uint32_u *)a2 = 0xff143033;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab776b8;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[60] = 0;
    *(uint64_u *)&local_238[76] = 0;
    *(uint32_u *)&local_238[84] = 1024;
    *(uint32_u *)&local_238[92] = 2;
    *(ptr_u *)local_250 = (void *)&g_1466cdbd0;
    *(uint8_t *)&local_250[16] = 1;
    *(uint64_u *)&local_250[8] = 0;
    *(uint64_u *)&local_238[96] = v1;
    sub_145024b40(local_238, local_250);
    v2 = *(ptr_u *)&local_250[8];
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140fb1cd0_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 202);
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x10_32;
        }
    } else {
        sub_140fb1dd0(*(uint64_u *)a1);
    }
    return;
}

float sub_140fb1dd0(uint64_t a1)
{
    uint32_t v1, v11, v12;
    float v2, v3, v4, v6, v7, v9, v20;
    int32_t v5, v8;
    uint128_t v10, v15, v17, v18, v19;
    uint64_t v13, v14, v16;
    uint8_t local_90[8];
    uint64_t local_88;

    sub_1450b7440(local_90, a1);
    sub_1401f2960();
    if (__builtin_expect(!!(*(uint64_u *)&g_147eceb50 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = f32_fma((float)*(int32_u *)&g_147eceb58, *(float_u *)local_90, -0.5f);
        v3 = f32_round_floor(v2);
        v4 = v2 - v3;
        v5 = f32_to_i32_trunc(v3);
        v6 = f32_fma((float)*(int32_u *)&g_147eceb5c, *(float_u *)&local_90[4], -0.5f);
        v7 = f32_round_floor(v6);
        v8 = f32_to_i32_trunc(v7);
        v9 = v6 - v7;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, ((uint64_t)(uint32_t)v8 << 32) + (uint32_t)v5, 0);
        v10 = local_88;
        v11 = v8 + 1;
        v12 = v5 + 1;
        v13 = (uint32_t)v5 + ((uint64_t)v11 << 32);
        v14 = ((uint64_t)v11 << 32) | v12;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, ((uint64_t)(uint32_t)v8 << 32) | v12, 0);
        v15 = local_88;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, v13, 0);
        v16 = local_88;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, v14, 0);
        v17 = local_88;
        v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fsub32x4(v15, v10), v10);
        v19 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v20 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v1 = as_u32(f32_fma(v9, f32_fma(v4, as_f32((uint32_t)v19) - as_f32((uint32_t)(v16 >> 32)), as_f32((uint32_t)(v16 >> 32))) - v20, v20));
    }
    return as_f32(v1);
}
