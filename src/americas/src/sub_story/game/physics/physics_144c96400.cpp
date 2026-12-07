#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c96400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_142080a10.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/task/ai_143c4b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6780.h"
#include "americas/src/sub_story/game/physics/physics_144c96340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1466fe660::vf40(struct s_144c96540_1 *a2, uint32_t a3)
{
    struct s_144c96400_32 *v1;
    uint8_t v2;
    struct s_144c96400_33 *v3;
    uint32_t v4, v5;
    uint8_t local_48[20];
    uint8_t local_30[32];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c96400_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_48 = a2;
        *(ptr_u *)&local_48[8] = this;
        *(uint32_u *)&local_48[16] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_144c96be0;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140242550(local_30);
    }
    if (*(uint8_t *)(this->f0x8_64 + 104) == 1) {
        sub_144c96540(this, a2);
    }
    return;
}

void class_1466fe660::vf41(struct s_144c96540_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c96540(this, a2); return;
    }
    return;
}

uint64_t class_1466fe660::vf44()
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    bool v5;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint8_t *)(this->f0x8_64 + 104) == 0) {
        this->f0x80_32 = v1 | 0x18;
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
        v3 = ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v4);
        v5 = f32_unordered(as_f32((uint32_t)v2), as_f32((uint32_t)v3));
        if (f32_lessgreater(as_f32((uint32_t)v2), as_f32((uint32_t)v3)) || v5) {
            return v4;
        }
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

uint64_t sub_144c96540(struct class_1466fe660 *a1, struct s_144c96540_1 *a2)
{
    struct s_144c96540_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14;
    uint8_t v11;
    uint16_t v12;
    struct s_144c96540_34 *v15;
    uint32_t v16, v17;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint8_t local_78[50];

    v1 = (struct s_144c96540_32 *)a1->f0x8_64;
    if (v1->f0x60_64 == 0 || (a2->f0x43c_32 == 8 && (a2->f0x496_8 & 0x40) != 0)) {
        return (uint64_t)v1;
    }
    if (0.0f > a2->f0x468_f32) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c96540_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        v2 = sub_144c96730(((struct s_143c4b2b0_1 *)(*(uint64_u *)(a1->f0x8_64 + 96))), ((struct s_14016a100_0 *)(local_f0)), ((struct class_1463cd830 *)(a2)), ((struct s_1400016d0_33 *)(v1)));
        if (*(uint32_u *)local_f0 == 0) {
            v1 = (struct s_144c96540_32 *)v2;
        } else {
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_e0);
            v3 = sub_143c4b2b0(local_d8, ((struct s_143c4b2b0_1 *)(*(uint64_u *)(a1->f0x8_64 + 96))), ((struct class_1463cd830 *)(a2)), local_e0, ((uint64_t)(v1)));
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_144c96540_32 *)v3;
            } else {
                v4 = *(uint128_t *)local_d8;
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
                v10 = sub_144c96780(a1, ((struct class_1463cd830 *)(a2)));
                v11 = *(uint8_t *)(((char *)((void *)v1)) + 48);
                v12 = *(uint16_u *)(a1->f0x8_64 + 104);
                v13 = *(uint128_t *)&local_d8[48];
                v14 = (uint32_t)v10;
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                *(ptr_u *)local_98 = local_78;
                *(uint32_u *)local_78 = (((uint32_t)v11 & 0x1f) << 17) | v16 | ((v17 << 5) & 0xffc00000);
                *(uint64_u *)&local_78[8] = *(uint64_u *)local_f0;
                *(uint128_t *)&local_78[16] = v13;
                *(uint128_t *)&local_78[32] = v_fmul32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
                *(uint16_u *)&local_78[48] = v12;
                *(ptr_u *)&local_98[8] = (void *)sub_144c96a20;
                *(ptr_u *)&local_98[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_e8);
                v1 = (struct s_144c96540_32 *)sub_140242550(local_98);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144c96730(struct s_143c4b6b0_0 *a1, struct s_144c96730_1 *a2, struct s_140240750_0 *a3, struct s_144c96730_3 *a4)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_143c4b6b0(a1, a3, a4);
        if ((uint32_t)v1 != -1) {
            v2 = sub_14540c440(a2, a4, (uint32_t)v1);
            if (a2->f0x0_32 != 0) {
                return v2;
            }
        }
    }
    return sub_144e43940(a2, ((struct s_14002cd70_0 *)(a4->f0x38_64)));
}

float sub_144c96780(struct class_1466fe660 *a1, struct s_140240750_0 *a2)
{
    uint128_t v1, v2, v20, v35;
    float v3, v7, v8, v21, v22, v34;
    struct s_144c96780_32 *v4, *v5;
    struct s_144c96780_33 *v6;
    struct s_144d9f880_0 *v9;
    struct s_144c96780_34 *v10;
    uint32_t v11, v14, v15;
    uint64_t v12, v23, v24;
    struct s_144c96780_35 *v13;
    void *v16, *v17, *v18, *v25, *v33;
    struct s_144c96780_36 *v19;
    uint8_t v26, v27, v28, v29, v30, v31, v32;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    local_44 = 0;
    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = a1->f0x40_f32;
    v4 = (struct s_144c96780_32 *)a1->f0x8_64;
    sub_145467f40(v4->f0x4c_32, ((struct s_145467f50_1 *)(v4->f0x50_64)), ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3)), 0, 32), &local_44);
    v5 = (struct s_144c96780_32 *)a1->f0x8_64;
    v6 = (struct s_144c96780_33 *)v5->f0x58_64;
    v7 = f32_max_x86(v5->f0x38_f32 + as_f32(local_44), 0.0f);
    if (v6 == NULL) {
        return v7;
    }
    v8 = v6->f0x8_f32;
    v9 = (struct s_144d9f880_0 *)VCALL(v6, 1)(v6);
    if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd9610))) == 0) {
    L_b21:
        return v7 * v8;
    }
    sub_140240750(a2, &local_40, *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 88) + 24), 1, 0);
    v10 = (struct s_144c96780_34 *)local_40;
    if (v10 == NULL) {
        return v7 * v8;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 17))(v10)   == 0) {
        return v7 * v8;
    }
    v11 = v10->f0x110_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return v7 * v8;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return v7 * v8;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return v7 * v8;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return v7 * v8;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return v7 * v8;
    }
    v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
    v18 = ((char *)(v17)) + 156;
    v19 = (struct s_144c96780_36 *)sub_1450bb780(*(uint32_u *)v18);
    if (v19 == NULL) {
        return v7 * v8;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v19->f0x8_64,   &v20);
    v21 = *(float_u *)&g_146dd5d7c;
    v22 = v21 * as_f32((uint32_t)v20);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), insert128(v20, as_u32(f32_fma(-v21, as_f32((uint32_t)v20), -0.0f)), 0, 32), (uint128_t)as_u32(v22))) * v8;
    if (*(uint8_t *)(((char *)(v17)) + 48) != 3) {
        return v7 * v8;
    }
    v23 = sub_144d9fa40(*(uint32_u *)v18);
    if (v23 == 0) {
        return v7 * v8;
    }
    v24 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v25 = (void *)(v23 + v24);
    v26 = *(uint8_t *)(((char *)(v25)) + 24);
    if (v26 != 30) {
        v27 = v26;
    } else {
        v28 = *(uint8_t *)(((char *)(v25)) + 25);
        if (v28 != 30) {
            v27 = v28;
        } else {
            v29 = *(uint8_t *)(((char *)(v25)) + 26);
            if (v29 != 30) {
                v27 = v29;
            } else {
                v30 = *(uint8_t *)(((char *)(v25)) + 27);
                if (v30 != 30) {
                    v27 = v30;
                } else {
                    v31 = *(uint8_t *)(((char *)(v25)) + 28);
                    if (v31 != 30) {
                        v27 = v31;
                    } else {
                        v32 = *(uint8_t *)(((char *)(v25)) + 29);
                        if (v32 == 30) goto L_b21;
                        v27 = v32;
                    }
                }
            }
        }
    }
    v33 = *(ptr_u *)(v23 + ((uint64_t)v27 << 3) + 160);
    if (v33 != NULL) {
        local_48 = 0;
        if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v33)) + 168)), 0x833288fb4c36e931, &local_48) != 0) {
            v34 = as_f32(local_48);
            v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32));
            v8 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v35, insert128(v35, as_u32(as_f32((uint32_t)v35) * 0.5f), 0, 32))) + 1.0f) * v8;
        }
    }
    return v7 * v8;
}

uint64_t sub_144c96a20(struct s_144c96a20_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9, v11;
    struct s_144c96a20_32 *v3;
    void *v6;
    uint8_t v7;
    uint128_t v8, v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v2 = sub_1450bb780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v2 == 0) {
        return v2;
    }
    v7 = a1->f0x31_8;
    if (a1->f0x30_8 != 1) {
        if (v7 == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v2 = sub_1417cb640(a1->f0x8_64, &local_48, &local_38);
        } else {
            local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v9 = a1->f0x8_64;
            local_18 = v8;
            v2 = sub_142080a10(v9, &local_48, &local_18, -1.0f, ((uint64_t)(&local_38)), 0);
        }
    } else if (v7 == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v2 = sub_141ae3450(a1->f0x8_64, &local_48, &local_38);
    } else {
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v11 = a1->f0x8_64;
        local_28 = v10;
        v2 = sub_14159ea90(v11, &local_48, &local_28, -1.0f, ((uint64_t)(&local_38)), 0, 0, 0, 0);
    }
    return v2;
}

void sub_144c96be0(struct s_144c96be0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v11;
    struct s_144c96be0_32 *v3;
    void *v6, *v8;
    struct s_144c96be0_33 *v7;
    struct s_144c96be0_34 *v9;
    struct s_144c96be0_35 *v10;
    uint8_t local_40[8];
    uint8_t local_38[18];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144c96be0_33 *)a1->f0x8_64;
    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v9 = (struct s_144c96be0_34 *)sub_1450bb780(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        sub_1415a7a10(v9->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v8)) + 56)));
    if (v10 != NULL) {
        if (v10->f0x10_32 != 0) {
            sub_144c96730(((struct s_143c4b2b0_1 *)(*(uint64_u *)(v7->f0x8_64 + 96))), ((struct s_14016a100_0 *)(local_40)), ((struct class_1463cd830 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v8)));
            if (*(uint32_u *)local_40 != 0) {
                v11 = *(uint64_u *)local_40;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = v11;
                *(uint16_u *)&local_38[16] = 11;
                sub_1453f8770(v10, ((struct s_140003c30_33 *)(local_38)));
            }
        }
    }
    return;
}
