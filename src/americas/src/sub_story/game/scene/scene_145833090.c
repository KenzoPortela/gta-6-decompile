#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145833090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec400.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec460.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeca80.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abe0.h"
#include "americas/src/sub_story/game/peds/peds_141c1ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a510.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"
#include "americas/src/sub_story/game/network/network_1458de520.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2db0.h"

void sub_145833090(struct class_1463c9130 *a1, struct s_1458330e0_1 *a2)
{
    sub_1458330e0(a1, a2); return;
}

void sub_1458330a0(struct class_1463c9130 *a1, struct s_145833470_1 *a2)
{
    sub_1458337c0(a1, a2);
    sub_145833470(a1, a2);
    sub_141aeb990(a1, 0); return;
}

void sub_1458330d0(struct class_1463c9130 *a1)
{
    sub_141aec700(a1, 0); return;
}

void sub_1458330e0(struct class_1463c9130 *a1, struct s_1458330e0_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x504_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return;
    }
    if ((v1 & 2) != 0) {
        sub_1430b5640(a2->f0x9c_32);
        v2 = a1->f0x504_8;
    }
    if ((v2 & 0xc) != 0) {
        sub_1430b5670(a1, a2); return;
    }
    return;
}

void sub_145833130(struct class_1463c9130 *a1, struct s_145833130_1 *a2)
{
    sub_141aebaf0(a1, a2->f0x9c_32);
    sub_141aebcb0(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_145833180(a1, a2) != 0), 0)) {
        sub_140ecd880(a1, 6); return;
    }
    return;
}

int32_t sub_145833180(struct class_1463c9130 *a1, struct s_141849730_1 *a2)
{
    return sub_141849730(a1, a2);
}

int32_t sub_145833190(struct class_1463c9130 *a1, struct s_1412c6c80_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0x4f9_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_1430b0e30(a1, a2) == 0) {
            v1 = 1;
        } else {
            a1->f0x4f9_8 = a1->f0x4f9_8 & 0xfe;
            v1 = 0;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_1458331d0(struct class_1463c9130 *a1, struct s_1413b7360_1 *a2)
{
    a1->f0x3ac_32 = 0;
    sub_141aeca80(a1);
    sub_145833bb0(a1, a2);
    sub_145833900(a1, a2);
    sub_141aeb990(a1, 1); return;
}

void sub_145833220(struct class_1463c9130 *a1, struct s_145833220_1 *a2)
{
    a1->f0x3ac_32 = 0;
    sub_1419a13c0(a1, a2, a1->f0x368_64);
    sub_1419a13c0(a1, a2, a1->f0x370_64);
    sub_1458332a0(a1);
    sub_1458333a0(a1);
    sub_145833290((uint8_t)a1->f0x500_32, a2->f0x9c_32);
    sub_145833550(a1, a2); return;
}

void sub_145833290(uint8_t a1, uint32_t a2)
{
    if ((a1 & 1) != 0) {
        return;
    }
    sub_14177e790(a2, 1); return;
}

void sub_1458332a0(struct class_1463c9130 *a1)
{
    uint32_t v1, v2;

    v2 = a1->f0x408_32;
    v1 = a1->f0x40c_32;
    if (__builtin_expect(!!((uint8_t)sub_145833300(v2, v1) != 0), 0)) {
        sub_1430b8f20(a1); return;
    }
    if ((uint8_t)sub_141aec150(v2, v1) == 0) {
        return;
    }
    sub_145833340(a1); return;
}

int8_t sub_145833300(uint32_t a1, uint32_t a2)
{
    struct s_145833300_32 *v1;
    struct s_145833300_33 *v2;
    uint8_t v3;

    v1 = (struct s_145833300_32 *)sub_1416689b0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x50_8 & 4) == 0), 1)) {
        v2 = (struct s_145833300_33 *)sub_141354a90(a2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = 1;
            if (__builtin_expect(!!((v2->f0x50_8 & 4) != 0), 1)) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_145833340(struct class_1463c9130 *a1)
{
    uint32_t v1, v2;

    v2 = a1->f0x408_32;
    v1 = a1->f0x40c_32;
    if ((uint8_t)sub_141354a50(v2, v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141aec190(v2, v1) == 0 && (a1->f0x4fd_8 & 3) != 0), 0)) {
            sub_1430ac7a0(a1, 0); return;
        }
    }
    return;
}

void sub_1458333a0(struct class_1463c9130 *a1)
{
    struct s_1458333a0_32 *v1;
    struct s_1458333a0_33 *v2;

    v1 = (struct s_1458333a0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_141354a50(a1->f0x408_32, a1->f0x40c_32) != 0) {
        v2 = (struct s_1458333a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
                sub_1409c4a90(v2, 0, 0); return;
            }
        }
    }
    return;
}

void sub_145833410(struct class_1463c9130 *a1, struct s_145833410_1 *a2)
{
    struct s_140f7b380_0 *v1;

    v1 = (struct s_140f7b380_0 *)a1->f0x358_64;
    if (v1 != NULL) {
        sub_140f7b380(v1, 1);
    }
    if ((a1->f0x4fa_8 & 2) != 0) {
        sub_1430aa2b0(a2->f0x9c_32);
    }
    sub_141aebbf0(a1); return;
}

void sub_145833470(struct class_1463c9130 *a1, struct s_145833470_1 *a2)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v4, v5, v6, v7, v9;

    if (__builtin_expect(!!((uint8_t)sub_1418308a0(a2->f0x9c_32) != 0), 0)) {
        v1 = sub_1401f16c0(a2);
        v2 = a1->f0x500_32;
        if ((uint8_t)v1 == 0) {
            v3 = v2;
        } else {
            v4 = v2 | 1;
            a1->f0x500_32 = v4;
            v3 = v4;
        }
        if (!((v3 >> 12) & 1)) {
            if ((uint8_t)sub_141124c60(a2->f0x9c_32) == 0) {
                v5 = v3 | 0x1000;
                a1->f0x500_32 = v5;
                v3 = v5;
            }
        }
    } else {
        v3 = a1->f0x500_32;
    }
    if (((uint8_t)v3 & 4) != 0) {
        v6 = v3 | 5;
        a1->f0x500_32 = v6;
        v7 = v6;
    } else {
        v8 = sub_141aebc50(a2);
        v7 = a1->f0x500_32;
        if ((uint8_t)v8 != 0) {
            v9 = v7 | 5;
            a1->f0x500_32 = v9;
            v7 = v9;
        }
    }
    if (!((v7 >> 14) & 1)) {
        if ((uint8_t)sub_1450aa1a0(a2->f0x9c_32, 1) == 0) {
            return;
        }
    }
    a1->f0x500_32 = v7 | 0x4001;
    return;
}

void sub_145833530(struct class_1463c9130 *a1)
{
    a1->f0x3ac_32 = 0;
    a1->f0x500_8 = a1->f0x500_8 | 1;
    return;
}

void sub_145833550(struct class_1463c9130 *a1, struct s_143093480_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint32_t local_38;
    uint32_t local_34;

    if ((a1->f0x504_8 & 1) != 0) {
        return;
    }
    sub_145833620(a1, a2);
    if (__builtin_expect(!!(a1->f0x504_8 == 0), 1)) {
        return;
    }
    v1 = a1->f0x418_32;
    v2 = sub_145852eb0(v1);
    sub_141c2a4e0(a1->f0x40c_32, &local_34);
    sub_141244f40(a1->f0x414_32, v1, &local_38);
    v3 = sub_141c2a510((void *)a1 + 496, (void *)a1 + 560, local_38, local_34, (uint8_t)v2);
    if ((uint8_t)v3 == 0) {
        return;
    }
    v4 = a1->f0x504_8;
    if ((v4 & 2) == 0) {
        v5 = v4;
    } else {
        sub_1430b88a0(a1, a2);
        v5 = a1->f0x504_8;
    }
    if ((v5 & 0xc) != 0) {
        sub_1430b89b0(a1, a2); return;
    }
    return;
}

uint64_t sub_145833620(struct class_1463c9130 *a1, struct s_143093480_0 *a2)
{
    struct s_145833620_33 *v1;
    void *v2;
    struct s_145833620_32 *v3;
    uint32_t v4, v6;
    uint8_t v5;
    float v7;
    uint128_t v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145833620_33 *)sub_145833750(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x368_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_145833620_32 *)sub_1416689b0(a1->f0x408_32);
    v4 = a1->f0x40c_32;
    v1 = (struct s_145833620_33 *)sub_141354a90(v4);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (v1 != NULL) {
            v5 = 8;
            a1->f0x504_8 = a1->f0x504_8 | v5;
            return (uint64_t)v1;
        }
    }
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v6 = v3->f0x50_32;
    if ((v6 >> 24) & 1) {
        v7 = v3->f0xa0_f32;
        if (v7 > 0.0f) {
            local_58 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_58, &local_48);
            v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 352), local_48);
            v9 = v_fmul32x4(v8, v8);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v7 * v7) {
                v5 = 4;
                a1->f0x504_8 = a1->f0x504_8 | v5;
                return (uint64_t)v1;
            }
        }
    }
    if (a1->f0x428_64 != 0 || (v6 & 0x2000000) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145833620_33 *)sub_1430b8850(a1);
    if (v1 != NULL) {
        if ((v1->f0x8_8 & 1) != 0) {
            ((void (*)(FD_ANYARGS))sub_143093480)(a2, v2, v1, 1, 0,   &v1);
            v5 = 4;
            if ((uint8_t)(uint64_t)v1 == 0) {
                a1->f0x504_8 = a1->f0x504_8 | v5;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_145833750(struct class_1463c9130 *a1)
{
    struct s_145833750_32 *v1;

    if (__builtin_expect(!!(((uint32_t)a1->f0x500_16 & 0x801) != 0), 1)) {
        return 0;
    }
    if ((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return 0;
    }
    if (sub_141354a90(a1->f0x40c_32) != 0) {
        return 1;
    }
    v1 = (struct s_145833750_32 *)sub_1416689b0(a1->f0x408_32);
    if (v1 != NULL && (v1->f0x50_32 & 0x3000200) != 0) {
        return 1;
    }
    return 0;
}

void sub_1458337c0(struct class_1463c9130 *a1, void *a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_1458337c0_32 *v2;
    void *v5;
    struct s_1458337c0_33 *v6;
    struct s_1458337c0_34 *v7;
    uint64_t local_20;

    v1 = a1->f0x378_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1458337c0_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = (struct s_1458337c0_34 *)a1->f0x368_64;
                        if (v7 != NULL) {
                            if ((uint8_t)sub_141717200(v7->f0x1c_32) != 0) goto L_b17;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(v6->f0x40_64 + 57) & 4) != 0), 0)) {
                            if ((uint8_t)sub_1415140c0(v6, 1) != 0) {
                                a1->f0x3e0_32 = 10;
                                return;
                            }
                        }
                        if ((a1->f0x3e0_8 & 2) != 0) goto L_b12;
                        if ((a1->f0x501_8 & 2) != 0) goto L_b12;
                        local_20 = 0;
                        if ((uint8_t)sub_141a11f50(a1, a2, &local_20) == 0 || local_20 == 0) goto L_b12;
                        a1->f0x501_8 = a1->f0x501_8 | 0x20;
                    L_b17:
                        v8 = *(uint32_u *)(v6->f0x40_64 + 52);
                        if (((uint8_t)v8 & ((v8 & 0x280000) != 0x80000)) == 0) {
                            a1->f0x3e0_32 = 17;
                            return;
                        }
                    }
                }
            }
        }
    }
L_b12:
    if ((a1->f0xd0_32 & 0x3800) != 2048 || (a1->f0x3e0_8 & 2) != 0) {
        return;
    }
    a1->f0x3e0_32 = 17;
    return;
}

void sub_145833900(struct class_1463c9130 *a1, struct s_1413b7360_1 *a2)
{
    struct s_140fed470_0 *v1;
    struct s_145833900_32 *v2;
    struct s_145833900_33 *v3;
    uint32_t v4, v8;
    struct s_1413b7360_0 *v5;
    struct s_145833900_34 *v6;
    struct s_145833900_35 *v7;
    struct s_1413b7360_0 *v9;

    if (__builtin_expect(!!((a1->f0x500_8 & 1) != 0), 1)) {
        return;
    }
    if ((a1->f0x4f9_8 & 4) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return;
    }
    v1 = (struct s_140fed470_0 *)a1->f0x368_64;
    v2 = (struct s_145833900_32 *)sub_1430b55b0(v1);
    if (v2 != NULL && v2->f0x30_8 == 4) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x388_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = (struct s_1413b7360_0 *)sub_144dd11e0(v2->f0x9c_32);
        if (v5 != NULL) {
            sub_1413b7360(v5, a2, 0, 0xee7e81de);
            v1 = (struct s_140fed470_0 *)a1->f0x368_64;
        }
    }
    v6 = (struct s_145833900_34 *)sub_1430b55b0(v1);
    if (v6 != NULL && v6->f0x30_8 == 4) {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = (uint32_t)(((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        a1->f0x388_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v9 = (struct s_1413b7360_0 *)sub_144dd11e0(v6->f0x9c_32);
        if (v9 != NULL) {
            sub_1413b7360(v9, a2, 0, 0xee7e81de); return;
        }
    }
    return;
}

void sub_145833a40(struct class_1463c9130 *a1, struct s_145833a40_1 *a2)
{
    struct s_145ed2db0_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_145833a40_32 *v5;
    uint128_t local_38;
    uint128_t local_28;

    sub_141aec590(a1, 0);
    if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x140000), 0)) {
            v1 = (struct s_145ed2db0_0 *)a1->f0x358_64;
            if (v1 != NULL) {
                sub_145ed2db0(v1);
            }
        }
    }
    v2 = a1->f0x3bc_32;
    if (__builtin_expect(!!((uint8_t)sub_1403e33e0(v2) != 0), 0)) {
        local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_38 = *(uint128_t *)((void *)a1 + 624);
        v3 = a1->f0x378_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        sub_1430aed40(v4, v2, &local_38, &local_28);
        sub_1430aeda0(a1);
    }
    sub_141aebfe0(a1);
    sub_141aec400(a2->f0x9c_32);
    sub_141aec210(a1, a2);
    sub_141aec3b0(a2);
    sub_141aec4d0(a1, a2);
    sub_141aebfd0(a2->f0x9c_32);
    sub_141aec460(a1, a2->f0x9c_32);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        sub_141c1abe0(a1);
        sub_141c1ac20(a1);
    }
    a1->f0x3a0_32 = 0;
    return;
}

void sub_145833bb0(struct class_1463c9130 *a1, struct s_145833bb0_1 *a2)
{
    struct s_145833bb0_32 *v1;
    int32_t v2, v5, v6, v7, v12;
    uint64_t v3, v9, v17;
    struct s_145833bb0_33 *v4;
    struct s_145833bb0_34 *v8;
    struct s_145833bb0_35 *v10;
    struct s_145833bb0_36 *v11;
    uint128_t v13, v15;
    void *v14, *v16;
    uint64_t local_920;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = (struct s_145833bb0_32 *)a1->f0x368_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x378_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = v2;
        } else {
            v7 = v2 & 0xfffe0000;
            if ((v6 & 0x7fe0000) != v7) {
                v3 = v7;
            } else {
                v3 = v4->f0x0_64;
                if (v3 != 0) {
                    v8 = *(ptr_u *)(v3 + v5 * v4->f0x8_32 + 32);
                    if (v8 == NULL) {
                        return;
                    }
                    v9 = v8->f0x60_64;
                    if (v9 == 0) {
                        return;
                    }
                    v10 = (struct s_145833bb0_35 *)sub_140258b20(sub_144ddb100(0), v9, 230);
                    if (v10 == NULL) {
                        return;
                    }
                    v11 = (struct s_145833bb0_36 *)sub_144f3aef0(a2->f0x9c_32);
                    if (v11 == NULL) {
                        return;
                    }
                    sub_144dd3330(v10->f0xf4_32, local_8c8);
                    v12 = *(uint32_u *)local_8c8;
                    if (v12 + 2 < 3) {
                        return;
                    }
                    v11->f0xaa0_32 = v12;
                    a1->f0x4fa_8 = a1->f0x4fa_8 | 0x40;
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1, v3)   == 0), 1)) {
        return;
    }
    local_8f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_8f8, &local_8d8);
    sub_14244da40(&local_8e8, v1, (uint32_t)sub_1458de520(a1));
    v13 = local_8d8;
    v14 = (void *)a1 + 264;
    v15 = v_fmuladd32x4(v_fsub32x4(local_8e8, v13), u128(0x3fc000003fc00000, 0x3fc000003fc00000), v13);
    sub_144e710b0(v14);
    local_920 = (uint64_t)a2;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(local_8c8);
    v16 = (void *)sub_144febb80(local_8c8);
    local_918 = v15;
    local_908 = v13;
    sub_1451ae4b0(v16, &local_908, &local_918);
    sub_144f65410(local_8c8, v14);
    *(uint64_u *)&local_8c8[1144] = 0x200000;
    *(uint64_u *)&local_8c8[1152] = 0;
    sub_1451ae770(local_8c8, &local_920, 1, 16);
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v17 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    return;
}
