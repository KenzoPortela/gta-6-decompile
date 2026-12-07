#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143203260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7a30.h"
#include "americas/src/sub_story/game/control/control_140df7ac0.h"
#include "americas/src/sub_story/game/control/control_140df7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141400f40.h"
#include "americas/src/sub_story/game/peds/peds_142840cc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd9f0.h"

void sub_143203260(struct s_143203260_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_143203260_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_143203260_33 *v3;
    struct s_143203260_34 *v6;
    void *v9;
    uint64_t v10;
    uint16_t v11, v12;
    uint8_t v13;
    uint128_t v14;
    uint8_t local_68[32];

    if (__builtin_expect(!!(a1->f0x9a_8 == 1), 1)) {
        sub_1432034d0(a1, a2);
        a1->f0x9a_8 = 0;
    }
    a1->f0x98_8 = (uint8_t)sub_141400f40(*(uint32_u *)(a1->f0x18_64 + 156));
    sub_143203550(a1);
    sub_143203580(a1, a2);
    sub_1459dfa80(a1);
    v1 = (struct s_143203260_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        sub_140df7ac0(a1, a2, 1);
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143203260_33 *)sub_144f03110(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x50_32;
        if (v5 == 0x1ffff) {
            v4 = v2;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = v2;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = v2;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v4 = v2;
                } else {
                    v4 = *(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156);
                }
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v4) == 0 || a1->f0x26_8 == 1) {
        sub_140df7ac0(a1, a2, 1);
        return;
    }
    if (a1->f0x84_8 == 1) {
        a1->f0x80_32 = (uint32_t)sub_1409112e0(v1);
    }
    a1->f0x84_8 = 0;
    if (a1->f0x99_8 == 1) {
        sub_140df7ac0(a1, a2, 1);
        a1->f0x99_8 = (uint8_t)sub_1432037d0(a1, a2);
    }
    v10 = sub_1432038c0(a1);
    a1->f0x86_16 = *(uint16_u *)v10;
    *(v256_u *)local_68 = *(v256_u *)v10;
    if (a1->f0x60_8 == 1 && a1->f0x25_8 == 1) {
        if (a1->f0x24_8 == 0) {
            *(uint16_u *)local_68 = 128;
        } else {
            *(uint16_u *)local_68 = 256;
        }
    }
    v11 = *(uint16_u *)local_68;
    a1->f0xb0_32 = a2;
    if (a1->f0x99_8 == 0) {
        sub_1432038d0(a1, v11, a3);
        sub_1432039e0(a1, local_68, a2);
        v12 = a1->f0x68_16;
        v13 = a1->f0x64_8;
        if ((uint8_t)sub_143203bb0(v13, v12, v11) == 0) {
            if ((uint8_t)sub_143203fd0(v13, v12, v11) == 0) {
                if ((uint8_t)sub_143204400(v13, a1->f0xac_8, v11) != 0) {
                    sub_143204420(a1, a2);
                }
            } else {
                sub_143203fe0(a1, a2, v11);
            }
        } else {
            sub_143203bc0(a1, a2, v11);
        }
    }
    a1->f0x62_16 = v11;
    ((uint128_t (*)(FD_ANYARGS))sub_1432046a0)(a1, __noarg,   &v14);
    a1->f0xb4_32 = v14;
    return;
}

void sub_1432034d0(struct s_1432034d0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    struct s_140066b50_0 *v2;
    uint32_t local_2c;

    v1 = *(uint32_u *)(a1->f0x18_64 + 156);
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    if ((uint8_t)sub_145bbd9f0(v1, v2) != 0) {
        sub_14013fb30(v2, &local_2c, 0xe8fecb54);
        v3 = local_2c;
        if (v3 != 0) {
            sub_143204fd0(a1, v3 == 0xb02b492f, a2);
        }
    }
    return;
}

void sub_143203550(struct s_143203550_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x60_8 == 0), 1)) {
        if (a1->f0x50_32 <= *(uint32_u *)&g_14abbef40 - a1->f0x4c_32) {
            a1->f0x4c_64 = 0;
            a1->f0x60_8 = 1;
        }
    }
    return;
}

void sub_143203580(struct s_143203580_0 *a1, uint128_t a2)
{
    struct s_143203580_32 *v1;
    uint32_t v2, v16, v18, v20, v22, v23;
    uint64_t v3, v5, v6, v7, v8, v11, v13, v14;
    uint64_t v4;
    void *v9;
    uint16_t v10, v19, v21, v24;
    struct s_143203580_33 *v12;
    int8_t v15;
    bool v17;
    uint64_t local_60;

    if (a1->f0x60_8 != 1) {
        return;
    }
    if (a1->f0x26_8 == 1) {
        a1->f0x26_8 = 0;
    }
    v1 = (struct s_143203580_32 *)a1->f0x18_64;
    v2 = v1->f0x9c_32;
    if (sub_144da6540(v2) != 0) {
        v3 = a1->f0x30_64;
        v4 = a1->f0x38_64 - v3;
        v5 = v4 >> 2;
        v6 = v5 - 1;
        if (v6 >= 2) {
            v7 = 2 - v5;
            v8 = 1;
            for (;;) {
                v9 = (void *)(v3 + (v8 << 2));
                if (as_f32((uint32_t)a2) > *(float_u *)v9) {
                    if (*(float_u *)(v9 + 4) > as_f32((uint32_t)a2)) goto L_b10;
                }
                if (v7 + v8 != 0) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
        }
        v8 = 0;
    L_b10:
        v10 = a1->f0x28_16;
        local_60 = v10;
        v11 = sub_1409629a0(v1);
        v12 = (struct s_143203580_33 *)sub_144dd7540(v2);
        if (v12 == NULL || (v12->f0x11_8 & 8) == 0 || v12->f0x8e8_64 == 0) {
            v13 = sub_144ed25d0(v2);
            v14 = ((uint32_t)(uint8_t)v13 << 4) + (uint64_t)&g_14a9ad910;
            v15 = v13;
        } else {
            v14 = (uint64_t)&g_14a9ad920;
            v15 = 1;
        }
        v16 = *(uint32_u *)&g_14abbef40;
        v17 = (uint8_t)v11 == 0;
        if (v16 - a1->f0x20_32 <= *(uint32_u *)(v17 ? v14 : (uint64_t)&g_14a9ad930)) {
            if ((uint8_t)sub_143204c70(a1, a2) == 0) {
                if ((uint16_t)v8 == v10) goto L_b31;
                v18 = (uint16_t)v8;
                v19 = v10 + 1;
                if ((v6 <= v19 ? 0 : (uint32_t)v19) != v18) {
                    v20 = (uint32_t)v10 - 1;
                    if (v18 != (uint32_t)(int16_t)((int16_t)v20 > -1 ? v20 : (uint32_t)((uint64_t)v4 >> 2) - 2)) {
                        a1->f0x2a_16 = 0;
                        a1->f0x26_8 = a1->f0x25_8;
                        a1->f0x25_8 = 0;
                        v21 = 0;
                    } else {
                        v22 = a1->f0x24_8 == 1 ? (uint32_t)a1->f0x2a_16 + 1 : 0;
                        a1->f0x2a_16 = v22;
                        a1->f0x24_8 = 1;
                        v21 = v22;
                    }
                } else {
                    v23 = a1->f0x24_8 == 0 ? (uint32_t)a1->f0x2a_16 + 1 : 0;
                    a1->f0x2a_16 = v23;
                    a1->f0x24_8 = 0;
                    v21 = v23;
                }
                v24 = *(uint16_u *)(g_14a9ad760 + (v17 ? (uint64_t)((uint32_t)v15 << 4) + 436 : 468));
                if (v21 >= v24) {
                    a1->f0x2a_16 = v24;
                    a1->f0x25_8 = 1;
                    a1->f0x20_32 = v16;
                    goto L_b31;
                }
            }
            a1->f0x26_8 = a1->f0x25_8;
            a1->f0x25_8 = 0;
        } else {
            a1->f0x20_32 = v16;
            if (((uint8_t)v11 | v15) == 1) {
                if ((uint8_t)sub_143204df0(v1->f0x9c_32, a2) != 0) goto L_b31;
            }
            if (a1->f0x25_8 == 1) {
                a1->f0x25_16 = 256;
            }
            a1->f0x2a_16 = 0;
        }
    L_b31:
        a1->f0x28_16 = v8;
    }
    if (a1->f0x25_8 == 1) {
        a1->f0x26_8 = 0;
    }
    return;
}

uint64_t sub_1432037d0(struct s_1432037d0_0 *a1, float a2)
{
    uint128_t v1, v4, v6, v7;
    float v2, v3, v5;
    uint32_t v8;

    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = a2 - as_f32((uint32_t)v1);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    if (as_f32((uint32_t)v6) >= 0.0f) {
        v7 = v6;
    } else {
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32);
    }
    v8 = v_fcmp_olt32x4((uint128_t)a1->f0xa0_32, v7) & v_fcmp_olt32x4((uint128_t)a1->f0x9c_32, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

uint64_t sub_1432038c0(struct s_1404d84a0_0 *a1)
{
    return sub_1404d8470(a1, 0);
}

__regs_t sub_1432038d0(struct s_1432038d0_0 *a1, uint16_t a2, float a3)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v2, v6, v8;
    uint8_t v3, v4;
    float v5, v7;

    a1->f0x94_8 = 0;
    if ((a1->f0xac_8 & 8) == 0) {
        return __tailcall(sub_140df7aa0(a1));
    }
    if (a1->f0x95_8 == 1) {
        if (a2 == 1) {
            return __tailcall(sub_140df7aa0(a1));
        }
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = v1 - a1->f0x88_32;
        if (v2 >= 131) {
            a1->f0x94_8 = 1;
            return __tailcall(sub_140df7aa0(a1));
        }
        v3 = a1->f0x96_8;
        v4 = v3;
        if (v3 == 0) {
            v5 = a1->f0x90_f32;
            if (v5 > a3 || a3 >= 0.9f) {
                a1->f0x96_8 = 1;
                v4 = 1;
            }
            a1->f0x90_f32 = a3;
            a1->f0x8c_32 = v1;
            xmm0 = (uint128_t)as_u32(v5);
        }
        if ((!(a3 > 0.4f) | (v4 ^ 1)) != 0) {
            rax = v1;
            return __regs(  rax,   xmm0);
        }
        if (!(0.9f > a3)) {
            v6 = v1 - a1->f0x8c_32;
            if (v6 <= 115) {
                rax = v6;
                xmm0 = 0x3f666666;
                return __regs(  rax,   xmm0);
            }
        } else {
            v7 = a1->f0x90_f32 + 0.05f;
            if (!(a3 > v7)) {
                a1->f0x90_f32 = a3;
                return __regs(  v1,   (uint128_t)as_u32(v7));
            }
        }
        a1->f0x94_8 = 1;
        return __tailcall(sub_140df7aa0(a1));
    }
    if (__builtin_expect(!!(a2 == 16), 1)) {
        a1->f0x95_16 = 1;
        a1->f0x90_f32 = a3;
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x88_32 = v8;
        a1->f0x8c_32 = v8;
        return __regs(  v8,   xmm0);
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_1432039e0(struct s_1432039e0_0 *a1, struct s_1432039e0_1 *a2, uint128_t a3)
{
    uint16_t v1;
    int8_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    v1 = a2->f0x0_16;
    a1->f0x65_8 = 0;
    v2 = a1->f0xac_8;
    v3 = sub_143204970(a1->f0x94_8, v2, v1);
    if ((uint8_t)v3 != 0) {
        return sub_140df7ac0(a1, a3, 1);
    }
    if (__builtin_expect(!!(a1->f0x64_8 == 1), 1)) {
        v3 = sub_143204990(a1, a2, a3);
        if ((uint8_t)v3 == 0) {
            a1->f0x66_8 = 0;
            return v3;
        }
        if ((a1->f0xac_8 & 2) == 0) {
            return sub_140df7ac0(a1, a3, 1);
        }
        v4 = sub_143204870(v1);
        if ((uint8_t)v4 != 0) {
            v5 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v5 = sub_143204950(v1);
        }
        a1->f0x66_8 = v5;
        sub_140df7ac0(a1, a3, 0);
        return sub_143204ba0(a1, a3);
    }
    if (__builtin_expect(!!((v2 & 2) != 0 && a1->f0x66_8 == 1), 0)) {
        if (!(v1 > 31)) {
            if (v1 == 1) {
                return sub_140df7ac0(a1, a3, 1);
            }
            if (v1 == 2) {
            if (__builtin_expect(!!(v1 == 1), 0)) {
                    return sub_140df7ac0(a1, a3, 1);
                }
                return sub_143204ba0(a1, a3);
            }
        } else {
            if (v1 == 64 || v1 == 32) {
                return sub_140df7ac0(a1, a3, 1);
            }
        }
        if (a1->f0x62_16 == v1) {
            return sub_143204ba0(a1, a3);
        }
        if ((uint8_t)sub_143204870(v1) != 0) {
            return sub_143204ba0(a1, a3);
        }
        if (__builtin_expect(!!((uint8_t)sub_143204950(v1) == 0), 1)) {
            sub_140df7ac0(a1, a3, 0);
            return sub_143204ba0(a1, a3);
        }
        return sub_143204ba0(a1, a3);
    }
    if (v1 == 2) {
        if ((v2 & 4) == 0) {
            return sub_140df7ac0(a1, a3, 1);
        }
        a1->f0x66_8 = 0;
        return v3;
    }
    if (a1->f0x62_16 == v1) {
        v6 = (uint64_t)v1 - 1;
        if ((v6 > 63 || !(((uint64_t)0x8000000080000001 >> ((uint64_t)v6 & 0x3f)) & 1)) && v1 != 512) {
            return v6;
        }
        return sub_140df7ac0(a1, a3, 1);
    }
    if ((uint8_t)sub_143204870(v1) != 0) {
        v6 = (uint64_t)v1 - 1;
        if ((v6 > 63 || !(((uint64_t)0x8000000080000001 >> ((uint64_t)v6 & 0x3f)) & 1)) && v1 != 512) {
            return v6;
        }
        return sub_140df7ac0(a1, a3, 1);
    }
    v3 = sub_143204950(v1);
    if (((v1 != 1) & (uint8_t)v3) == 0 || v1 == 32 || v1 == 512 || v1 == 64) {
        return sub_140df7ac0(a1, a3, 1);
    }
    return v3;
}

int8_t sub_143203bb0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (a1 & 1) != 0 ? a2 : a3;
    return sub_143204870((uint16_t)v1);
}

void sub_143203bc0(struct s_143203bc0_0 *a1, float a2, uint16_t a3)
{
    uint128_t v1, v5, v7, v10, v14, v16, v19, v24, v26, v31, v33, v34, v40, v42, v43;
    float v2, v3, v4, v6, v8, v9, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23, v25, v27, v28, v30,
        v32, v35, v37, v38, v39, v41, v44;
    uint8_t v29;
    uint32_t v36;

    if (a1->f0x98_8 == 1) {
        sub_1432048f0(a1, a3); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = a1->f0xa0_f32;
    v3 = v2 + as_f32((uint32_t)v1);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = as_f32((uint32_t)v1) - a1->f0x9c_f32;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32))) - a2;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    a1->f0x7c_32 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), insert128(v16, as_u32(as_f32((uint32_t)v16) + -6.2831855f), 0, 32), v16) & 0x7fffffff;
    if (a1->f0x65_8 == 1) {
        if ((a1->f0xac_8 & 2) != 0) {
            if (a1->f0x66_8 == 1) {
                v17 = a2 - as_f32((uint32_t)v1);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v19 = fmodf(v18 + v17, 6.2831855f);
                v20 = as_f32((uint32_t)v19) - v18;
                v21 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32)));
                if (v21 >= 0.0f && v21 > v2) {
                    a1->f0x64_8 = 1;
                    a1->f0x66_8 = 0;
                    sub_1432048d0(a1->f0x25_8, (void *)a1 + 104);
                    v22 = as_f32((uint32_t)v7) - a2;
                    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v24 = fmodf(v23 + v22, 6.2831855f);
                    v25 = as_f32((uint32_t)v24) - v23;
                    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
                    a1->f0x74_32 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32), v26) & 0x7fffffff;
                }
            }
        }
    }
    if (a1->f0x64_8 == 0) {
        v27 = as_f32((uint32_t)v7) - a2;
        v28 = a1->f0x74_f32;
        a1->f0x70_f32 = v28;
        v29 = a1->f0x25_8;
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v31 = fmodf(v30 + v27, 6.2831855f);
        v32 = as_f32((uint32_t)v31) - v30;
        v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
        v34 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33));
        v35 = as_f32((uint32_t)v_select32x4(v34, v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32)));
        a1->f0x74_f32 = v35;
        if (v29 != 1) {
            a1->f0x6c_f32 = a2;
            return;
        }
        if (!(v35 - v28 > 2.35619f)) {
            a1->f0x6c_f32 = a2;
            return;
        }
        a1->f0x64_8 = 1;
        sub_1432048d0(v29, (void *)a1 + 104);
        v36 = v_select32x4(v34, insert128(v33, as_u32(as_f32((uint32_t)v33) + -6.2831855f), 0, 32), v33) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        v37 = as_f32((uint32_t)v7) - a2;
        v38 = a1->f0x74_f32;
        a1->f0x70_f32 = v38;
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v40 = fmodf(v39 + v37, 6.2831855f);
        v41 = as_f32((uint32_t)v40) - v39;
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
        v43 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42));
        v44 = as_f32((uint32_t)v_select32x4(v43, insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32), v42) & 0x7fffffff);
        a1->f0x74_f32 = v44;
        if (!(v44 - v38 > 2.35619f)) {
            a1->f0x6c_f32 = a2;
            return;
        }
        a1->f0x64_16 = 256;
        a1->f0x68_16 = 0xffff;
        v36 = v_select32x4(v43, v42, insert128(v42, as_u32(as_f32((uint32_t)v42) + 6.2831855f), 0, 32));
    }
    a1->f0x74_32 = v36;
    a1->f0x6c_f32 = a2;
    return;
}

int8_t sub_143203fd0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (a1 & 1) != 0 ? a2 : a3;
    return sub_143204950((uint16_t)v1);
}

void sub_143203fe0(struct s_143203fe0_0 *a1, float a2, uint16_t a3)
{
    uint128_t v1, v5, v7, v10, v14, v16, v22, v24, v29, v31, v32, v38, v40, v41;
    float v2, v3, v4, v6, v8, v9, v11, v12, v13, v15, v17, v18, v19, v20, v21, v23, v25, v26, v28, v30,
        v33, v35, v36, v37, v39, v42;
    uint8_t v27;
    uint32_t v34;

    if (a1->f0x98_8 == 1) {
        sub_1432048f0(a1, a3); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = a1->f0x9c_f32;
    v3 = as_f32((uint32_t)v1) - v2;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = as_f32((uint32_t)v1) + a1->f0xa0_f32;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32))) - a2;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    a1->f0x74_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32));
    if (a1->f0x65_8 == 1) {
        if ((a1->f0xac_8 & 2) != 0) {
            if (a1->f0x66_8 == 1) {
                v17 = a2 - as_f32((uint32_t)v1);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v19 = as_f32((uint32_t)as_u128(fmodf(v18 + v17, 6.2831855f))) - v18;
                if (!(-3.1415927f >= v19) && 0.0f > v19 && as_f32(as_u32(v19) & 0x7fffffff) > v2) {
                    a1->f0x64_8 = 1;
                    a1->f0x66_8 = 0;
                    sub_1432048b0(a1->f0x25_8, (void *)a1 + 104);
                    v20 = as_f32((uint32_t)v7) - a2;
                    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v22 = fmodf(v21 + v20, 6.2831855f);
                    v23 = as_f32((uint32_t)v22) - v21;
                    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                    a1->f0x7c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24)), v24, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v24)), 0, 32));
                }
            }
        }
    }
    if (a1->f0x64_8 == 0) {
        v25 = as_f32((uint32_t)v7) - a2;
        v26 = a1->f0x7c_f32;
        v27 = a1->f0x25_8;
        a1->f0x78_f32 = v26;
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v25, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        v32 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31));
        v33 = as_f32((uint32_t)(v_select32x4(v32, insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32), v31) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        a1->f0x7c_f32 = v33;
        if (v27 != 1) {
            a1->f0x6c_f32 = a2;
            return;
        }
        if (!(v33 - v26 > 2.35619f)) {
            a1->f0x6c_f32 = a2;
            return;
        }
        a1->f0x64_8 = 1;
        sub_1432048b0(v27, (void *)a1 + 104);
        v34 = v_select32x4(v32, v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32));
    } else {
        v35 = a1->f0x7c_f32;
        v36 = as_f32((uint32_t)v7) - a2;
        a1->f0x78_f32 = v35;
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v38 = fmodf(v37 + v36, 6.2831855f);
        v39 = as_f32((uint32_t)v38) - v37;
        v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
        v41 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v40));
        v42 = as_f32((uint32_t)v_select32x4(v41, v40, insert128(v40, as_u32(as_f32((uint32_t)v40) + 6.2831855f), 0, 32)));
        a1->f0x7c_f32 = v42;
        if (!(v42 - v35 > 2.35619f)) {
            a1->f0x6c_f32 = a2;
            return;
        }
        a1->f0x64_8 = 0;
        a1->f0x68_16 = 0xffff;
        v34 = v_select32x4(v41, insert128(v40, as_u32(as_f32((uint32_t)v40) + -6.2831855f), 0, 32), v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    a1->f0x7c_32 = v34;
    a1->f0x6c_f32 = a2;
    return;
}

int8_t sub_143204400(uint8_t a1, uint8_t a2, uint16_t a3)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return (a3 == 16) & ((a2 & 8) >> 3);
    }
    return 0;
}

void sub_143204420(struct s_143204420_0 *a1, float a2)
{
    uint128_t v1, v4, v6, v7, v8, v12, v14, v17, v19, v25, v27, v30, v32;
    float v2, v3, v5, v10, v11, v13, v15, v16, v18, v23, v24, v26, v28, v29, v31;
    void *v9;
    uint32_t v20;
    uint64_t v21, v22;

    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = a2 - as_f32((uint32_t)v1);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6));
    if (!(as_f32((uint32_t)v_select32x4(v7, v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32))) > a1->f0xa0_f32)) {
        return;
    }
    if (!(as_f32((uint32_t)(v_select32x4(v7, insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x9c_f32)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140b026f0)(*(uint32_u *)(a1->f0x18_64 + 156),   &v8);
    v9 = (void *)a1 + 104;
    if (!(0.0f > as_f32((uint32_t)v8))) {
        v10 = as_f32((uint32_t)v1) + a1->f0xa0_f32;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
        v12 = fmodf(v11 + v10, 6.2831855f);
        a1->f0x64_8 = 1;
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        sub_1432048d0(a1->f0x25_8, v9);
        v15 = as_f32((uint32_t)v14) - a2;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2831855f), 0, 32), v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = 116;
        v22 = 112;
    } else {
        v23 = as_f32((uint32_t)v1) - a1->f0x9c_f32;
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, 0xc0490fdb));
        v25 = fmodf(v24 + v23, 6.2831855f);
        a1->f0x64_8 = 1;
        v26 = as_f32((uint32_t)v25) - v24;
        v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
        sub_1432048b0(a1->f0x25_8, v9);
        v28 = as_f32((uint32_t)v27) - a2;
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v32)), v32, insert128(v32, as_u32(as_f32((uint32_t)v32) + 6.2831855f), 0, 32));
        v21 = 124;
        v22 = 120;
    }
    *(uint32_u *)((void *)a1 + v21) = v20;
    *(uint32_u *)((void *)a1 + v22) = v20;
    return;
}

uint128_t sub_1432046a0(struct s_1432046a0_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    uint128_t v1, v4, v6, v11, v13, v16;
    float v2, v3, v5, v8, v9, v10, v12, v14, v15, v17;
    uint64_t v7;

    if (a1->f0x64_8 != 1) {
        if ((uint8_t)sub_143204890(a1->f0x66_8, (a2 & 0xffffffffffffff00) | a1->f0xac_8) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
            v2 = as_f32((uint32_t)xmm1) - as_f32((uint32_t)v1);
            v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, 0xc0490fdb));
            v4 = fmodf(v3 + v2, 6.2831855f);
            v5 = as_f32((uint32_t)v4) - v3;
            v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
            v7 = !(0.0f > as_f32((uint32_t)v6));
            if (-3.1415927f >= v5) {
                v8 = 3.1415927f;
            } else {
                v8 = as_f32(as_u32(v5) & 0x7fffffff);
            }
            v9 = f32_fma(f32_min_x86(*(float_u *)((void *)a1 + (v7 << 2) + 156), v8), as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v6)) & 0x3f800000)), as_f32((uint32_t)v1));
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, 0xc0490fdb));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            xmm1 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v13);
        if ((uint8_t)sub_143204870(a1->f0x68_16) == 0) {
            v14 = as_f32((uint32_t)v13) - a1->f0x9c_f32;
        } else {
            v14 = as_f32((uint32_t)v13) + a1->f0xa0_f32;
        }
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        xmm1 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    }
    return xmm1;
}

int8_t sub_143204870(uint16_t a1)
{
    return (a1 == 128) | (a1 == 4);
}

int32_t sub_143204890(uint8_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (((uint8_t)a2 & 1) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (a2 & 0xffffffffffffff00) | ((((uint8_t)a2 & 2) >> 1) & a1);
    }
    return v1;
}

int32_t sub_1432048b0(uint8_t a1, void *a2)
{
    *(uint16_u *)a2 = (a1 & 1) != 0 ? (uint32_t)256 : 8;
    return 256;
}

int32_t sub_1432048d0(uint8_t a1, void *a2)
{
    *(uint16_u *)a2 = (a1 & 1) != 0 ? (uint32_t)128 : 4;
    return 128;
}

int32_t sub_1432048f0(struct s_1432048f0_0 *a1, uint64_t a2)
{
    uint16_t v1, v2;
    bool v3;
    int32_t v4;
    uint8_t v5;

    v1 = a1->f0x86_16;
    v2 = (uint16_t)((uint32_t)a2 ^ v1) | (uint16_t)((uint32_t)((uint64_t)v1 - 128) & 0xff7f);
    v3 = v2 == 0;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v3;
    if (a1->f0x64_8 != 1) {
        if (v2 == 0) {
            a1->f0x64_8 = 1;
            a1->f0x66_8 = 0;
            v5 = a1->f0x25_8;
            if ((uint16_t)a2 != 128) {
                return sub_1432048b0(v5, (void *)a1 + 104);
            }
            return sub_1432048d0(v5, (void *)a1 + 104);
        }
    } else if (!v3) {
        a1->f0x64_8 = 0;
        a1->f0x68_16 = 0xffff;
    }
    return v4;
}

int8_t sub_143204950(uint16_t a1)
{
    return (a1 == 256) | (a1 == 8);
}

uint64_t sub_143204970(uint8_t a1, uint8_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (a2 & 8) != 0 ? (uint32_t)a1 : (uint32_t)(a3 == 16);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_143204990(struct s_143204990_0 *a1, struct s_143204990_1 *a2, float a3)
{
    uint64_t rax;
    uint16_t v1, v2;
    uint64_t v3, v13;
    int32_t v4, v11;
    float v5, v6, v14, v15, v17;
    uint128_t v7, v8, v9, v10, v12, v16, v18, v19, v20;

    v1 = a2->f0x0_16;
    if (v1 != 2) {
        v2 = a1->f0x68_16;
        if (v1 == v2) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v1 != 8) {
            if (v1 != 4) {
                if (((v1 ^ 0x80) | (v2 ^ 4)) == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v4 = (uint32_t)v2 ^ 8;
                if (((v1 ^ 0x100) | (uint16_t)v4) == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (v1 != 16) {
                    v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((a1->f0xac_8 & 8) == 0);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        if (a2->f0x1c_8 == 0 && a2->f0x1d_8 == 0) {
            v5 = a3 - a1->f0x6c_f32;
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
            v7 = fmodf(v6 + v5, 6.2831855f);
            v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) - v6), 0, 32);
            v9 = v_fcmp_ole32x4(v8, 0xc0490fdb);
            v10 = v_fcmp_olt32x4(0x3e4ccccd, v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v11 = v9 | v10;
            v3 = v11;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((a1->f0xac_8 & 4) == 0) {
        v3 = (rax & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v12);
    v13 = sub_143204870(a1->f0x68_16);
    v14 = a3 - as_f32((uint32_t)v12);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (as_f32((uint32_t)v18) >= 0.0f) {
        v19 = v18;
    } else {
        v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32);
    }
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((uint8_t)v13 == 0) {
        v11 = v_fcmp_ole32x4(v20, (uint128_t)a1->f0x9c_32) | v_fcmp_ole32x4(v19, (uint128_t)a1->f0xa4_32);
        v3 = v11;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = v_fcmp_ole32x4(v19, (uint128_t)a1->f0xa0_32);
    v10 = v_fcmp_ole32x4(v20, (uint128_t)a1->f0xa8_32);
    v11 = v9 | v10;
    v3 = v11;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_143204ba0(struct s_143204ba0_0 *a1, float a2)
{
    uint128_t v1, v4;
    float v2, v3, v5;
    uint64_t v6;

    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1,   &v1);
    v2 = a2 - as_f32((uint32_t)v1);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = ((uint64_t)!(0.0f > v5) << 2) + 156;
    if (*(float_u *)((void *)a1 + (!(-3.1415927f >= v5) ? v6 : 160)) >= as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(v5 <= -3.1415927f), 0, 32), insert128(v4, as_u32(v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x40490fdb))) {
        a1->f0x66_8 = 0;
    }
    return v6;
}

uint64_t sub_143204c70(struct s_143204c70_0 *a1, float a2)
{
    struct s_143204c70_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v8, v12;
    struct s_143204c70_33 *v6;
    uint8_t v9;
    float v10, v13, v15;
    bool v11;
    uint128_t v14;

    if (a1->f0x25_8 == 0) {
        a1->f0x58_32 = 0;
    } else {
        v1 = (struct s_143204c70_32 *)a1->f0x18_64;
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = a1->f0x58_32;
        v4 = v1->f0x9c_32;
        if (sub_144da6540(v4) == 0) {
            return 0;
        }
        if (v3 != 0) {
            v5 = sub_1409629a0(v1);
            v6 = (struct s_143204c70_33 *)sub_144dd7540(v4);
            if (v6 == NULL || (v6->f0x11_8 & 8) == 0 || v6->f0x8e8_64 == 0) {
                v7 = sub_144ed25d0(v4);
                v8 = (uint8_t)v7 != 0 ? (uint64_t)&g_14a9ad93c : (uint64_t)&g_14a9ad91c;
                v9 = (uint8_t)v7 ^ 1;
            } else {
                v8 = (uint64_t)&g_14a9ad93c;
                v9 = 0;
            }
            v10 = a2 - a1->f0x54_f32;
            v11 = (uint8_t)v5 == 0;
            v12 = v11 ? v8 : (uint64_t)&g_14a9ad92c;
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v10, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            if (!(as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)v12)) {
                if (*(uint32_u *)(g_14a9ad760 + (v11 ? (uint64_t)((uint32_t)(v9 ^ 1) << 5) + 440 : 456)) >= v2 - v3) {
                    return 0;
                }
                a1->f0x58_32 = 0;
                return 0x14a9ad701;
            }
        }
        a1->f0x58_32 = v2;
        a1->f0x54_f32 = a2;
    }
    return 0;
}

int8_t sub_143204df0(uint32_t a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t v2, v13;
    struct s_143204df0_32 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_98;

    v1 = sub_144d9f7c0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143204df0_32 *)sub_144e2c880(v1);
        local_98 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v4, 1,   &v5);
        v6 = (uint32_t)v5;
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0x4082b0b5400cbe4c);
        v8 = v_select32x4(v_fcmp_ole32x4(0, v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v9 = v_fadd32x4(v8, v7);
        v10 = fmodf(v9, 6.2831855f);
        v11 = v_fsub32x4(v_shuffle32x4(v10, as_u128(fmodf(v_shuffle32x4(v9, v9, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v8);
        v12 = v_fcmp_ole32x4(v11, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v13 = movemask64x2(v_shuffle32x4(v12, v12, 0, 0, 5, 5));
        if (__builtin_expect(!!((v13 & 2) != 0), 1)) {
            v14 = 0x40490fdb;
        } else {
            v14 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        }
        if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
            v11 = 0x40490fdb;
        }
        v15 = v_fsub32x4(v_shuffle32x4(a2, v14, 0, 4, 2, 3), v_shuffle32x4(v11, a2, 0, 4, 2, 3));
        v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v17 = v_fadd32x4(v16, v15);
        v18 = fmodf(v17, 6.2831855f);
        v19 = v_fsub32x4(v_shuffle32x4(v18, as_u128(fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v16);
        v20 = (uint64_t)v_select32x4(v_fcmp_ole32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v21 = v_shuffle64x2(v20, v20, 0, 0);
        v2 = (~v_shuffle32x4(v_fcmp_ole32x4(0x3ff1463b3ff1463b, v21), v_fcmp_ole32x4(v21, 0x3ff1463b3ff1463b), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

void sub_143204fd0(struct s_143204fd0_0 *a1, uint8_t a2, float a3)
{
    uint32_t v1, v14;
    uint128_t v2, v7, v11, v13, v18, v22, v24;
    uint8_t v3;
    void *v4, *v29;
    float v5, v6, v8, v9, v10, v12, v16, v17, v19, v20, v21, v23;
    uint64_t v15, v25, v26, v27, v28;

    if (sub_144da6540(*(uint32_u *)(a1->f0x18_64 + 156)) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x2a_16 = *(uint16_u *)&g_14a9ad914;
    a1->f0x26_8 = a1->f0x25_8;
    a1->f0x25_8 = 1;
    a1->f0x20_32 = v1;
    a1->f0x58_32 = v1;
    a1->f0x54_f32 = a3;
    a1->f0x24_8 = a2 ^ 1;
    a1->f0x99_8 = 0;
    a1->f0x64_8 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_140df7c80)(a1, 1,   &v2);
    v3 = a1->f0x25_8;
    v4 = (void *)a1 + 104;
    if (a2 != 1) {
        sub_1432048b0(v3, v4);
        v5 = as_f32((uint32_t)v2) - a1->f0x9c_f32;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32))) - a3;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, 0xc0490fdb));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32));
        v15 = 124;
    } else {
        sub_1432048d0(v3, v4);
        v16 = as_f32((uint32_t)v2) + a1->f0xa0_f32;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v20 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32))) - a3;
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, 0xc0490fdb));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24)), insert128(v24, as_u32(as_f32((uint32_t)v24) + -6.2831855f), 0, 32), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = 116;
    }
    *(uint32_u *)((void *)a1 + v15) = v14;
    v25 = a1->f0x30_64;
    v26 = (int64_t)(a1->f0x38_64 - v25) >> 2;
    if (__builtin_expect(!!(v26 - 1 < 2), 0)) {
        return;
    }
    v27 = 2 - v26;
    v28 = 1;
    for (;;) {
        v29 = (void *)(v25 + (v28 << 2));
        if (!(a3 > *(float_u *)v29)) goto continue_b8;
        if (*(float_u *)(v29 + 4) > a3) {
            a1->f0x28_16 = v28;
            return;
        }
    continue_b8:
        if (v27 + v28 != 0) {
            v28 = v28 + 1;
        } else {
            break;
        }
    }
    return;
}
