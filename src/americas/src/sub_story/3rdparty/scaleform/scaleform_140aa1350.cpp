#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2b80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/game/system/system_140b03640.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_14347f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"

int32_t class_14640f810::vf28()
{
    uint32_t v1, v3, v9, v10;
    struct s_140aa1350_32 *v2;
    struct s_140aa15f0_0 *v4;
    struct s_140aa1350_34 *v5;
    uint64_t v6;
    void *v7;
    struct s_140aa1350_35 *v8;
    struct s_140aa1350_33 *v11;

    if (__builtin_expect(!!(sub_140d277b0(((struct s_140aa1750_0 *)(this))) == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_140aa1350_32 *)this->f0x10_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_140aa15f0_0 *)sub_140aa1550(v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            if (this->f0x480_32 == 0x1ffff) {
                if (__builtin_expect(!!((uint8_t)sub_1403e2b80(v3) != 0), 0)) {
                    sub_140aa15f0(((struct s_140aa15f0_0 *)(sub_140aa1550(v3))));
                } else {
                    v5 = (struct s_140aa1350_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x20028, 0, 1, 5);
                    if (__builtin_expect(!!(v5 != NULL), 1)) {
                        v6 = v5->f0x70_64;
                        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
                        if (v6 != 0) {
                            ((fn_t)v6)(v7);
                        }
                        if (v7 != NULL) {
                            *(ptr_u *)(((char *)(v7)) + 8) = v2;
                        }
                        v5->f0x60_64 = (uint64_t)sub_14347f1c0;
                        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v5->f0x70_64 = (uint64_t)sub_140004380;
                        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                        v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                        goto L_b17;
                    }
                }
                v10 = 0x1ffff;
            L_b17:
                this->f0x480_32 = v10;
            }
        } else {
            sub_140aa15f0(v4);
        }
        sub_140aa1750(this);
        sub_140aa16a0(this);
        sub_140aa15a0(this);
        sub_140aa1510(((struct s_140aa1510_0 *)(((char *)((void *)this)) + 1512)));
        this->f0x5e4_32 = this->f0x5e4_32 & 0xffbffffc;
        v11 = (struct s_140aa1350_33 *)sub_1450bd950(v2->f0x9c_32);
        if (v11 != NULL) {
            if (as_f32((uint32_t)sub_1452da5b0(*(uint32_u *)&g_14abbef40, v11->f0x718_32)) > 1.0f) {
                sub_140aa1530(((struct s_140aa1530_0 *)(v11)), 1);
            }
        }
        if ((this->f0xd0_32 & 0x1fc0000) != 0x100000) {
            v1 = 0;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
            v1 = 0;
        }
    }
    return v1;
}

void sub_140aa1510(struct s_140aa1510_0 *a1)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x1c_8 == 1) {
        sub_140aa2790(a1); return;
    }
    sub_140aa1d80(a1); return;
}

void sub_140aa1530(struct s_140aa1530_0 *a1, uint8_t a2)
{
    a1->f0x2154_8 = (a1->f0x2154_8 & 0xfd) | (a2 << 1);
    return;
}

void *sub_140aa1550(uint32_t a1)
{
    uint16_t v1;
    struct s_140aa1550_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 40) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_14034b9a0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x288_64 + v2->f0x280_64);
        }
    }
    return NULL;
}

void sub_140aa15a0(struct class_14640f810 *a1)
{
    struct s_140aa15a0_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140aa15a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_14125b4a0(&local_1c, v1->f0x9c_32);
        a1->f0x57c_32 = local_1c;
        sub_140aa1640(&local_20, v1);
        a1->f0x580_32 = local_20;
    }
    return;
}

int32_t sub_140aa15f0(struct s_140aa15f0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v2 = v1 | 1;
        a1->f0x10_32 = v2;
        a1->f0xcb0_32 = *(uint32_u *)&g_1487651e0;
        a1->f0xcb4_32 = *(uint32_u *)&g_14876522c;
        a1->f0xcd0_64 = 0x820000;
        a1->f0xcd8_64 = 0x40000000;
        a1->f0xcc0_32 = 0x3fc00000;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}

void sub_140aa1640(void *a1, struct s_140aa1640_1 *a2)
{
    uint32_t v1, v4;
    struct s_140aa1640_32 *v2;
    struct s_140aa1640_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_14534c8f0(a2) != 0), 0)) {
        v1 = 0x3d12d527;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_140aa1640_32 *)sub_144edb7b0(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0xe4df46d5;
    } else {
        v3 = (struct s_140aa1640_33 *)sub_145451d80(v2);
        if (v3 != NULL) {
            v4 = v3->f0xac_32;
            if (v4 != 0) {
                v1 = v4;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
        v1 = v2->f0x15fc_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140aa16a0(struct class_14640f810 *a1)
{
    uint32_t v1;
    struct s_140aa16a0_32 *v2;
    uint64_t v3;
    uint128_t local_28;

    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 30, 0);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 16 && ((uint32_t)0x11e00 >> (v1 & 0x1f)) & 1) {
        v2 = (struct s_140aa16a0_32 *)a1->f0x10_64;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_140aa1c80)(v2, &local_28, 0))), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 30, 1);
            v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144edb7b0)(v2->f0x9c_32, 30, 1)));
            if (v3 != 0) {
                sub_141023060(((struct s_140876f40_0 *)(((void * (*)(FD_ANYARGS))sub_145451dc0)(v3, 30, 1))), 0x1b3995bb, 0, 2000, 5);
            }
        }
    }
    return;
}

void sub_140aa1750(struct class_14640f810 *a1)
{
    uint64_t rbp;
    void *v1, *v28;
    uint32_t v2, v4, v10, v11, v15, v16;
    uint8_t v3, v7, v13;
    struct s_140aa1750_33 *v5;
    struct s_140aa1750_34 *v6;
    struct s_140aa1750_35 *v8;
    struct s_140aa1750_36 *v9;
    uint64_t v12, v17, v18, v19, v20, v22, v23, v25, v27;
    struct s_140aa1750_37 *v14;
    bool v21;
    uint128_t v24, v26;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 1120;
    *(uint128_t *)v1 = 0;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 > 12) {
        v3 = 0;
    } else {
        v4 = v2 & 0x1f;
        if (__builtin_expect(!!(lshr32(1088, v4) & 1), 0)) {
            v3 = (uint8_t)sub_144e72580(*(uint32_u *)(a1->f0x10_64 + 156));
        } else if (lshr32(6528, v4) & 1) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    v5 = (struct s_140aa1750_33 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        v5->f0x10_32 = (v5->f0x10_32 & 0xfffffff7) + ((uint64_t)v3 << 3);
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 23, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 29, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 28, 0);
    v6 = (struct s_140aa1750_34 *)((void * (*)(FD_ANYARGS))sub_145311f50)(*(uint32_u *)(a1->f0x10_64 + 156), 28, 0);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140aa1750_35 *)v6->f0x2c0_64;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v9 = (struct s_140aa1750_36 *)((void * (*)(FD_ANYARGS))sub_145311e70)(v6, 28, 0);
        } else {
            if (v8->f0x8_32 != 0) {
                v10 = a1->f0xd0_32;
                if (__builtin_expect(!!((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140aa1b50)((uint32_t)((int32_t)(v10 << 7) >> 25), 28, 0)   == 0), 1)) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if ((v10 & 0x1fc0000) != 0) goto L_b24;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d27780)(a1, 19, 0)   == 0) goto L_b24;
                }
            }
            v9 = (struct s_140aa1750_36 *)sub_144f01ca0(v8);
        }
        v11 = v9->f0x48_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                    v13 = 0;
                } else {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) != v16) {
                        v13 = 0;
                    } else {
                        v17 = v14->f0x0_64;
                        if (v17 == 0) {
                            v13 = 0;
                        } else {
                            v13 = (uint8_t)sub_1453c80d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(v17 + (uint32_t)v12 * v14->f0x8_32)));
                        }
                    }
                }
            }
        }
        v18 = sub_145311e60(v9);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v13 == 0 && (uint8_t)v18 != 0) {
            if ((uint8_t)sub_14079c3e0(v9->f0x10_32, v9->f0x48_32) != 0) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 28, 1);
            }
            v19 = sub_144fd53c0();
            v20 = sub_140a570b0(v9->f0x10_32, v9->f0x48_32);
            v21 = (uint32_t)sub_144dc06d0((uint32_t)v20, (uint32_t)v19) < 0x240c8400;
            v22 = sub_144ff9ef0(v9, &local_58, v21);
            v23 = (uint32_t)v22;
            if ((uint8_t)v22 == 0) {
                rbp = (v23 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
            } else {
                *(uint128_t *)v1 = local_58;
                *(uint128_t *)(((char *)((void *)a1)) + 1136) = local_58;
                if ((uint8_t)sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 162) != 0) {
                    rbp = (v23 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
                } else if ((uint8_t)sub_140982b80(v9, &local_48, v21) == 0) {
                    rbp = (v23 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
                } else {
                    v24 = *(uint32_u *)&g_148765208;
                    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_48, *(uint128_u *)v1);
                    rbp = (v23 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
                }
            }
        }
    L_b24:
        v25 = sub_140aa1b70(((struct s_1405bccf0_39 *)(v6)), 0x7530);
        if (__builtin_expect(!!((uint8_t)sub_140aa1b70(((struct s_1405bccf0_39 *)(v6)), 0x2710) == 0), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 29, 1);
        }
        v7 = (uint8_t)v25 ^ 1;
        if (__builtin_expect(!!((uint8_t)sub_140aa1b70(((struct s_1405bccf0_39 *)(v6)), 2000) == 0), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 23, 1);
        }
        if ((uint8_t)rbp == 0) goto L_b27;
    }
    if (__builtin_expect(!!((uint8_t)sub_140aa1c00(((struct class_1462e6510 *)(a1->f0x10_64)), &local_58) != 0), 0)) {
        *(uint128_t *)v1 = local_58;
        *(uint128_t *)(((char *)((void *)a1)) + 1136) = local_58;
    }
L_b27:
    v26 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~v7 & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0)) != 0) {
            return;
        }
    }
    v27 = ((uint64_t)(sub_140d277b0(((struct s_140aa1750_0 *)(a1)))));
    if (v27 == 0) {
        return;
    }
    v28 = (void *)(v27 + 272);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v28)) & 7) == 0) {
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)v28;
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = *(uint128_t *)v28;
    return;
}

uint64_t sub_140aa1b50(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x17fe0 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 17));
}

int8_t sub_140aa1b70(struct s_140aa1b70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140aa1b70_32 *v3;
    struct s_140aa1b70_33 *v4;
    struct s_140aa1b70_34 *v5;
    struct s_140aa1b70_35 *v6;

    v1 = (int16_t)a1->f0x2d4_16;
    v2 = ((uint64_t)(sub_1452cd160(((struct class_146377de0 *)(a1)), v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140aa1b70_33 *)sub_144ed0b20(v3->f0xc_32);
    if (v4 != NULL && (v4->f0x214_8 & 0x40) != 0) {
        v5 = ((struct s_140006c10_32 *)(*(ptr_u *)sub_1452cd160(((struct class_146377de0 *)(a1)), v1)));
        if (v5 != NULL) {
            v6 = (struct s_140aa1b70_35 *)sub_144ed0b20(v5->f0xc_32);
            if (v6 != NULL) {
                return (*(uint32_u *)&g_14abbef40 - v6->f0x1a8_32 <= a2) | ((v6->f0x215_8 & 2) >> 1);
            }
        }
    }
    return 0;
}

int8_t sub_140aa1c00(struct s_140aa1c00_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_140aa1c00_32 *v2;
    void *v3;
    struct s_140aa1c00_33 *v4;
    uint8_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140aa1c00_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140aa1c00_33 *)sub_145311f50(v1);
    if (v4 != NULL) {
        v4 = (struct s_140aa1c00_33 *)v4->f0x2c0_64;
        if (v4 != NULL && v4->f0x8_32 == 1) {
            v5 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v3)) + 80), *(uint128_u *)(((char *)((void *)v4)) + 592)));
            v6 = ~(uint8_t)v5;
            if (__builtin_expect(!!((v6 & 7) == 0), 0)) {
                return 0;
            }
            v4 = (struct s_140aa1c00_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v3)) + 80);
    return 1;
}

uint128_t sub_140aa1c80(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v2 = 0x3f800000;
    } else {
        v3 = *(uint128_t *)(((char *)(a1)) + 112);
        local_48 = v3;
        sub_144dc3790(&local_48, local_68);
        v4 = *(uint128_t *)local_68;
        local_58 = v3;
        v5 = v_fsub32x4(v4, v1);
        v6 = v_shuffle64x2(v1, v1, 1, 2);
        v7 = v_fmul32x4(v5, v5);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        sub_144dc3790(&local_58, local_68);
        v12 = (uint64_t)v_shuffle32x4(v11, insert128(v6, as_u32(as_f32((uint32_t)v6) - *(float_u *)&local_68[8]), 0, 32), 0, 4, 2, 3);
        v13 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), u128(0x3f8000003e800000, 0x3f8000003e800000));
        v2 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    return v2;
}

void sub_140aa1d80(struct s_140aa1d80_0 *a1)
{
    uint32_t v1, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v53, v56, v57, v58;
    struct s_140aa1d80_32 *v2;
    struct s_1451d0260_0 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13;
    uint8_t v5, v18, v36, v37;
    uint64_t v6, v15, v30, v31, v34, v50, v52, v54, v55, v59;
    bool v35;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (a1->f0x22_8 == 1) {
        a1->f0x10_32 = 1;
    }
    if (a1->f0x1d_8 != 1 || a1->f0x1f_8 != 1) {
        return;
    }
    if (a1->f0x1c_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if ((uint8_t)sub_144db7770(v1) == 0) {
        return;
    }
    if (a1->f0x21_8 != 1) {
        return;
    }
    a1->f0x21_8 = 0;
    a1->f0x1e_8 = 0;
    *(uint128_t *)local_58 = 0;
    v2 = (struct s_140aa1d80_32 *)a1->f0x0_64;
    v3 = (struct s_1451d0260_0 *)sub_145311f50(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((uint64_t)(sub_1452cd0d0(v3)));
        if (v6 == 0) {
            v4 = 0;
            v5 = 0;
        } else if ((uint8_t)sub_140b03640(v3, v6, local_58) == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v8 = *(uint128_t *)local_58;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
            v10 = v_fsub32x4(v4, v8);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = movemask32x4(v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v13));
            v5 = v14 == 0;
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4310000043100000, 0x4310000043100000), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                sub_140aa2900(((struct s_140007b80_0 *)(local_68)), v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3), v8, (uint32_t)(v8 >> 32), (uint8_t)v14 == 0);
                sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
                v15 = *(uint64_u *)local_68;
                v16 = *(uint32_u *)&g_14abbef40;
                v17 = *(uint32_u *)g_1487650ec;
                v18 = 1;
                if (v17 != 0) {
                    if (__builtin_expect(!!(v17 == -1 || v17 > v16), 0)) {
                        v18 = 0;
                        v19 = 1;
                        v20 = *(uint64_u *)g_1487650e0 == v15;
                    } else {
                        *(uint32_u *)g_1487650ec = 0;
                        *(uint64_u *)g_1487650e0 = 0;
                        v19 = 0;
                        v20 = 0;
                    }
                } else {
                    v19 = v17;
                    v20 = v17;
                }
                v21 = *(uint32_u *)&g_148765104;
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    if (v21 == -1 || v21 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_1487650f8 == v15);
                    } else {
                        *(uint32_u *)&g_148765104 = 0;
                        *(uint64_u *)&g_1487650f8 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v22 = *(uint32_u *)&g_14876511c;
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    if (v22 == -1 || v22 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_148765110 == v15);
                    } else {
                        *(uint32_u *)&g_14876511c = 0;
                        *(uint64_u *)&g_148765110 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v23 = *(uint32_u *)&g_148765134;
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    if (v23 == -1 || v23 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_148765128 == v15);
                    } else {
                        *(uint32_u *)&g_148765134 = 0;
                        *(uint64_u *)&g_148765128 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v24 = *(uint32_u *)&g_14876514c;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    if (v24 == -1 || v24 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_148765140 == v15);
                    } else {
                        *(uint32_u *)&g_14876514c = 0;
                        *(uint64_u *)&g_148765140 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v25 = *(uint32_u *)&g_148765164;
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    if (v25 == -1 || v25 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_148765158 == v15);
                    } else {
                        *(uint32_u *)&g_148765164 = 0;
                        *(uint64_u *)&g_148765158 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v26 = *(uint32_u *)&g_14876517c;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    if (v26 == -1 || v26 > v16) {
                        v19 = v19 + 1;
                        v20 = v20 + (*(uint64_u *)&g_148765170 == v15);
                    } else {
                        *(uint32_u *)&g_14876517c = 0;
                        *(uint64_u *)&g_148765170 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                v27 = *(uint32_u *)&g_148765194;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    if (v27 == -1 || v27 > v16) {
                        v20 = v20 + (*(uint64_u *)&g_148765188 == v15);
                        v19 = v19 + 1;
                    } else {
                        *(uint32_u *)&g_148765194 = 0;
                        *(uint64_u *)&g_148765188 = 0;
                        v18 = v18 != 0 ? (uint32_t)v18 : 1;
                    }
                } else {
                    v18 = v18 != 0 ? (uint32_t)v18 : 1;
                }
                if (v18 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
                } else {
                    v28 = *(uint32_u *)&local_68[8];
                    v29 = *(uint32_u *)&local_68[12];
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
                    if (v28 > v20) {
                        if (v29 > v19) {
                            v30 = *(uint64_u *)&g_146df5b88;
                            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                            *(uint64_u *)&g_146df5b88 = v31;
                            a1->f0x1e_8 = a1->f0x18_f32 > (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1e_8 != 0), 0)) {
        sub_140aa2900(((struct s_140007b80_0 *)(local_68)), v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3), *(uint32_u *)local_58, *(uint32_u *)&local_58[4], v5);
        sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
        v32 = *(uint32_u *)&g_14abbef40;
        v33 = *(uint32_u *)g_1487650ec;
        if (v32 == 0) {
            v34 = *(uint64_u *)local_68;
            v35 = v33 != 0;
            v36 = (*(uint64_u *)g_1487650e0 == v34) & v35;
            if (*(uint32_u *)&g_148765104 != 0) {
                v37 = v33 == 0;
                v38 = 0;
                v39 = (uint32_t)v35 + 1;
                v40 = v36 + (uint32_t)(*(uint64_u *)&g_1487650f8 == *(uint64_u *)local_68);
            } else {
                v37 = 1;
                v38 = v35;
                v39 = v35;
                v40 = v36;
            }
        } else {
            v37 = 1;
            if (v33 != 0) {
                if (v33 == -1 || v33 > v32) {
                    v37 = 0;
                    v39 = 1;
                    v40 = *(uint64_u *)g_1487650e0 == *(uint64_u *)local_68;
                } else {
                    *(uint32_u *)g_1487650ec = 0;
                    *(uint64_u *)g_1487650e0 = 0;
                    v39 = 0;
                    v40 = 0;
                }
            } else {
                v39 = v33;
                v40 = v33;
            }
            v41 = *(uint32_u *)&g_148765104;
            if (v41 != 0) {
                if (v41 == -1 || v41 > v32) {
                    v38 = 0;
                    v39 = v39 + 1;
                    v40 = v40 + (*(uint64_u *)&g_1487650f8 == *(uint64_u *)local_68);
                } else {
                    *(uint32_u *)&g_148765104 = 0;
                    *(uint64_u *)&g_1487650f8 = 0;
                    v38 = v37 ^ 1;
                    v37 = v37 != 0 ? (uint32_t)v37 : 1;
                }
            } else {
                v38 = v37 ^ 1;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        }
        v42 = *(uint32_u *)&g_14876511c;
        if (v42 != 0) {
            if (v42 == -1 || v42 > v32) {
                v39 = v39 + 1;
                v40 = v40 + (*(uint64_u *)&g_148765110 == *(uint64_u *)local_68);
            } else {
                *(uint32_u *)&g_14876511c = 0;
                *(uint64_u *)&g_148765110 = 0;
                v38 = v37 == 0 ? 2 : v38;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        } else {
            v38 = v37 == 0 ? 2 : v38;
            v37 = v37 != 0 ? (uint32_t)v37 : 1;
        }
        v43 = *(uint32_u *)&g_148765134;
        if (v43 != 0) {
            if (v43 == -1 || v43 > v32) {
                v39 = v39 + 1;
                v40 = v40 + (*(uint64_u *)&g_148765128 == *(uint64_u *)local_68);
            } else {
                *(uint32_u *)&g_148765134 = 0;
                *(uint64_u *)&g_148765128 = 0;
                v38 = v37 == 0 ? 3 : v38;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        } else {
            v38 = v37 == 0 ? 3 : v38;
            v37 = v37 != 0 ? (uint32_t)v37 : 1;
        }
        v44 = *(uint32_u *)&g_14876514c;
        if (v44 != 0) {
            if (v44 == -1 || v44 > v32) {
                v39 = v39 + 1;
                v40 = v40 + (*(uint64_u *)&g_148765140 == *(uint64_u *)local_68);
            } else {
                *(uint32_u *)&g_14876514c = 0;
                *(uint64_u *)&g_148765140 = 0;
                v38 = v37 == 0 ? 4 : v38;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        } else {
            v38 = v37 == 0 ? 4 : v38;
            v37 = v37 != 0 ? (uint32_t)v37 : 1;
        }
        v45 = *(uint32_u *)&g_148765164;
        if (v45 != 0) {
            if (v45 == -1 || v45 > v32) {
                v39 = v39 + 1;
                v40 = v40 + (*(uint64_u *)&g_148765158 == *(uint64_u *)local_68);
            } else {
                *(uint32_u *)&g_148765164 = 0;
                *(uint64_u *)&g_148765158 = 0;
                v38 = v37 == 0 ? 5 : v38;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        } else {
            v38 = v37 == 0 ? 5 : v38;
            v37 = v37 != 0 ? (uint32_t)v37 : 1;
        }
        v46 = *(uint32_u *)&g_14876517c;
        if (v46 != 0) {
            if (v46 == -1 || v46 > v32) {
                v39 = v39 + 1;
                v40 = v40 + (*(uint64_u *)&g_148765170 == *(uint64_u *)local_68);
            } else {
                *(uint32_u *)&g_14876517c = 0;
                *(uint64_u *)&g_148765170 = 0;
                v38 = v37 == 0 ? 6 : v38;
                v37 = v37 != 0 ? (uint32_t)v37 : 1;
            }
        } else {
            v38 = v37 == 0 ? 6 : v38;
            v37 = v37 != 0 ? (uint32_t)v37 : 1;
        }
        v47 = *(uint32_u *)&g_148765194;
        if (v47 != 0) {
            if (v47 == -1 || v47 > v32) {
                v40 = v40 + (*(uint64_u *)&g_148765188 == *(uint64_u *)local_68);
                v39 = v39 + 1;
                goto L_b54;
            }
            *(uint32_u *)&g_148765194 = 0;
            *(uint64_u *)&g_148765188 = 0;
        }
        if (v37 == 0) {
            v38 = 7;
            goto L_b55;
        }
    L_b54:
        if (v37 == 0) {
            v48 = 0;
            goto L_b58;
        }
    L_b55:
        if (*(uint32_u *)&local_68[8] <= v40 || *(uint32_u *)&local_68[12] <= v39) {
            v48 = 0;
        } else {
            v49 = *(uint32_u *)&g_1487651a0;
            v50 = *(uint64_u *)local_68;
            v51 = v49 + 1 + (v49 == -1);
            *(uint32_u *)&g_1487651a0 = v51;
            v52 = (uint64_t)v38 * 24;
            *(uint32_u *)(g_1487650ec + v52) = 0xffffffff;
            *(uint64_u *)(g_1487650e0 + v52) = v50;
            v53 = (v51 << 22) | v38;
            *(uint32_u *)(g_1487650e8 + v52) = v53;
            v48 = v53;
        }
    L_b58:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
        a1->f0x10_32 = v48;
    } else {
        v48 = a1->f0x10_32;
    }
    v54 = *(uint64_u *)&g_146df5b88;
    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
    v56 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_146df5b88 = v55;
    v57 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v55 & 0x7fff) * 0.21362305f) + 5000;
    a1->f0x8_32 = v56 + v57;
    v58 = v48 & 0x3fffff;
    if (__builtin_expect(!!(v58 <= 7 && v48 != 0), 1)) {
        v59 = (uint64_t)v58 * 24;
        if (*(uint32_u *)(g_1487650e8 + v59) == v48) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
            *(uint32_u *)(g_1487650ec + v59) = v57 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
        }
    }
    return;
}

void sub_140aa2790(struct s_140aa2790_0 *a1)
{
    uint64_t v1, v5, v6, v12, v13, v14;
    uint8_t v2;
    struct s_140aa2790_32 *v3;
    struct s_1451d0260_0 *v4;
    uint128_t v7, v8, v9, v10, v11;
    struct s_14004d4a0_0 *v15;
    uint8_t local_29;
    uint8_t local_28[16];

    v1 = sub_144db7770(a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_140aa2790_32 *)a1->f0x0_64;
        v4 = (struct s_1451d0260_0 *)sub_145311f50(v3->f0x9c_32);
        if (v4 == NULL) goto L_b8;
        v5 = ((uint64_t)(sub_1452cd0d0(v4)));
        if (v5 == 0) goto L_b8;
        v6 = sub_140b03640(v4, v5, local_28);
        if ((uint8_t)v6 == 0) {
            v2 = 0;
        } else {
            v7 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), *(uint128_u *)local_28);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v2 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x4310000043100000, 0x4310000043100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    if (v2 != 0 && a1->f0x22_8 == 0) {
        a1->f0x10_32 = 0;
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = *(uint32_u *)&g_14abbef40;
        v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        a1->f0xc_32 = v13 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.21362305f) + 5000;
        return;
    }
    v3 = (struct s_140aa2790_32 *)a1->f0x0_64;
L_b8:
    v15 = (struct s_14004d4a0_0 *)sub_1452c44c0(v3);
    if (v15 == NULL) {
        return;
    }
    *(uint8_t *)local_28 = 0;
    sub_14004d4a0(v15, 0xe8f00109, local_28);
    if (__builtin_expect(!!(*(uint8_t *)local_28 == 0), 0)) {
        a1->f0x20_8 = 1;
        local_29 = 1;
        sub_140264ac0(v15, 0xe8f00109, &local_29, 0x8000);
    }
    return;
}

struct s_140aa2900_0 *sub_140aa2900(struct s_140aa2900_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    float v2, v3, v4, v6;
    uint128_t v5, v7;
    uint64_t v8;

    v1 = a6;
    v2 = a3 - as_f32(a5);
    a1->f0x8_64 = 0x600000001;
    v3 = as_f32((uint32_t)as_u128(atan2f(a4 - a2, v2)));
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32))) * 1.2732395f);
    a1->f0x0_64 = v1 == 0 ? v8 : v8 | 0x20;
    return a1;
}
