#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c5f2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/script/script_1420855d0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/control/control_144c5f8d0.h"
#include "americas/src/sub_story/game/control/control_144c5f970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_14501ba60.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

uint64_t class_146706dd0::vf15(struct s_1401b17f0_34 *a2)
{
    void *v1;
    uint64_t v2;
    uint16_t v3;
    uint8_t v4;
    struct s_140003c10_0 *v5;
    uint32_t local_2c;
    uint64_t local_28;

    if ((a2->f0x82_8 & 2) == 0) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = sub_14023f610(((struct class_1466857a0 *)(local_28)), ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
        this->sub_144c5f670();
        v3 = this->f0x194_32;
        if ((v3 >> 9) & 1) {
            return 5;
        }
        if (!((v3 >> 8) & 1)) {
            return 2;
        }
    }
    v4 = (uint8_t)sub_140bbccc0(((struct class_146707380 *)(this)), a2, 0);
    if (v4 == 3) {
        return 2;
    }
    if (v4 == 2) {
        this->f0x8b_8 = this->f0x8b_8 & 0xfe;
    }
    v5 = ((struct s_140003c10_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint32_t)this->f0x1d4_8 << 4) + 152)));
    sub_140003c10(v5, &local_2c);
    if (local_2c == 0) {
        v2 = ((uint64_t)(sub_140bbcd70(this) != 0) << 2) + 1;
        return v2;
    }
    if ((uint8_t)sub_144d9db40(v5) == 0) {
        return 5;
    }
    if ((uint8_t)sub_14526ac00(v5) == 0) {
        return 2;
    }
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
}

int32_t class_146706dd0::vf18(struct s_1401b17f0_34 *a2, uint64_t a3)
{
    struct s_14526ac10_0 *v1;
    uint32_t v2;

    sub_140bbccc0(((struct class_146707380 *)(this)), a2, (a3 & 0xffffffffffffff00) | 1);
    v1 = ((struct s_140003c10_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint32_t)this->f0x1d4_8 << 4) + 152)));
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_14526ac00(v1);
    }
    return v2;
}

void class_146706dd0::vf41(uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_144c5f410_32 *v3;
    float v4;
    uint128_t v5, v6;
    struct s_144c5f410_33 *v7;
    uint64_t v8;
    struct s_140066b50_0 *v9;
    uint8_t local_42;
    uint8_t local_41;
    uint64_t local_40;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = ((char *)((void *)this)) + 404;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
        v3 = (struct s_144c5f410_32 *)local_40;
        if (v3 == NULL) {
            v2 = ((char *)((void *)this)) + 404;
        } else if ((v3->f0x438_8 & 2) == 0 || (this->f0x194_32 & 0x20) != 0 || (this->f0x88_8 & 0x20) != 0) {
            v2 = ((char *)((void *)this)) + 404;
        } else {
            v4 = this->f0x40_f32;
            v5 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v6);
            if (v4 > (as_f32((uint32_t)v5) - as_f32((uint32_t)v6)) * 0.35f) {
                sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
            }
            v2 = ((char *)((void *)this)) + 404;
        }
    }
    v7 = (struct s_144c5f410_33 *)sub_140bbcd70(this);
    if (v7 == NULL) {
        return;
    }
    if ((*(uint8_t *)v2 & 8) == 0) {
        v8 = sub_144e6ea40(v7->f0x9c_32);
        if (v8 != 0) {
            v9 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
            local_41 = 1;
            sub_140264ac0(v9, 0xd5a5cf4, &local_41, 1);
            if ((uint8_t)sub_140066b50(v9, 0xc1663f52) == 0) {
                local_42 = 1;
                sub_140264ac0(v9, 0xc1663f52, &local_42, 1);
            }
        }
    }
    if ((*(uint8_t *)v2 & 0x20) != 0) {
        sub_140bbcc00(((struct class_146707380 *)(this)), 0); return;
    }
    return;
}

int32_t sub_144c5f590(void *a1, struct s_144c5f590_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_1420855d0_1 *v4;
    uint16_t v6;

    if (a3 == 0 || a3 == 0xdd6b109) {
        return 0;
    }
    v1 = ((char *)(a1)) + ((uint32_t)(*(uint8_t *)(((char *)(a1)) + 468) ^ (uint8_t)a4) << 4) + 152;
    if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)v1))) == 0) {
        v2 = a4;
    } else {
        sub_144d9c190(((struct s_140003c80_0 *)(v1)));
        v2 = __clobbered_r9;
    }
    if ((uint8_t)a4 != 0) {
        if ((*(uint8_t *)(((char *)(a1)) + 404) & 0x20) != 0) {
            v3 = 7;
            goto L_b9;
        }
    }
    v4 = (struct s_1420855d0_1 *)sub_140bbcd70(a1);
    if (v4 == NULL) {
        v2 = __clobbered_r9;
        v3 = 1;
    } else {
        v3 = (uint32_t)sub_1420855d0(((struct s_1420855d0_0 *)(a2)), v4);
        v2 = __clobbered_r9;
    }
L_b9:
    v5 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | 1;
    v6 = (uint16_t)sub_140341f90(a2->f0x78_32, 1);
    sub_1402d9100(((struct s_140003c80_0 *)(v1)), a3, v3, (v2 & 0xffffffffffffff00) | 1, v6);
    if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)v1))) == 0) {
        sub_144d9c190(((struct s_140003c80_0 *)(v1)));
        v5 = 0;
    }
    return v5;
}

void class_146706dd0::sub_144c5f670()
{
    uint32_t v1, v4, v15, v16, v18, v19;
    struct s_144c5f670_32 *v2;
    struct s_144c5f670_33 *v3;
    struct s_144c5f670_36 *v5;
    uint64_t v6, v11, v12, v13, v14;
    void *v7, *v9;
    uint8_t v8;
    struct s_144c5f670_37 *v10;
    struct s_144c5f670_38 *v17;
    struct s_142966ed0_0 *v20;
    uint64_t local_38;

    v1 = this->f0x194_32;
    if ((int8_t)v1 < 0) {
        return;
    }
    this->f0x194_32 = v1 | 0x80;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    v2 = (struct s_144c5f670_32 *)local_38;
    if ((this->f0x195_8 & 4) == 0) {
        sub_14065de60(((struct s_14065de60_0 *)(v2)), this);
        this->f0x195_8 = this->f0x195_8 | 4;
    }
    v3 = (struct s_144c5f670_33 *)sub_144eae890(v2->f0x110_32);
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_14501ba60(v4) == 0) {
        v5 = (struct s_144c5f670_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 0x20021, 0, 1, 5);
        if (v5 != NULL) {
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = this;
                *(ptr_u *)(((char *)(v7)) + 8) = v3;
            }
            v5->f0x60_64 = (uint64_t)sub_144c5f8d0;
            v5->f0x68_64 = (uint64_t)sub_1408d04c0;
            v5->f0x70_64 = (uint64_t)sub_140004380;
            v8 = v3->f0x30_8;
            v9 = (void *)(((uint64_t)v5 + 135) & 0xfffffffffffffff0);
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v11 = (uint64_t)v3 - v10->f0x0_64;
            v12 = v10->f0x8_32;
            v13 = v11 % v12;
            v14 = v5->f0xb8_64;
            v15 = (uint32_t)(v11 / v12) & 0x1ffff;
            v16 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2));
            if (v14 != 0) {
                ((fn_t)v14)(v9, v13, v12);
            }
            if (v9 != NULL) {
                *(ptr_u *)v9 = this;
                *(uint32_u *)(((char *)(v9)) + 8) = v15 | (((uint32_t)v8 & 0x1f) << 17) | ((v16 << 5) & 0xffc00000);
            }
            v5->f0xa8_64 = (uint64_t)sub_144c5f970;
            v5->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v5->f0xb8_64 = (uint64_t)sub_140004380;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v18 = (uint32_t)(((uint64_t)v5 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            this->f0x1d0_32 = v19;
            return;
        }
        this->f0x195_8 = this->f0x195_8 | 2;
    } else {
        v20 = (struct s_142966ed0_0 *)sub_144f664d0(v4);
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
        sub_142966ed0(v20);
        this->f0x195_8 = this->f0x195_8 | 1;
        this->f0x1d0_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
    }
    v19 = 0x1ffff;
    this->f0x1d0_32 = v19;
    return;
}
