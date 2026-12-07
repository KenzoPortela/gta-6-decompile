#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/stats/stats_1407e32b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728aa0.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/network/network_1418495a0.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/renderer/renderer_141aba7d0.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/physics/physics_141fa1f70.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_1430afdb0.h"
#include "americas/src/sub_story/game/peds/peds_1430afdc0.h"
#include "americas/src/sub_story/game/script/script_1430b0cb0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cc0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_145833090.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2c00.h"

int32_t class_1463c9130::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1412c6c80_1 *v2;

    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 > 6) {
            return 1;
        }
        v2 = (struct s_1412c6c80_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_141aeba70(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458330a0(this, v2);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_141aeb810(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_145833090(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145833220(this, v2);
            return 0;
        case 2:
            if (a3 == 1) {
                return sub_141aeb8a0(this, v2);
            }
            if (a3 == 2) {
                sub_145833a40(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458331d0(this, v2);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1430b0cc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430b0cb0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_145833130(this, v2);
                return 0;
            }
            if (a3 == 2) {
                sub_1458330d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145833530(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_1430b0e00(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1430b0d80(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430b0cf0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_145833190(this, v2);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_145833410(this, v2);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141aeb810(struct class_1463c9130 *a1, struct s_141849730_1 *a2)
{
    void *v1;

    v1 = (void *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    if ((uint8_t)sub_141849730(a1, a2) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x140000), 1)) {
            sub_1430b5750(a1, a2, v1); return;
        }
    }
    sub_1430b58b0(a1, a2); return;
}

int32_t sub_141aeb8a0(struct class_1463c9130 *a1, struct s_141aeb8a0_1 *a2)
{
    struct s_1430b4d80_1 *v1;
    uint32_t v2;
    struct s_141aba7d0_3 *v3;
    uint64_t v4;

    v1 = (struct s_1430b4d80_1 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        sub_141aebaf0(a1, a2->f0x9c_32);
        v3 = (struct s_141aba7d0_3 *)sub_141354a90(a1->f0x40c_32);
        sub_141aba7d0(a1, a2, ((struct s_1401a3360_32 *)(sub_1416689b0(a1->f0x408_32))), v3);
        if (__builtin_expect(!!((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
            sub_141aebcb0(a1, a2);
        } else {
            sub_1430b4d40(a1, a2);
        }
        if (__builtin_expect(!!((uint8_t)sub_1418495a0(a1, a2) != 0), 0)) {
            v4 = sub_145ed2c00(a1->f0x4f8_64);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4);
            v2 = 0;
        } else if ((uint8_t)sub_1430b4d80(a1, v1, __noarg, __noarg) != 0) {
            v2 = 0;
        } else {
            sub_1430b4e00(a1, a2);
            v2 = 0;
        }
    }
    return v2;
}

void sub_141aeb990(struct s_141aeb990_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_141aeb990_32 *v4;
    struct class_14622d500 *v7;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a2 == 2) {
        v1 = a1->f0x4f8_64;
        if ((v1 >> 30) & 1) {
            return;
        }
        a1->f0x4f8_64 = v1 | 0x40000000;
    }
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = (struct class_14622d500 *)sub_140871a00();
    if (v7 != NULL) {
        ((struct class_14622d500 *)(v7))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3, a2);
    }
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)v7;
    *(ptr_u *)&local_40[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_141aeba70(struct class_1463c9130 *a1, struct s_141aeba70_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x4f0_64 != 0), 1)) {
        v1 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_1459c7c80(a1, a2) != 0) {
        if ((uint8_t)sub_1430b0f50(a1, a2) != 0) {
            if ((uint8_t)sub_1430b8f30(a1, a2->f0x9c_32, ((struct s_140fed470_0 *)(a1->f0x368_64))) != 0) {
                v1 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
    }
    a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
    v1 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_141aebaf0(struct class_1463c9130 *a1, uint32_t a2)
{
    struct s_141aebaf0_32 *v1;
    struct s_141aebaf0_33 *v2;
    uint8_t v3;

    v1 = (struct s_141aebaf0_32 *)sub_144e63d10(a2);
    v2 = (struct s_141aebaf0_33 *)sub_144d9f7c0(a2);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    v3 = (uint8_t)sub_141aebb70(a1, a2);
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (v3 == 2) {
            v1->f0x904_32 = 0;
            v2->f0x1e06_8 = v2->f0x1e06_8 | 0x40;
        }
    } else {
        sub_141728aa0(((struct s_141728aa0_0 *)(v2)));
        v2->f0x1e06_8 = v2->f0x1e06_8 & 0xbf;
        v1->f0x904_32 = 0x3e4ccccd;
    }
    return;
}

int32_t sub_141aebb70(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x500_32;
    if (__builtin_expect(!!((v1 >> 8) & 1), 0)) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (((uint8_t)v1 & 1) != 0) {
            return v2;
        }
        if (__builtin_expect(!!((a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000), 1)) {
            return v2;
        }
        if ((uint8_t)sub_1418308a0(a2) != 0) {
            v3 = ((uint64_t)(sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0)));
            if (v3 != 0 && (*(uint8_t *)(v3 + 84) & 0x20) == 0) {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(2 - ((*(uint8_t *)(v3 + 81) & 4) == 0));
            }
        }
    }
    return v2;
}

void sub_141aebbf0(struct class_1463c9130 *a1)
{
    uint32_t v1, v2;

    if ((int8_t)a1->f0x4fc_8 >= 0) {
        return;
    }
    v2 = a1->f0x408_32;
    v1 = a1->f0x40c_32;
    if ((uint8_t)sub_145833300(v2, v1) != 0) {
        sub_1430afdb0(a1); return;
    }
    if ((uint8_t)sub_141aec150(v2, v1) != 0) {
        sub_1430afdc0(a1); return;
    }
    return;
}

int32_t sub_141aebc50(struct s_141aebc50_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141aebc50_32 *v4;
    struct s_141aebc50_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = sub_140676c50(v1, 0);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_1407e32b0(v1) != 0) {
        return v3;
    }
    v4 = (struct s_141aebc50_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_141aebc50_33 *)v4->f0x10a8_64;
        if (v5 != NULL && (v5->f0xcb2_8 & 4) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_141aebcb0(struct class_1463c9130 *a1, struct s_141aebd60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12;
    struct s_141aebcb0_32 *v2;
    void *v4, *v7, *v10;
    struct s_141aebd60_3 *v13;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = a1->f0x37c_32;
    v10 = ((char *)(v7)) + v3 * v8;
    if (v9 != 0x1ffff) {
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v5) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)), 0)) {
            v13 = ((struct class_1462e6510 *)(((char *)(v7)) + v8 * v11));
            sub_141aebd60(a1, a2, ((struct class_1462e6510 *)(v10)), v13); return;
        }
    }
    v13 = NULL;
    sub_141aebd60(a1, a2, ((struct class_1462e6510 *)(v10)), v13); return;
}

void sub_141aebd60(struct class_1463c9130 *a1, struct s_141aebd60_1 *a2, struct s_141aebd60_2 *a3, struct s_141aebd60_3 *a4)
{
    uint64_t v1;
    struct s_141aebd60_32 *v2;
    struct s_141aebd60_33 *v3;
    struct s_143ae74d0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v14;
    float v11, v15;
    struct s_143ae74d0_0 *v12;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x4f8_64;
    if (__builtin_expect(!!((v1 >> 21) & 1), 1)) {
        return;
    }
    a1->f0x4f8_64 = v1 | 0x200000;
    v2 = (struct s_141aebd60_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141aebd60_33 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 18);
    if (v3 == NULL) {
        return;
    }
    if (!(0.25f > v3->f0xd8_f32)) {
        return;
    }
    v4 = (struct s_143ae74d0_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_1430aa1d0(&local_88, a2);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_e8);
    v5 = local_88;
    v6 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v5)) & 7) != 0) {
        local_f8 = 0;
        sub_140c848e0(((struct s_140014c20_0 *)(&local_98)), a3, &local_e8, 0, 1, 0, __unset(stack_38), __unset(stack_40));
        v7 = v_fsub32x4(v5, v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fsub32x4(local_98, v6);
        v10 = v_fmul32x4(v9, v9);
        if (a4 == NULL) {
            v11 = 1.1754944e-38f;
            v12 = NULL;
        } else {
            local_f8 = 0;
            sub_140c848e0(((struct s_140014c20_0 *)(&local_a8)), a4, &local_e8, 0, 1, 0, __unset(stack_38), __unset(stack_40));
            v13 = v_fsub32x4(local_a8, v6);
            v14 = v_fmul32x4(v13, v13);
            v12 = (struct s_143ae74d0_0 *)sub_144fbbe70(a4->f0x9c_32);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        }
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            local_b8 = local_e8;
            sub_143ae7c20(v4, 2.0f, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_b8)));
        }
        if (((v12 == NULL) | !(v15 > v11)) == 0) {
            local_c8 = local_e8;
            sub_143ae7c20(v12, 2.0f, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_c8)));
        }
    } else {
        a1->f0x4f8_64 = v1;
    }
    return;
}
