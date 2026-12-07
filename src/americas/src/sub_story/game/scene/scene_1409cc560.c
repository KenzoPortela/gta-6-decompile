#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/network/network_141633b50.h"
#include "americas/src/sub_story/game/animation/animation_141ff1940.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

__regs_t sub_1409cc560(struct class_1463c0050 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v9, v16, v19;
    float v2, v10, v11, v13, v14;
    uint64_t v3, v8;
    uint128_t v5;
    uint8_t v6;
    bool v12, v15;
    struct s_1409cc560_32 *v17;
    struct s_1409cc560_33 *v18;

    v1 = (uint32_t)sub_1409cc9a0(a1);
    if ((v1 & 0xfffffffe) == 2) {
        v2 = 0.5f;
    } else {
        v2 = 0.0f;
    }
    a1->f0x360_f32 = v2;
    a1->f0x370_64 = 0x3f00000000000000;
    if (v1 != a1->f0x26c_32) {
        a1->f0x368_f32 = v2;
        a1->f0x36c_32 = 0x3f000000;
    }
    a1->f0x26c_32 = v1;
    if (v1 == 2) {
        ((void (*)(FD_ANYARGS))sub_1409ccaa0)(a1, (void *)a1 + 864, (void *)a1 + 880,   &v3);
        v4 = a1->f0x360_32;
        a1->f0x368_32 = v4;
        v5 = v4;
        v6 = 0;
    } else if (v1 == 1) {
        ((void (*)(FD_ANYARGS))sub_14306cf70)(a1, (void *)a1 + 864, (void *)a1 + 880,   &v5,   &v3);
        v6 = 0;
    } else {
        v7 = v1 - 3;
        if (v7 > 1) {
            v3 = v7;
            v5 = 0x3f00000000000000;
            v6 = 0;
        } else {
            a1->f0x360_64 = a1->f0x368_64;
            a1->f0x370_32 = 0x3f800000;
            a1->f0x374_32 = a1->f0x378_32;
            if ((uint8_t)sub_145311e80((void *)a1 + 1952) != 0) {
                if ((uint8_t)sub_1409cc8b0(a1, 0, 0, 0) == 0) {
                    if ((uint8_t)sub_1409cc8b0(a1, 0, 0, 1) == 0) {
                        v8 = sub_1409ccda0(a1);
                        if (v1 != 4 && (uint8_t)v8 == 0) goto L_b8;
                    }
                }
                sub_1409ccfe0(a1, (uint8_t)a2, (void *)a1 + 864, (void *)a1 + 868);
                ((void (*)(FD_ANYARGS))sub_1409cce30)(a1, (uint8_t)a2, (void *)a1 + 884,   &v5,   &v3);
                v6 = 1;
                goto L_b16;
            }
        L_b8:
            v3 = sub_1409cc8a0(a1, 0);
            if ((uint8_t)v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_14306d2f0)(a1,   &v3);
                v9 = a1->f0x360_32;
                a1->f0x374_32 = v9;
                v5 = v9;
                goto L_b19;
            }
            if (a1->f0x29c_32 == 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_140d83a90)((void *)a1 + 648,   &v3);
            }
            v10 = a1->f0x368_f32;
            v11 = *(float_u *)&g_14abbef4c;
            if (v2 > v10) {
                v10 = f32_fma(v11, 0.5f, v10);
                v12 = !(v10 > v2);
            } else {
                if (!(v10 > v2)) goto L_b12;
                v10 = f32_fma(v11, -0.5f, v10);
                v12 = !(v2 > v10);
            }
            a1->f0x368_f32 = v10;
            if (!v12) {
                a1->f0x368_f32 = v2;
                v10 = v2;
            }
        L_b12:
            a1->f0x360_f32 = v10;
            v13 = a1->f0x378_f32;
            if (v2 > v13) {
                v14 = f32_fma(v11, 0.5f, v13);
                v15 = !(v14 > v2);
            } else {
                if (!(v13 > v2)) {
                    a1->f0x374_f32 = v13;
                    v5 = (uint128_t)as_u32(v11);
                    v6 = 1;
                    goto L_b16;
                }
                v14 = f32_fma(v11, -0.5f, v13);
                v15 = !(v2 > v14);
            }
            a1->f0x378_f32 = v14;
            if (v15) {
                a1->f0x374_f32 = v14;
                v5 = (uint128_t)as_u32(v11);
                v6 = 1;
            } else {
                a1->f0x378_f32 = v2;
                a1->f0x374_f32 = v2;
                v5 = (uint128_t)as_u32(v11);
                v6 = 1;
            }
        }
    }
L_b16:
    if (a1->f0x29c_32 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_140d83a90)((void *)a1 + 648,   &v5,   &v3);
    }
    if (v6 == 0) {
        v16 = a1->f0x360_32;
        a1->f0x374_32 = v16;
        v5 = v16;
    }
L_b19:
    v17 = (struct s_1409cc560_32 *)a1->f0x10_64;
    if (v17 == NULL) {
        return __regs(  v3,   v5);
    }
    v18 = (struct s_1409cc560_33 *)sub_140dcee40(v17, a1->f0x2d8_32);
    if (v18 != NULL) {
        v18->f0x7c_64 = a1->f0x360_64;
        v18->f0x78_32 = a1->f0x370_32;
        v19 = a1->f0x374_32;
        v18->f0x84_32 = v19;
        v5 = v19;
    }
    v3 = sub_144da10f0(v17->f0x9c_32);
    if (v3 != 0) {
        return __tailcall(sub_14020cc30(v3, 2));
    }
    return __regs(  v3,   v5);
}

int32_t sub_1409cc8a0(struct s_1409cc8b0_0 *a1, uint8_t a2)
{
    return sub_1409cc8b0(a1, 0, 1, a2);
}

int32_t sub_1409cc8b0(struct s_1409cc8b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1452feca0_0 *v1;
    struct s_1409cc8b0_32 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) == 0) {
        return 0;
    }
    if (a4 != 0) {
        v2 = (struct s_1409cc8b0_32 *)sub_140551970(a1);
    } else {
        v2 = (struct s_1409cc8b0_32 *)sub_1409cc960(v1, a1->f0x3f0_64);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x290_32;
    if (v3 == 2 || v3 == 13) {
        v4 = a3;
    } else {
        v4 = ((v2->f0x2c_8 & 2) == 0) | a3;
    }
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 3 || v3 == 14) {
        if (a2 != 0) {
            return 0;
        }
    } else if ((((v2->f0x2c_8 & 4) == 0) | a2) != 0) {
        return 0;
    }
    return 1;
}

void *sub_1409cc960(struct s_1452feca0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_145440e00(a1, a2);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xb0220d24)   != 0 ? v1 : 0);
    }
    return v2;
}

uint64_t sub_1409cc9a0(struct s_1409cc9a0_0 *a1)
{
    struct s_1409cc9a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1409cc9a0_32 *)a1->f0x3f0_64;
    if ((uint8_t)sub_1409cca30(a1->f0x1e0_64, v1) != 0) {
        v2 = 1;
    } else if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((int32_t)v1->f0x38_32 < 0) {
            return 2;
        }
        if ((v1->f0x41_8 & 8) != 0) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                return 2;
            }
        }
        if ((v1->f0x3e_8 & 1) != 0) {
            v2 = 4;
        } else {
            v2 = (uint64_t)(uint8_t)sub_1452fec90(v1->f0x48_32) * 3;
        }
    }
    return v2;
}

int32_t sub_1409cca30(struct s_1452feca0_0 *a1, void *a2)
{
    return sub_1409cca50(sub_145440e00(a1, a2));
}

int32_t sub_1409cca50(struct s_1409cca50_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x2c_8 & 1) == 0) {
            if ((uint8_t)sub_1452fecb0(a1->f0x48_32, 1) == 0) {
                v1 = (rsi & 0xffffffffffffff00) | ((a1->f0x38_8 & 0x40) >> 6);
            }
        }
    }
    return v1;
}

void sub_1409ccaa0(struct class_1463c0050 *a1, void *a2, void *a3)
{
    struct s_1409ccaa0_32 *v1;
    struct s_140070620_0 *v2;
    uint128_t v3, v6, v8, v10, v13, v15, v17, v19, v20, v27;
    uint64_t v4;
    float v5, v7, v9, v11, v12, v14, v16, v18, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33;
    uint32_t v25;
    uint8_t local_c8[64];

    v1 = (struct s_1409ccaa0_32 *)a1->f0x10_64;
    *(uint32_u *)a3 = 0x3f800000;
    v2 = (struct s_140070620_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140070290)(v2,   &v3);
    v4 = sub_144fa1050(v1->f0x9c_32);
    if (v4 == 0) {
        v5 = as_f32((uint32_t)v3);
    } else {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        sub_144ef49b0(v4 + 16, 1, local_c8);
        v6 = atan2f(*(uint128_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[20]);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + as_f32((uint32_t)v6), 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
        v5 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v6)), v6, v10), v10));
    }
    v11 = v5 - as_f32((uint32_t)sub_140440d80(v1));
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + as_f32((uint32_t)v15), 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    v20 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + 3.1415927f), v15, v19), v19);
    v21 = as_f32((uint32_t)v20) + 1.5707964f;
    if (v21 != 0.0f) {
        v22 = v21 * 0.31830987f;
        v23 = as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32)));
    } else {
        v23 = 0.0f;
    }
    v24 = f32_max_x86(0.0f, v23);
    if ((uint8_t)sub_1412a8910(a1, 1, 1) != 0) {
        v25 = as_u32(v24);
        *(uint32_u *)a2 = v25;
        return;
    }
    v26 = a1->f0x368_f32;
    v27 = (uint128_t)as_u32(v24 - v26) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = as_f32((uint32_t)v27) + -0.125f;
    if (v28 != 0.0f) {
        v29 = v28 * 8.0f;
        v30 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3f99999a, as_u32(f32_fma(f32_min_x86(1.0f, v29), 1.2f, 0.8f)), 0, 32)));
    } else {
        v30 = 0.8f;
    }
    v31 = *(float_u *)&g_14abbef4c;
    if (v24 > v26) {
        v32 = f32_fma(v31, v30, v26);
        if (!(v32 > v24)) {
            v25 = as_u32(v32);
            *(uint32_u *)a2 = v25;
            return;
        }
    } else {
        if (!(v26 > v24)) {
            v25 = as_u32(v26);
            *(uint32_u *)a2 = v25;
            return;
        }
        v33 = f32_fma(-v31, v30, v26);
        if (!(v24 > v33)) {
            v25 = as_u32(v33);
            *(uint32_u *)a2 = v25;
            return;
        }
    }
    v25 = as_u32(v24);
    *(uint32_u *)a2 = v25;
    return;
}

int32_t sub_1409ccda0(struct class_1463c0050 *a1)
{
    struct s_1409ccde0_2 *v1;

    v1 = (struct s_1409ccde0_2 *)sub_1409cc960(a1->f0x1e0_64, a1->f0x3f0_64);
    return sub_1409ccde0(a1->f0xd0_32, a1->f0x1e0_64, v1);
}

int32_t sub_1409ccde0(uint32_t a1, struct class_1463c0040 *a2, struct s_1409ccde0_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_1452fec40(a1, a2, 0);
    if (a3 == NULL || (uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = a3->f0x290_32;
        if (v3 > 22) {
            v2 = 0;
        } else {
            v2 = (uint32_t)0x5e0000 >> ((uint8_t)v3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1409cce30(struct class_1463c0050 *a1, uint8_t a2, void *a3)
{
    struct s_1409cce30_32 *v1;
    uint64_t v2, v7, v8;
    uint8_t v3;
    uint32_t v4, v6, v10, v11, v15, v19;
    uint128_t v5;
    struct s_1409cce30_33 *v9;
    float v12, v13, v14, v16, v18;
    bool v17;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint64_t local_78;
    uint8_t local_68[49];

    sub_144fa06a0((void *)a1 + 1952, local_68);
    *(uint64_u *)&local_68[40] = 0x3f800000bf800000;
    *(uint64_u *)&local_68[16] = 0x403f0243c03f0243;
    *(uint64_u *)&local_68[24] = 0x40490fdbc0490fdb;
    v1 = (struct s_1409cce30_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        v2 = 0x3f80000000000000;
        v3 = 0;
    } else {
        v4 = v1->f0x40_32;
        v5 = !((v4 >> 19) & 1);
        v2 = v_select32x4(v_shl32x4(v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f80000000000000, 0x3f6000003e000000);
        v3 = (uint8_t)(v4 >> 20) & 1;
    }
    *(uint64_u *)&local_68[32] = v2;
    *(uint8_t *)&local_68[48] = v3;
    v6 = a1->f0x7c8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
        }
    }
    local_78 = v8;
    sub_141ff1940(a1, a3, local_7c, local_80, &local_78);
    if (a2 == 0) {
        v12 = *(float_u *)a3;
        v13 = a1->f0x378_f32;
        v14 = *(float_u *)&g_14abbef4c;
        if (!(v12 > v13)) {
            if (!(v13 > v12)) {
                v15 = as_u32(v13);
                *(uint32_u *)a3 = v15;
                return;
            }
            v16 = f32_fma(v14, -0.75f, v13);
            v15 = as_u32(v16);
            v17 = !(v12 > v16);
        } else {
            v18 = f32_fma(v14, 0.75f, v13);
            v15 = as_u32(v18);
            v17 = !(v18 > v12);
        }
        a1->f0x378_32 = v15;
        if (!v17) {
            a1->f0x378_f32 = v12;
            v15 = as_u32(v12);
        }
    } else {
        v19 = *(uint32_u *)a3;
        a1->f0x378_32 = v19;
        v15 = v19;
    }
    *(uint32_u *)a3 = v15;
    return;
}

void sub_1409ccfe0(struct class_1463c0050 *a1, uint8_t a2, void *a3, void *a4)
{
    struct s_1409ccfe0_32 *v1;
    uint128_t v2, v14, v20, v26;
    uint32_t v3, v7, v8, v10, v11;
    uint64_t v4, v5, v12, v13, v17;
    struct s_1409ccfe0_33 *v6;
    bool v9, v32, v35;
    struct s_1409ccfe0_34 *v15;
    struct s_1409ccfe0_35 *v16;
    float v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v33, v34;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[65];
    uint128_t local_68;

    v1 = (struct s_1409ccfe0_32 *)a1->f0x10_64;
    sub_144fa06a0((void *)a1 + 1952, &local_c8);
    if ((uint8_t)sub_1409cc8a0(a1, 0) == 0) {
        if ((uint8_t)sub_1409cc8a0(a1, 1) == 0) {
            v2 = local_c8;
            goto L_b4;
        }
    }
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, local_b8);
    v2 = v_fmuladd32x4(*(uint128_t *)local_b8, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(local_c8));
L_b4:
    *(uint128_t *)&local_b8[16] = v2;
    v3 = a1->f0x7c8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_b8 = v5;
    *(uint64_u *)&local_b8[32] = 0x3fc66666bfe00000;
    v9 = (uint8_t)sub_140551a30(a1, 0) == 0;
    if (v9) {
        *(uint64_u *)&local_b8[40] = 0x3fbf0243bfbf0243;
        *(uint64_u *)&local_b8[48] = 0x3f4000003e800000;
        v10 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v10) == 0) {
            v11 = v10;
        } else {
            v12 = 0x3f7333333d4ccccd;
            v11 = v10;
            *(uint64_u *)&local_b8[48] = v12;
        }
    } else {
        *(uint64_u *)&local_b8[32] = 0x40490fdbc0490fdb;
        *(uint64_u *)&local_b8[40] = 0x3fbf0243bfbf0243;
        v13 = 0x3f4000003e800000;
        v11 = v1->f0x9c_32;
        *(uint64_u *)&local_b8[48] = v13;
    }
    v14 = (uint8_t)sub_144e238f0(v11);
    *(uint64_u *)&local_b8[56] = v_select32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f79999a3ccccccd, 0x3f6666663dcccccd);
    *(uint8_t *)&local_b8[64] = (uint8_t)sub_141633b50(a1);
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1409ccda0(a1) != 0) {
            *(uint8_t *)&local_b8[64] = 0;
        } else {
            v15 = (struct s_1409ccfe0_34 *)a1->f0x3f0_64;
            if (v15 != NULL && (v15->f0x40_8 & 1) != 0) {
                *(uint8_t *)&local_b8[64] = 0;
            }
        }
    }
    if (v9) {
        sub_141ff1940(a1, a3, a4, &local_cc, local_b8);
    } else {
        if ((uint8_t)sub_141633b50(a1) != 0) {
            v16 = (struct s_1409ccfe0_35 *)sub_144da10f0(v1->f0x9c_32);
            if (v16 != NULL) {
                if (sub_144f3ea40(v16->f0x650_64, 100) != 0) {
                    *(uint8_t *)&local_b8[64] = 0;
                }
            }
        }
        local_cc = 0;
        sub_141ff1940(a1, a3, a4, &local_cc, local_b8);
        v17 = sub_144e6ea40(v1->f0x9c_32);
        if (v17 != 0) {
            sub_14017c310(sub_144e6e9f0(v17), 0x96c1359b, &local_cc, 2);
        }
    }
    if (a2 == 0) {
        v18 = a1->f0x368_f32;
        v19 = *(float_u *)a3;
        v20 = (uint128_t)as_u32(v18 - v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = as_f32((uint32_t)v20) + -0.125f;
        if (f32_lessgreater(v21, 0.0f)) {
            v22 = v21 * 8.0f;
            v23 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f400000, as_u32(f32_fma(f32_min_x86(1.0f, v22), 0.75f, 0.75f)), 0, 32)));
        } else if (!f32_unordered(v21, 0.0f)) {
            v23 = 0.75f;
        } else {
            v24 = v21 * 8.0f;
            v23 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f400000, as_u32(f32_fma(f32_min_x86(1.0f, v24), 0.75f, 0.75f)), 0, 32)));
        }
        v25 = a1->f0x36c_f32;
        v26 = (uint128_t)as_u32(v25 - *(float_u *)a4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = as_f32((uint32_t)v26) + -0.125f;
        if (f32_lessgreater(v27, 0.0f)) {
            v28 = v27 * 8.0f;
            v29 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f400000, as_u32(f32_fma(f32_min_x86(1.0f, v28), 0.75f, 0.75f)), 0, 32)));
        } else if (!f32_unordered(v27, 0.0f)) {
            v29 = 0.75f;
        } else {
            v30 = v27 * 8.0f;
            v29 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f400000, as_u32(f32_fma(f32_min_x86(1.0f, v30), 0.75f, 0.75f)), 0, 32)));
        }
        v31 = *(float_u *)&g_14abbef4c;
        if (!(v19 > v18)) {
            if (!(v18 > v19)) goto L_b39;
            v18 = f32_fma(-v31, v23, v18);
            v32 = !(v19 > v18);
        } else {
            v18 = f32_fma(v31, v23, v18);
            v32 = !(v18 > v19);
        }
        a1->f0x368_f32 = v18;
        if (!v32) {
            a1->f0x368_f32 = v19;
            v18 = v19;
        }
    L_b39:
        v33 = *(float_u *)a4;
        if (!(v33 > v25)) {
            if (!(v25 > v33)) goto L_b45;
            v34 = f32_fma(-v31, v29, v25);
            v35 = !(v33 > v34);
        } else {
            v34 = f32_fma(v31, v29, v25);
            v35 = !(v34 > v33);
        }
        a1->f0x36c_f32 = v34;
        if (!v35) {
            a1->f0x36c_f32 = v33;
        }
    } else {
        v18 = *(float_u *)a3;
        a1->f0x368_f32 = v18;
        a1->f0x36c_32 = *(uint32_u *)a4;
    }
L_b45:
    *(float_u *)a3 = v18;
    *(uint32_u *)a4 = a1->f0x36c_32;
    return;
}
