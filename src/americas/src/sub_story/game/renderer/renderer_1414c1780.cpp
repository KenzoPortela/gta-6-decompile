#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aecfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed360.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff6b0.h"
#include "americas/src/sub_story/game/camera/camera_142449840.h"
#include "americas/src/sub_story/game/camera/camera_142449c40.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/scene/scene_144128ef0.h"
#include "americas/src/sub_story/game/scene/scene_144128f50.h"
#include "americas/src/sub_story/game/vfx/vfx_14486f890.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145764840.h"

uint64_t class_1465ab260::vf2()
{
    void *v1, *v3;
    struct s_1414c1780_32 *v2;
    struct s_1414c1920_0 *v4;
    struct s_1414c1920_0 *v5;
    struct s_1414c1780_33 *v6;
    uint8_t v7, v8;
    uint32_t v9, v13;
    int32_t v10;
    uint64_t v11;
    struct s_1414c1780_35 *v12;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_1414c1a10(this);
    sub_1414c1b00(this);
    v1 = ((char *)((void *)this)) + 692;
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2b0_32 << 3) + 692))) != 0) {
        if ((uint8_t)sub_1414c1980(this, local_48) != 0) {
            v2 = (struct s_1414c1780_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + ((int64_t)(int32_t)this->f0x2b0_32 << 3))));
            v3 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_38 = *(uint128_t *)local_48;
            sub_145020110(((struct s_14501fd90_1 *)(v3)), &local_38, 1);
        }
    }
    v4 = (struct s_1414c1920_0 *)this->f0x2c8_64;
    if (v4 != NULL) {
        sub_1414c1920(v4);
    }
    v5 = (struct s_1414c1920_0 *)this->f0x2d0_64;
    if (v5 != NULL) {
        sub_1414c1920(v5);
    }
    v6 = ((struct s_1414c1780_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2b0_32 << 3) + 712)));
    if (v6 == NULL) {
        v7 = 0;
    } else if (v6->f0x14_8 == 2) {
        v7 = 1;
    } else if ((uint8_t)sub_1414c1910(v6->f0xc_64) != 0) {
        v8 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2b0_32 << 3) + 712) + 20);
        if (v8 == 2) {
            v7 = 1;
        } else if (v8 == 4) {
            v7 = 1;
        } else if ((uint8_t)(v8 - 6) > 3) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    } else {
        v7 = 0;
    }
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 112)), ((struct s_140196350_32 *)(local_48)));
    v9 = *(uint32_u *)local_48 - 1;
    if (v9 < 0xfffffffd) {
        return v9;
    }
    v10 = this->f0x2b0_32;
    v11 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + ((int64_t)v10 << 3))));
    if (__builtin_expect(!!(v11 != 0), 1)) {
        return v11;
    }
    v11 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + ((uint64_t)((uint32_t)~v10 & 1) << 3))));
    if (v11 == 0) {
        v11 = sub_1414c1960(this);
        if ((v7 | (uint8_t)v11) == 0) {
            v12 = (struct s_1414c1780_35 *)this->f0x48_64;
            v13 = (uint32_t)v12->f0x1e_16 & 0xc;
            if ((uint16_t)v13 == 8) {
                sub_1452cda10(((void *)(this->f0x40_64)));
                return sub_140835bc0(v12);
            }
            v11 = v13;
        }
    }
    return v11;
}

int32_t sub_1414c1910(uint32_t a1)
{
    return sub_144da3560(a1);
}

void sub_1414c1920(struct s_1414c1920_0 *a1)
{
    if (a1->f0x14_8 >= 6) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   != 0) {
                sub_142449c40(a1); return;
            }
        }
    }
    return;
}

uint64_t sub_1414c1960(struct class_1465ab260 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2e8_64 | a1->f0x2d8_64 | a1->f0x2f8_64;
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

int32_t sub_1414c1980(struct class_1465ab260 *a1, void *a2)
{
    struct s_1414c1980_32 *v1;
    uint32_t v2, v5;
    struct s_144dd3550_0 *v3;
    struct s_1414c1980_33 *v4;
    struct s_1403e2d30_0 *v6;
    uint32_t local_2c;

    v1 = (struct s_1414c1980_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v2)), &local_2c);
        v4 = (struct s_1414c1980_33 *)sub_144dd3550(v3, local_2c, 0xfffffff6);
        if (v4 != NULL) {
            v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v6 = (struct s_1403e2d30_0 *)sub_144fa1020(v5);
            return sub_1403e2d30(v6, v4->f0x8_32, a2);
        }
    }
    return 0;
}

void sub_1414c1a10(struct class_1465ab260 *a1)
{
    void *v1;
    struct s_1414c1a10_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t local_18;

    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 112)), ((struct s_140196350_32 *)(&local_18)));
    if (local_18 - 1 < 0xfffffffd) {
        if (__builtin_expect(!!((uint8_t)sub_1414c1c70(a1) != 0), 0)) {
            sub_1414c2890(a1);
            if (a1->f0x90_8 == 1) {
                a1->f0x308_8 = 1;
            }
        }
        a1->f0x70_64 = 0xffffffffffffffff;
        a1->f0x88_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    }
    if (a1->f0x308_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3);
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + 692))) == 0) {
        return;
    }
    v2 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v1)) + 712)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x14_8;
        if (v4 <= 5) {
            if (((uint32_t)42 >> ((uint32_t)v4 & 0x1f)) & 1) {
                v3 = 0;
                goto L_b11;
            }
        }
        if (v4 < 6) {
            return;
        }
        v3 = sub_1414c20b0(((char *)((void *)v2)) + 12);
        if (v4 < 8) {
            return;
        }
    }
L_b11:
    sub_1414c2770(a1, (uint16_t)v3);
    a1->f0x308_8 = 0;
    return;
}

void sub_1414c1b00(struct class_1465ab260 *a1)
{
    uint32_t v1, v5, v6, v14, v15, v23, v24;
    struct s_1414c1b00_32 *v2, *v3;
    uint64_t v4, v7, v13, v16, v22, v25;
    uint64_t v8, v9, v10, v17, v18, v19, v26, v27, v28;
    struct s_1414c1b00_33 *v11, *v12;
    struct s_1414c1b00_34 *v20, *v21;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = (struct s_1414c1b00_32 *)a1->f0x2d8_64;
    if (v2 != NULL) {
        if (v1 >= a1->f0x2e0_32) {
            sub_144128ef0(a1, v2->f0x4_32);
            v3 = (struct s_1414c1b00_32 *)a1->f0x2d8_64;
            v4 = *(uint64_u *)&g_14ab7ef38;
            v5 = v3->f0xc_32;
            v6 = v1 - v5 + v3->f0x8_32;
            v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            v8 = (uint32_t)v7 & 0x7fffffff;
            v9 = (int32_t)(((uint64_t)v5 << 1) + 1);
            v10 = v8 / v9;
            if ((int32_t)v10 != v10) __trap("de");
            a1->f0x2e0_32 = (uint32_t)(v8 % v9) + v6;
        }
    }
    v11 = (struct s_1414c1b00_33 *)a1->f0x2e8_64;
    if (v11 != NULL) {
        if (v1 >= a1->f0x2f0_32) {
            sub_144128ef0(a1, v11->f0x4_32);
            v12 = (struct s_1414c1b00_33 *)a1->f0x2e8_64;
            v13 = *(uint64_u *)&g_14ab7ef38;
            v14 = v12->f0xc_32;
            v15 = v1 - v14 + v12->f0x8_32;
            v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v16;
            v17 = (uint32_t)v16 & 0x7fffffff;
            v18 = (int32_t)(((uint64_t)v14 << 1) + 1);
            v19 = v17 / v18;
            if ((int32_t)v19 != v19) __trap("de");
            a1->f0x2f0_32 = (uint32_t)(v17 % v18) + v15;
        }
    }
    v20 = (struct s_1414c1b00_34 *)a1->f0x2f8_64;
    if (v20 != NULL) {
        if (v1 >= a1->f0x300_32) {
            sub_144128ef0(a1, v20->f0x4_32);
            v21 = (struct s_1414c1b00_34 *)a1->f0x2f8_64;
            v22 = *(uint64_u *)&g_14ab7ef38;
            v23 = v21->f0xc_32;
            v24 = v1 - v23 + v21->f0x8_32;
            v25 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v25;
            v26 = (uint32_t)v25 & 0x7fffffff;
            v27 = (int32_t)(((uint64_t)v23 << 1) + 1);
            v28 = v26 / v27;
            if ((int32_t)v28 != v28) __trap("de");
            a1->f0x300_32 = (uint32_t)(v26 % v27) + v24;
        }
    }
    return;
}

int8_t sub_1414c1c70(struct class_1465ab260 *a1)
{
    struct s_1414c1c70_32 *v1;
    struct s_1414c1c70_33 *v2;
    void *v3;
    uint32_t v4, v5, v6, v16, v20, v27;
    struct s_1414c1c70_34 *v7;
    uint64_t v8, v10, v11, v25;
    float v9, v14, v23;
    uint128_t v12, v13, v15;
    struct s_1414c1c70_36 *v17;
    uint16_t v18, v26;
    struct class_1461dcdf0 *v19;
    struct s_1414c1c70_38 *v21;
    uint8_t v22, v28;
    bool v24;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_1414c22a0(a1);
    v1 = (struct s_1414c1c70_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1414c1c70_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x2b0_32 << 3) + 692)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x1b8_32 * 48;
        v2 = ((struct s_1414c1c70_33 *)(*(ptr_u *)(((char *)(v3)) + 176)));
        if (v2 != NULL) {
            if (*(uint64_u *)(((char *)(v3)) + 160) != a1->f0x78_64) {
                v4 = v1->f0x4_32;
                v5 = v2->f0x4_32;
                if (v4 == v5) {
                    if ((v2->f0x19_8 & 4) == 0) {
                        return 0;
                    }
                } else if (v4 < v5) {
                    return 0;
                }
            } else if ((v1->f0x18_8 & 0x40) == 0) {
                return 0;
            }
        }
    }
    v6 = v1->f0x4_32;
    if (v6 > 8) {
        return 1;
    }
    v7 = (struct s_1414c1c70_34 *)a1->f0x68_64;
    v8 = sub_1414c1fa0(v7);
    if ((uint32_t)v8 > v7->f0xc_32 && v6 != 8) {
        return 0;
    }
    v9 = v1->f0x8_f32;
    if (1.0f > v9) {
        v10 = *(uint64_u *)&g_14ab7ef38;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v11;
        if (!(v9 > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f)) {
            return 0;
        }
    }
    sub_144ec37c0(&local_48);
    local_68 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_68, &local_58);
    v12 = v_fsub32x4(local_58, local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v1->f0xc_f32;
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= v14 * v14) {
        return 0;
    }
    if ((uint8_t)sub_1414c2040(((struct s_1414c2040_0 *)(((char *)((void *)a1)) + 152)), a1->f0x78_64) == 0) {
        return 0;
    }
    if ((v1->f0x18_8 & 1) == 0 && *(uint8_t *)&g_149e40e38 != 0) {
        return 0;
    }
    v16 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v17 = (struct s_1414c1c70_36 *)sub_144da10f0(v16);
    v18 = v1->f0x18_16;
    if (__builtin_expect(!!(v17 != NULL && ((uint32_t)v18 & 2) == 0), 0)) {
        if (sub_145203960(((void *)(v17->f0x650_64)), ((void *)(v17->f0x660_64)), 398, 1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v18 & 4) == 0), 0)) {
        v19 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
        if (v19 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))v19->vt->vf2)(v19)   != -1) {
                return 0;
            }
        }
    }
    v20 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v21 = (struct s_1414c1c70_38 *)sub_144dd1230(v20);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = v21->f0x44_f32;
        v22 = v23 == 1.0f;
        v24 = f32_unordered(v23, 1.0f);
        if (!f32_lessgreater(v23, 1.0f) && !v24 && ((uint32_t)v1->f0x18_16 & 8) == 0) {
            return 0;
        }
    }
    v25 = sub_144e6bf20();
    v26 = v1->f0x18_16;
    if ((uint8_t)v25 == 0) {
        v27 = (uint32_t)v26 & 8;
        if (v27 != 0) {
            return 0;
        }
        v25 = v27;
    }
    v28 = ((uint8_t)v26 & 0x10) == 0;
    v2 = (struct s_1414c1c70_33 *)((v25 & 0xffffffffffffff00) | v28);
    if ((~v22 & v28) != 0 || (((uint8_t)v26 & 0x20) == 0 && a1->f0x309_8 != 0)) {
        return 0;
    }
    if ((int8_t)v26 >= 0) {
        if (*(float_u *)&g_14ab46204 >= 0.05f) {
            return 0;
        }
    }
    if (!((v26 >> 8) & 1)) {
        if (*(float_u *)&g_14ab46208 >= 0.2f) {
            return 0;
        }
    }
    if (!((v26 >> 9) & 1)) {
        v2 = (struct s_1414c1c70_33 *)sub_144128f50();
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1414c1fa0(void *a1)
{
    struct s_1414c1fa0_32 *v1;

    v1 = (struct s_1414c1fa0_32 *)sub_1414c1fd0(((uint64_t)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414c2000(v1->f0x6c_32, ((void *)(v1->f0x70_64)));
}

void *sub_1414c1fd0(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149edde0c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149edde10;
        v3 = v1;
        do {
            if (*(uint64_u *)(((char *)(v2)) + 8) == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 872;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

int32_t sub_1414c2000(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1414c2000_32 *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1414c2000_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v4 != NULL) {
                v3 = v3 + ((*(uint16_u *)(v4->f0x48_64 + 30) >> 3) & 1);
            }
            v2 = v2 + 8;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_1414c2040(struct s_1414c2040_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14aa31a7c;
    if ((a1->f0x8_64 != a2 || a1->f0x28_32 < v1) && (a1->f0x38_64 != a2 || a1->f0x58_32 < v1) && (a1->f0x68_64 != a2 || a1->f0x88_32 < v1) && (a1->f0x98_64 != a2 || a1->f0xb8_32 < v1) && (a1->f0xc8_64 != a2 || a1->f0xe8_32 < v1)) {
        v2 = (a1->f0x118_32 < v1) | (a1->f0xf8_64 != a2);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1414c20b0(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v24, v26, v28;
    bool v4, v25, v30, v34;
    void *v11, *v15, *v18;
    uint128_t v12, v16;
    uint64_t v23;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_38;

    if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_148003040;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_148003040, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(uint32_u *)&g_148003058;
                if (v5 == 0) {
                    v1 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_148003040)));
                    return v1;
                }
                v6 = *(uint32_u *)a1;
                v7 = v5 - 1;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v11 = *(ptr_u *)&g_148003060;
                v10 = (v9 >> 16) ^ v9;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 1936;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 120) != v6) goto continue_1414c223b;
                            v21 = (v14 << 4) | v20;
                            if (__builtin_expect(!!(v21 == -1), 0)) {
                                v1 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_148003040)));
                                return v1;
                            }
                            v1 = *(uint32_u *)(((char *)(v11)) + (uint64_t)(v21 >> 4) * 1936 + (uint64_t)(v20 & 0xf) * 120 + 112);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_148003040)));
                            return v1;
                        continue_1414c223b:
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v1 = 0;
                        break;
                    }
                    v13 = v14 + 1;
                }
                sub_140323580(((struct s_14002cd70_36 *)(&g_148003040)));
                return v1;
            }
            v23 = v2;
            v24 = atomic_cas32((uint64_t)&g_148003040, v2, v2 + 256);
            v25 = v2 == v24;
            if (v2 != v24) {
                v2 = v25 ? v23 : (uint64_t)v24;
                continue;
            }
            v26 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            if (v26 != 0) {
                v27 = *(uint64_u *)&g_148003048;
                v28 = v26;
                for (;;) {
                    if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                        pause();
                        v27 = *(uint64_u *)&g_148003048;
                    } else {
                        v29 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v30 = v27 == v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b18;
                        v27 = v31;
                    }
                    if (v28 == 1) break;
                    v28 = v28 - 1;
                }
            }
            v32 = *(uint64_u *)&g_148003048;
            do {
                local_38 = v32;
                for (; v32 <= 4294967295; v32 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_38) != 0) goto L_b18;
                }
                v33 = atomic_cas64((uint64_t)&g_148003048, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                v34 = v32 == v33;
                v32 = v34 ? v32 : v33;
            } while (local_38 != (uint64_t)v32);
        L_b18:
            v2 = v23;
        }
    }
    return v1;
}

void sub_1414c22a0(struct class_1465ab260 *a1)
{
    struct s_1414c26b0_0 *v1;
    uint32_t v2, v6, v7, v11, v12, v13, v14, v17, v20, v24, v25, v29, v32, v35, v40, v42, v43, v46, v49,
        v55, v58;
    void *v3, *v8, *v21, *v26, *v28, *v36, *v39, *v50, *v53;
    uint64_t v4, v5, v16, v19, v22, v27, v31, v34, v37, v38, v45, v48, v51, v52, v54, v57, v60;
    int32_t v9, v10;
    struct s_144dd3550_0 *v15;
    struct s_144dd3550_0 *v18;
    float v23;
    struct s_144dd3550_0 *v30;
    struct s_144dd3550_0 *v33;
    struct s_144dd3550_0 *v41;
    struct s_144dd3550_0 *v44;
    struct s_144dd3550_0 *v47;
    struct s_144dd3550_0 *v56;
    struct s_144dd3550_0 *v59;
    uint32_t local_ac;
    uint8_t local_a8[80];

    v1 = (struct s_1414c26b0_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint32_u *)&local_a8[40] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0;
    *(uint128_u *)&local_a8[64] = 0;
    sub_1414c26b0(v1, ((struct s_1414c26b0_1 *)(local_a8)));
    v2 = *(uint32_u *)&local_a8[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_a8;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        v6 = *(uint32_u *)&g_14ab5cdd0;
        v7 = *(uint32_u *)&g_14ab5cdd4;
        for (;;) {
            v8 = ((char *)(v3)) + v5;
            v9 = f32_to_i32_trunc(*(float_u *)v8);
            v10 = f32_to_i32_trunc(*(float_u *)(((char *)(v8)) + 4));
            v11 = (v6 * 60 + v7) & 0xffff;
            v12 = (uint32_t)v10 & 0xffff;
            v13 = (uint32_t)v9 & 0xffff;
            if ((uint16_t)v10 >= (uint16_t)v9) {
                if (v11 < v13 || v11 > v12) goto L_b16;
            } else if (v11 <= v13 && v11 >= v12) goto L_b16;
            v14 = *(uint32_u *)(((char *)(v8)) + 12);
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v14)), &local_ac);
            v16 = ((uint64_t)(sub_144dd3550(v15, local_ac, 79)));
            if (v16 != 0) {
                a1->f0x88_64 = v16;
            }
            v17 = *(uint32_u *)(((char *)(v8)) + 8);
            v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v17)), &local_ac);
            v19 = ((uint64_t)(sub_144dd3550(v18, local_ac, 80)));
            v6 = *(uint32_u *)&g_14ab5cdd0;
            v7 = *(uint32_u *)&g_14ab5cdd4;
            if (v19 != 0) {
                a1->f0x80_64 = v19;
            }
        L_b16:
            v5 = v5 + 16;
            if (v4 == v5) break;
        }
    }
    v20 = *(uint32_u *)&local_a8[24];
    if (v20 != 0) {
        v21 = *(ptr_u *)&local_a8[16];
        v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
        v23 = *(float_u *)&g_14ab46198;
        v25 = *(uint32_u *)&g_14ab46190;
        v26 = *(ptr_u *)&g_14ab45eb8;
        v24 = *(uint32_u *)&g_14ab46194;
        v27 = 0;
        for (;;) {
            v28 = ((char *)(v21)) + v27;
            if (*(uint32_u *)(((char *)(v26)) + (uint64_t)(0.75f > v23 ? v25 : v24) * 56) == *(uint32_u *)v28) {
                v29 = *(uint32_u *)(((char *)(v28)) + 8);
                v30 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v29)), &local_ac);
                v31 = ((uint64_t)(sub_144dd3550(v30, local_ac, 79)));
                if (v31 != 0) {
                    a1->f0x88_64 = v31;
                }
                v32 = *(uint32_u *)(((char *)(v28)) + 4);
                v33 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v32)), &local_ac);
                v34 = ((uint64_t)(sub_144dd3550(v33, local_ac, 80)));
                v23 = *(float_u *)&g_14ab46198;
                v25 = *(uint32_u *)&g_14ab46190;
                v26 = *(ptr_u *)&g_14ab45eb8;
                v24 = *(uint32_u *)&g_14ab46194;
                if (v34 != 0) {
                    a1->f0x80_64 = v34;
                }
            }
            v27 = v27 + 12;
            if (v22 == v27) break;
        }
    }
    v35 = *(uint32_u *)&local_a8[40];
    if (v35 != 0) {
        v36 = *(ptr_u *)&local_a8[32];
        v37 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3);
        v38 = 0;
        for (;;) {
            v39 = ((char *)(v36)) + v38;
            v40 = *(uint32_u *)v39;
            v41 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v40)), &local_ac);
            v42 = *(uint32_u *)(((char *)(sub_144dd3550(v41, local_ac, 42))) + 8);
            if ((uint8_t)sub_14486f890(v42) != 0) {
                v43 = *(uint32_u *)(((char *)(v39)) + 8);
                v44 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v43)), &local_ac);
                v45 = ((uint64_t)(sub_144dd3550(v44, local_ac, 79)));
                if (v45 != 0) {
                    a1->f0x88_64 = v45;
                }
                v46 = *(uint32_u *)(((char *)(v39)) + 4);
                v47 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v46)), &local_ac);
                v48 = ((uint64_t)(sub_144dd3550(v47, local_ac, 80)));
                if (v48 != 0) {
                    a1->f0x80_64 = v48;
                }
            }
            v38 = v38 + 12;
            if (v37 == v38) break;
        }
    }
    v49 = *(uint32_u *)&local_a8[56];
    if (v49 == 0) {
        return;
    }
    v50 = *(ptr_u *)&local_a8[48];
    v51 = ((uint64_t)v49 << 2) + ((uint64_t)v49 << 3);
    v52 = 0;
    for (;;) {
        v53 = ((char *)(v50)) + v52;
        v54 = sub_144e66270(*(uint32_u *)v53);
        if (as_f32((uint32_t)sub_140bb5900((uint32_t)v54)) > 0.25f) {
            v55 = *(uint32_u *)(((char *)(v53)) + 8);
            v56 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v55)), &local_ac);
            v57 = ((uint64_t)(sub_144dd3550(v56, local_ac, 79)));
            if (v57 != 0) {
                a1->f0x88_64 = v57;
            }
            v58 = *(uint32_u *)(((char *)(v53)) + 4);
            v59 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v58)), &local_ac);
            v60 = ((uint64_t)(sub_144dd3550(v59, local_ac, 80)));
            if (v60 != 0) {
                a1->f0x80_64 = v60;
            }
        }
        v52 = v52 + 12;
        if (v51 == v52) break;
    }
    return;
}

void sub_1414c26b0(struct s_1414c26b0_0 *a1, struct s_1414c26b0_1 *a2)
{
    uint8_t v1, v3, v6, v9;
    uint64_t v2, v4, v5, v7, v8, v11;
    uint32_t v10, v12, v13;

    a2->f0x40_64 = 26;
    v1 = a1->f0x1a_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 27 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 28;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v3 = *(uint8_t *)v2;
    v5 = v3 == 0 ? v2 + 1 : v4 + (uint64_t)v3 * 12;
    v7 = (v5 + 4) & 0xfffffffffffffffc;
    v6 = *(uint8_t *)v5;
    v8 = v6 == 0 ? v5 + 1 : v7 + (uint64_t)v6 * 12;
    v9 = *(uint8_t *)v8;
    a2->f0x0_64 = (uint64_t)a1 + 28;
    a2->f0x8_32 = v1;
    v10 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    v11 = (v8 + 4) & 0xfffffffffffffffc;
    a2->f0x18_32 = v10;
    v12 = *(uint8_t *)v5;
    a2->f0x20_64 = v7;
    a2->f0x28_32 = v12;
    a2->f0x30_64 = v11;
    v13 = *(uint8_t *)v8;
    a2->f0x38_32 = v13;
    a2->f0x48_64 = (v9 == 0 ? v8 + 1 : v11 + (uint64_t)v9 * 12) - (uint64_t)a1;
    return;
}

void sub_1414c2770(struct class_1465ab260 *a1, uint16_t a2)
{
    uint32_t v1, v4;
    void *v2;
    struct s_1409519a0_0 *v3;
    uint64_t v5;
    uint32_t v6;
    struct s_1414c2770_32 *v7;
    struct s_1414c2770_33 *v8;
    struct s_1404a78e0_0 *v9;

    v1 = a1->f0x2b0_32;
    v2 = ((char *)((void *)a1)) + 692;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 692)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)(v2)) + ((int64_t)(int32_t)a1->f0x2b0_32 << 3))), 0);
        v4 = a1->f0x2b0_32;
        v5 = v4;
        v6 = v4;
    } else {
        v5 = v1;
        v6 = v1;
    }
    v7 = ((struct class_1461d74c0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 712)));
    if (v7 != NULL) {
        v7->f0x18_8 = 1;
        v7->f0x34_32 = 0;
        v7->f0x38_64 = 0;
        sub_1408de030(v7);
        v6 = a1->f0x2b0_32;
    }
    v8 = (struct s_1414c2770_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v2)) + ((uint64_t)(~v6 & 1) << 3))));
    if (v8 != NULL) {
        sub_140f290f0(((void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2);
        v9 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v2)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3))));
        sub_1404a78e0(v9, 0, 0, 0);
        a1->f0x2b0_32 = ~a1->f0x2b0_32 & 1;
    }
    return;
}

void sub_1414c2890(struct class_1465ab260 *a1)
{
    void *v1, *v8;
    struct s_1414c2890_33 *v2;
    struct s_1414c2890_34 *v3;
    uint32_t v4, v17;
    uint128_t v5, v14;
    struct s_1414c2890_35 *v6;
    uint64_t v7, v12, v13, v15;
    uint16_t v9;
    struct s_144ed7230_0 *v10;
    int16_t v11;
    struct s_1414c2c10_1 *v16;
    struct s_1414c2890_42 *v18;
    uint8_t local_4d8[56];
    uint8_t local_3d8[640];
    uint8_t local_5e[29];

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3) + 692))) != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 692;
    v2 = (struct s_1414c2890_33 *)sub_1414c2d10(((struct s_1414c2040_0 *)(((char *)((void *)a1)) + 152)), ((struct s_1414c2d10_1 *)(((char *)((void *)a1)) + 112)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint16_u *)&local_3d8[624] = a1->f0x30c_16;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    *(uint8_t *)&local_5e[22] = 0;
    v3 = (struct s_1414c2890_34 *)v2->f0x10_64;
    if (v3 != NULL) {
        *(uint32_u *)&local_3d8[332] = v3->f0x4_32;
        *(float_u *)&local_3d8[636] = *(float_u *)&local_3d8[636] * v3->f0x8_f32;
        v4 = v3->f0x10_32;
        if (v4 != 0) {
            sub_145764840(a1, v4);
        }
        if ((uint8_t)sub_1414c1980(a1, local_4d8) != 0) {
            v5 = *(uint128_t *)local_4d8;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] & 0x7f;
            *(uint128_t *)local_3d8 = v5;
        }
    }
    sub_140843520(((struct s_14018e5b0_0 *)(a1)), v2->f0x0_64, ((struct s_140094bc0_1 *)(((char *)(v1)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3))), ((uint64_t)(local_3d8)));
    v6 = ((struct class_1461d74c0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3) + 712)));
    if (v6 == NULL) {
        sub_144de1380(local_5e);
        return;
    }
    v6->f0x34_32 = 0;
    v6->f0x38_64 = 0;
    sub_1408de030(v6);
    v7 = ~a1->f0x2b0_32 & 1;
    v8 = ((char *)(v1)) + (v7 << 3);
    if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
        sub_144de1380(local_5e);
        return;
    }
    v9 = a1->f0x30c_16;
    v10 = ((struct s_14068c2c0_33 *)(*(ptr_u *)(sub_144da31b0(((struct s_140837590_37 *)(v8))) + 24)));
    if (v10 == NULL) {
        v11 = v9;
    } else {
        *(uint8_t *)local_4d8 = 255;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v13 = *(uint64_u *)v12;
        if (v13 == 0) {
            *(uint16_u *)&local_4d8[1] = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint64_u *)v12;
        }
        if (__builtin_expect(!!(v13 == 0), 0)) {
            *(uint32_u *)&local_4d8[10] = 0;
            *(uint64_u *)&local_4d8[3] = 0;
        }
        *(uint64_u *)&local_4d8[14] = 0xaaaaaaaaaaaaaaaa;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(uint64_u *)v12;
        }
        if (v13 == 0) {
            *(uint32_u *)&local_4d8[22] = 0;
        }
        *(uint32_u *)&local_4d8[34] = 0;
        *(uint64_u *)&local_4d8[26] = 0;
        *(uint16_u *)&local_4d8[38] = 0xffff;
        *(uint128_u *)&local_4d8[40] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144ed7230(v10, ((struct s_144ed6990_3 *)(local_4d8)));
        v11 = v9 + *(uint16_u *)&local_4d8[30];
        v7 = ~a1->f0x2b0_32 & 1;
    }
    v14 = exp2f((float)(int32_t)v11 * 0.00083333335f);
    v15 = (uint32_t)v7 << 3;
    v16 = (struct s_1414c2c10_1 *)sub_145181870(((struct s_140346ef0_32 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + v15))))), 12, 0);
    sub_1414c2c10(((struct s_1400c3f10_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v15 + 712))), v16);
    sub_1414c2dc0(((struct class_1461d74c0 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2b0_32 & 1) << 3) + 712))));
    v17 = ~a1->f0x2b0_32 & 1;
    v18 = ((struct s_140b43950_36 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v17 << 3) + 712)));
    v18->f0x20_32 = v14;
    v18->f0x30_32 = v17;
    sub_144de1380(local_5e);
    return;
}

void sub_1414c2c10(struct s_1414c2c10_0 *a1, struct s_1414c2c10_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x38_64 = 0;
        v1 = 0;
    } else {
        v2 = a2->f0x124_32;
        v3 = sub_140048a30(a2->f0x130_32);
        sub_1414c2c60(&local_1c, (uint32_t)v3, v2, ((char *)((void *)a1)) + 56);
        v1 = local_1c;
    }
    a1->f0x34_32 = v1;
    return;
}

void sub_1414c2c60(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint64_t local_58;
    uint8_t local_4a[13];
    uint8_t local_3d[13];

    if (a2 == 0) {
        v1 = 0;
    } else if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        sub_14165d210(local_3d, ((void *)("%u@")), v2);
        sub_14165d210(local_4a, ((void *)("%u")), a3);
        v3 = sub_140115aa0(local_3d, *(uint32_u *)&g_1499fc6d0);
        v4 = sub_140115aa0(local_4a, (uint32_t)v3) * 9;
        v1 = ((v4 >> 11) ^ v4) * 0x8001;
        sub_141aed320(&local_58, a2);
        *(uint64_u *)a4 = local_58;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_1414c2d10(struct s_1414c2d10_0 *a1, struct s_1414c2d10_1 *a2)
{
    uint32_t v1, v2, v3, v7, v9;
    void *v4, *v6;
    struct s_1414c2d10_32 *v5;
    uint64_t v8, v10;
    uint64_t v11, v12, v13;

    v1 = a1->f0x120_32;
    v2 = v1 + (uint64_t)((v1 + 1) / 6 * 0xfffffffa) + 1;
    a1->f0x120_32 = v2;
    v3 = *(uint32_u *)&g_14aa31a7c;
    v4 = ((char *)((void *)a1)) + (uint64_t)v2 * 48;
    *(uint64_u *)v4 = a2->f0x0_64;
    *(uint128_u *)(((char *)(v4)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v5 = (struct s_1414c2d10_32 *)a2->f0x18_64;
    *(ptr_u *)(((char *)(v4)) + 24) = v5;
    v6 = ((char *)(v4)) + 40;
    *(uint32_u *)v6 = v3;
    if (v5 != NULL) {
        v7 = v5->f0x14_32;
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = v3 - v7 + v5->f0x10_32;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v10;
        v11 = (uint32_t)v10 & 0x7fffffff;
        v12 = (int32_t)(((uint64_t)v7 << 1) + 1);
        v13 = v11 / v12;
        if ((int32_t)v13 != v13) __trap("de");
        *(uint32_u *)v6 = (uint32_t)(v11 % v12) + v9;
    }
    return v4;
}

void sub_1414c2dc0(struct s_1414c2dc0_0 *a1)
{
    struct s_1414c2dc0_33 *v1;
    struct s_142966ed0_0 *v2;
    uint32_t v3, v12, v14, v15;
    uint64_t v4, v5, v6, v8, v9, v10, v11, v13, v16, v17, v19, v20;
    struct s_1414c2dc0_36 *v7;
    uint8_t v18;
    uint64_t local_140;
    uint32_t local_134;
    uint8_t local_130[28];
    uint8_t local_114[20];
    uint8_t local_f1[89];
    uint8_t local_89[90];

    if (a1->f0x14_8 != 0) {
        sub_1408de030(a1);
        a1->f0x14_8 = 0;
    }
    v1 = (struct s_1414c2dc0_33 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        a1->f0x14_8 = 1;
        return;
    }
    v2 = (struct s_142966ed0_0 *)sub_144f20ff0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x14_8 = 1;
        return;
    }
    local_140 = 0;
    VCALL(a1, 12)(a1, &local_134, &local_140);
    v3 = local_134;
    if (v3 == 0) {
        a1->f0x14_8 = 3;
        return;
    }
    if ((uint8_t)sub_141aed360(local_140) == 0) {
        a1->f0x14_8 = 3;
        return;
    }
    a1->f0x8_32 = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_130[16] = 0;
    }
    *(uint32_u *)&local_130[24] = 0;
    sub_14525fbb0(local_114);
    *(uint64_u *)&local_114[12] = 0;
    v4 = local_140;
    *(uint128_u *)&local_f1[65] = 0;
    *(uint64_u *)&local_f1[81] = 0;
    *(uint128_u *)&local_89[65] = 0;
    *(uint128_u *)&local_89[74] = 0;
    *(uint32_u *)local_130 = a1->f0x8_32;
    *(uint64_u *)&local_130[8] = v4;
    *(uint32_u *)&local_114[8] = 2;
    *(uint8_t *)&local_130[18] = *(uint8_t *)&local_130[18] | 2;
    v5 = VCALL(a1, 10)(a1);
    *(uint64_u *)&local_130[16] = (*(uint64_u *)&local_130[16] & 0xffffffffffefffff) | ((uint32_t)(uint8_t)v5 << 20);
    v6 = VCALL(a1, 11)(a1);
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fc8f0));
    *(uint64_u *)&local_130[16] = (*(uint64_u *)&local_130[16] & 0xffffffffffffdfff) | ((uint32_t)(uint8_t)v6 << 13);
    v8 = (uint64_t)a1 - v7->f0x0_64;
    v9 = v7->f0x8_32;
    v10 = v8 % v9;
    v11 = *(uint64_u *)&local_f1[81];
    v12 = (uint32_t)(v8 / v9) & 0x1ffff;
    v13 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
    if (v11 != 0) {
        ((fn_t)v11)(v13, v10, v9, v7);
    }
    v15 = v14 | v12;
    if (v13 != 0) {
        *(uint32_u *)v13 = v15;
    }
    *(ptr_u *)&local_f1[65] = (void *)sub_142449840;
    *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
    v16 = *(uint64_u *)&local_89[81];
    v17 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v16 != 0) {
        ((fn_t)v16)(v17, sub_1413b41f0);
    }
    if (v17 != 0) {
        *(uint32_u *)v17 = v15;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_142449890;
    *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    sub_141fff6b0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 12)), ((struct s_1402f8260_0 *)(local_130)));
    if (a1->f0x10_32 == 0) {
        v18 = 3;
    } else {
        sub_142966ed0(v2);
        a1->f0x17_8 = 1;
        v18 = 2;
    }
    a1->f0x14_8 = v18;
    v19 = *(uint64_u *)&local_89[81];
    if (v19 != 0) {
        ((fn_t)v19)(v17);
    }
    v20 = *(uint64_u *)&local_f1[81];
    if (v20 == 0) {
        return;
    }
    ((fn_t)v20)(v13);
    return;
}
