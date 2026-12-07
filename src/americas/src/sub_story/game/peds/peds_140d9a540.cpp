#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d9a540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_141926370.h"
#include "americas/src/sub_story/game/peds/peds_141a03450.h"
#include "americas/src/sub_story/game/peds/peds_14206ebb0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t class_146523ca0::vf29()
{
    struct s_140d9a540_32 *v1;
    struct s_140d9a540_36 *v2;
    uint128_t v3;
    struct s_140d9a540_33 *v4, *v11;
    struct s_140d9a540_34 *v5;
    uint32_t v6, v7, v10, v12, v15, v16;
    uint8_t v8;
    uint64_t v9, v13;
    struct s_140d9a540_37 *v14;

    v1 = (struct s_140d9a540_32 *)this->f0x10_64;
    sub_140d9a8e0(this);
    if (__builtin_expect(!!((v1->f0x31_8 & 2) != 0), 0)) {
        v2 = (struct s_140d9a540_36 *)this->f0x498_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0x3f400000;
        } else {
            v3 = *(uint32_u *)(g_1461766d0 + ((uint64_t)(v2->f0x40_32 - 1 < 2) << 2));
        }
        sub_140d9abd0(v1, ((struct s_140002b30_32 *)(sub_1450718b0(v1, 1))), v3, ((struct s_140049ac0_43 *)(((char *)((void *)this)) + 1440)));
    }
    v4 = (struct s_140d9a540_33 *)this->f0x7d8_64;
    if (v4 != NULL) {
        if (v4->f0x137_8 == 1) {
            v5 = (struct s_140d9a540_34 *)sub_1450f21c0(v1->f0x9c_32);
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = this->f0xd0_32 & 0x1fc0000;
                if (v6 == 0x80000) goto L_b6;
                v7 = v6;
                v8 = 1;
            } else {
                v9 = sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64)));
                v10 = this->f0xd0_32 & 0x1fc0000;
                if (v10 == 0x80000) {
                    if ((uint8_t)v9 != 0) goto L_b16;
                    goto L_b6;
                }
                v7 = v10;
                v8 = (uint8_t)v9 ^ 1;
            }
            if ((v8 & (v7 == 0)) != 0) {
            L_b6:
                if (v4->f0x10_16 != 4 || (v4->f0x804_8 & 0x40) != 0) goto L_b8;
            }
        L_b16:
            sub_140f7b380(v4, 1);
            v11 = (struct s_140d9a540_33 *)this->f0x7d8_64;
            VCALL(v11, 5)(v11, 0);
        }
    }
L_b8:
    sub_140d9a930(this);
    sub_140d9a8c0(this);
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->sub_140d9a740(((char *)((void *)this)) + 2408);
    if (__builtin_expect(!!((this->f0x971_8 & 0x40) == 0), 1)) {
        sub_140d9a8d0(this);
        return 0;
    }
    v12 = *(uint32_u *)(this->f0x488_64 + 808);
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        sub_140d9a8d0(this);
        return 0;
    }
    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        sub_140d9a8d0(this);
        return 0;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
        v16 = v14->f0x30_32;
        if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
            sub_143a50ba0(this);
            this->f0x971_8 = this->f0x971_8 & 0xbf;
        }
    }
    sub_140d9a8d0(this);
    return 0;
}

uint64_t class_1466503a0::sub_140d9a740(void *a2)
{
    return sub_140d9a750(((struct class_1462e6510 *)(this->f0x10_64)), a2);
}

uint64_t sub_140d9a750(struct s_140d9a750_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140d9a750_32 *v2;
    uint64_t v3;
    float v4, v6, v9, v10;
    struct s_140066b50_0 *v5;
    struct s_140d9a750_33 *v7;
    uint128_t v8;
    uint32_t local_4c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d9a750_32 *)sub_144e371c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return v3;
    }
    v4 = v2->f0x54_f32;
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    local_4c = 0;
    if (__builtin_expect(!!((uint8_t)sub_14027f120(v5, 0xdaaf920e, &local_4c) == 0), 0)) {
        local_4c = *(uint32_u *)a2;
    }
    if ((uint8_t)sub_140066b50(v5, 0xc39bd620) != 0) {
        v6 = 0.21000001f;
    } else {
        v7 = (struct s_140d9a750_33 *)sub_144dd1230(a1->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL || (v7->f0x10_8 & 1) == 0), 1)) {
            v6 = 0.7f;
        } else {
            v8 = sub_140de03c0(((struct s_1400016d0_33 *)(a1)));
            v9 = as_f32((uint32_t)v8) / as_f32((uint32_t)sub_1405288e0(a1));
            v6 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0xbefae147, as_u32(f32_fma(f32_min_x86(1.0f, v9), -0.48999998f, 0.7f)), 0, 32)));
        }
    }
    v10 = as_f32(local_4c);
    *(float_u *)a2 = f32_fma(f32_min_x86(v4, 1.0f), v6 - v10, v10);
    v2 = (struct s_140d9a750_32 *)sub_14017c310(v5, 0xdaaf920e, a2, 0x8000);
    return (uint64_t)v2;
}

void sub_140d9a8c0(struct class_146523ca0 *a1)
{
    a1->f0x96c_8 = a1->f0x96c_8 & 0x7f;
    return;
}

void sub_140d9a8d0(struct class_146523ca0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 & 0x7f;
    a1->f0x971_8 = a1->f0x971_8 & 0xf4;
    return;
}

void sub_140d9a8e0(struct class_146523ca0 *a1)
{
    float v1, v2, v3, v4;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = f32_fma(-v1, 2.0f, -0.0f);
    v3 = a1->f0x800_f32;
    v4 = a1->f0x804_f32 - v3;
    a1->f0x800_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1 + v1, v4)))) + v3;
    return;
}

void sub_140d9a930(struct class_146523ca0 *a1)
{
    struct class_14633ab50 *v1;
    uint32_t v2, v13, v16, v17;
    struct s_140d9a930_32 *v3, *v5, *v25, *v26;
    float v4, v6, v7;
    uint128_t v8, v10, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v9, v14;
    struct s_140d9a930_33 *v11;
    struct s_140d9a930_34 *v12;
    struct s_140d9a930_35 *v15;
    struct s_140d9a930_36 *v27;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    v2 = (uint32_t)sub_141926370(((struct s_1401e87d0_0 *)(a1)));
    if (v2 != a1->f0x9a0_32) {
        a1->f0x9a0_32 = v2;
    }
    v3 = (struct s_140d9a930_32 *)a1->f0x7d8_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
            v4 = a1->f0x800_f32;
            v5 = (struct s_140d9a930_32 *)a1->f0x7d8_64;
            v6 = as_f32((uint32_t)sub_14206ebb0(a1)) * v4;
            sub_140c7d590(v5, v6);
        }
    }
    v7 = a1->f0x800_f32;
    v8 = sub_14206ebb0(a1);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x7e68c088, insert128(v8, as_u32(as_f32((uint32_t)v8) * v7), 0, 32));
    v9 = sub_14527f5c0(((void *)(a1->f0x10_64)), 0, 0, 1);
    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x8bb6fffa, (uint8_t)v9);
    v10 = sub_141a03450(a1);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x6f50198b, v10);
    sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0x82e2f178, (*(uint8_t *)(a1->f0x498_64 + 848) & 4) == 0 ? (uint32_t)0x7454e642 : 0x72a2f48d);
    v11 = (struct s_140d9a930_33 *)a1->f0x498_64;
    if (v11 == NULL) {
        sub_143a50da0(a1); return;
    }
    if (v11->f0x40_32 - 3 > 1) {
        sub_143a50da0(a1); return;
    }
    v12 = (struct s_140d9a930_34 *)a1->f0x488_64;
    v13 = v12->f0x328_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        local_68 = *(uint128_t *)(((char *)((void *)v12)) + 48);
    } else {
        v15 = ((struct s_1401e8e10_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)v12)) + 48);
        } else {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
                local_68 = *(uint128_t *)(((char *)((void *)v12)) + 48);
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    local_68 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                } else if (v15->f0x0_64 == 0) {
                    local_68 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                    sub_1417b1710(v13, v12->f0x330_64, ((struct s_140005a50_0 *)(&local_68)), &local_38);
                }
            }
        }
    }
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_48);
    v18 = v_fsub32x4(local_68, local_48);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    v24 = v_shuffle64x2(v23, v23, 1, 2);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0xb08d53f2, v24);
    v25 = (struct s_140d9a930_32 *)a1->f0x7d8_64;
    if (v25 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 3))(v25)   != 0) {
            v26 = (struct s_140d9a930_32 *)a1->f0x7d8_64;
            v27 = (struct s_140d9a930_36 *)v26->f0x7c0_64;
            sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)((v27 != NULL ? (uint64_t)v27 : (uint64_t)v26 + 1520) + 80))), 0xb08d53f2, v24);
        }
    }
    sub_143a50da0(a1); return;
}
