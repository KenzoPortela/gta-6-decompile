#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1a230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"

int32_t class_1463c4720::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_140d1a2b0(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140d1a2d0(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2 || a3 == 1) {
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1408d0590(((struct class_1463c2af0 *)(this)));
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140d1a2b0(struct class_1463c4720 *a1)
{
    sub_140d1a2e0(a1);
    sub_1408d0550(((struct class_1463ca1c0 *)(a1))); return;
}

void sub_140d1a2d0(struct class_1463c4720 *a1)
{
    sub_140d1a390(((struct class_1463c4cc0 *)(a1))); return;
}

void sub_140d1a2e0(struct class_1463c4720 *a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_140d1a340)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xad2b14ce, v1); return;
    }
    return;
}

void sub_140d1a340(struct s_140d1a340_0 *a1)
{
    uint32_t local_c;

    local_c = 0x3f800000;
    if (a1->f0x4d0_32 != a1->f0x4d4_32) {
        sub_14088a1c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)&g_14abbef4c, &local_c);
    }
    return;
}

void sub_140d1a390(struct class_1463c4cc0 *a1)
{
    struct s_140d1a390_32 *v1;
    uint32_t v2, v6, v7, v8, v9;
    struct s_140d1a390_33 *v3;
    uint64_t v4;
    int8_t v5;
    uint8_t v10;
    float v11, v12, v14, v16;
    uint128_t v13, v15, v18;
    struct class_14633aab0 *v17;
    uint8_t local_68[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140d1a390_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d1a390_33 *)sub_144d9f7c0(v2);
    v4 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0xb3c4e059);
    a1->f0x7c3_8 = v4;
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_68);
    *(uint128_t *)&a1->f0x790_32 = *(uint128_t *)local_68;
    sub_140fcd9c0(((struct class_1463d7d90 *)(a1->f0x290_64)), (uint8_t)v4, local_68, v1);
    *(uint128_t *)&a1->f0x7a0_32 = *(uint128_t *)local_68;
    if ((uint8_t)sub_144ead850(v1) != 0) {
        v5 = v3->f0x2b98_8;
        v6 = (a1->f0x3d8_32 & 0xffffff00) | (uint8_t)v5;
        a1->f0x3d8_32 = v6;
        a1->f0x7b0_32 = (uint32_t)sub_145244b60((uint32_t)v5, a1->f0x790_32, a1->f0x7a0_32);
        v7 = v3->f0x2ba8_32;
        v8 = (v6 & 0xffff00ff) | (uint16_t)(v7 << 8);
        a1->f0x3d8_32 = v8;
        a1->f0x7b4_32 = (uint32_t)sub_145244b60((uint32_t)(int8_t)v7, a1->f0x794_32, a1->f0x7a4_32);
        v9 = v8;
    } else {
        v9 = a1->f0x3d8_32;
    }
    v10 = v3->f0x2bb8_32;
    a1->f0x3d8_32 = (v9 & 0xff00ffff) | ((uint32_t)v10 << 16);
    v11 = a1->f0x7a8_f32 - a1->f0x798_f32;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (v10 == 3) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32)));
    } else if (v10 == 2) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15));
    } else if (v10 == 1) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v15);
    } else {
        v16 = as_f32((uint32_t)v15);
    }
    a1->f0x7b8_f32 = v16;
    a1->f0x3d0_8 = (a1->f0x3d0_8 & 0xfd) | (*(uint8_t *)(a1->f0x290_64 + 449) << 1);
    *(uint32_u *)local_68 = 0x3f800000;
    v17 = (struct class_14633aab0 *)a1->f0x280_64;
    sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v17)) + (uint64_t)v17->f0x10_32 * 48 + 24)), 0xad2b14ce, local_68);
    if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43) & 2) != 0) {
        v18 = *(uint32_u *)local_68;
    } else {
        v18 = insert128(0x36ccce6a, as_u32(f32_fma((float)(int32_t)(uint32_t)v1->f0xf8_16, 6.1037035e-6f, 0.9f) * *(float_u *)local_68), 0, 32);
    }
    sub_14042fa70(v17, 0xad2b14ce, v18);
    sub_144ecf9b0(); return;
}
