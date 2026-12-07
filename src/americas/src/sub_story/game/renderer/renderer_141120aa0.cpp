#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e60.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144695320.h"
#include "americas/src/sub_story/game/renderer/renderer_144695350.h"
#include "americas/src/sub_story/game/physics/physics_1448925a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void class_146705a30::sub_141120aa0(uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    void *v1;
    struct s_141120aa0_33 *v2;
    struct s_141120aa0_34 *v3;
    struct s_141120aa0_44 *v4;
    struct s_141120aa0_32 *v5;
    uint64_t v6, v10, v19, v20;
    struct s_1418bb740_0 *v7;
    struct s_141120aa0_48 *v8;
    uint8_t v9;
    struct s_141120aa0_49 *v11;
    struct s_141120aa0_47 *v12;
    struct s_141120aa0_41 *v13;
    struct s_141120aa0_42 *v14;
    struct s_141120aa0_43 *v15;
    float v16;
    struct s_141120aa0_39 *v17;
    struct s_141120aa0_40 *v18;
    struct s_141120aa0_36 *v21;
    struct s_141120aa0_38 *v22;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_68);
    v2 = ((struct s_141120aa0_33 *)(*(ptr_u *)local_68));
    v3 = (struct s_141120aa0_34 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL) {
        if (((a2 ^ 1) | (v3->f0x30_8 != 3)) == 0) {
            v4 = (struct s_141120aa0_44 *)sub_144da10f0(v3->f0x9c_32);
            sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_68);
            if ((uint8_t)a3 == 0) {
                if ((uint8_t)sub_1453597b0(((void *)(*(uint64_u *)(*(uint64_u *)local_68 + 8))), 2) != 0) {
                    v5 = (struct s_141120aa0_32 *)((uint64_t (*)(FD_ANYARGS))sub_1413f0110)(this, 2);
                    if (v5 != NULL) {
                        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_58);
                        sub_1454f86a0(((struct s_140005030_32 *)(local_68)), *(uint32_u *)(*(uint64_u *)local_58 + 96), 0);
                        v6 = v5->f0xa70_64;
                        if (*(uint32_u *)local_68 == (uint32_t)v6 && *(uint32_u *)&local_68[4] == (uint32_t)(v6 >> 32)) {
                            v5->f0xb2b_8 = v5->f0xb2b_8 | 0x10;
                        }
                        if ((v5->f0xd0_32 & 0x3c000) != 0xc000) {
                            ((void (*)(FD_ANYARGS))sub_1413f06b0)(v5, this->f0x160_64, 0);
                        }
                    }
                    if (v4 != NULL) {
                        sub_141121d40(((void *)(v4->f0x650_64)), 0);
                        sub_141121d40(((void *)(v4->f0x650_64)), 2);
                        sub_141121d40(((void *)(v4->f0x650_64)), 1);
                    }
                    v7 = (struct s_1418bb740_0 *)sub_144fdf400(v3->f0x9c_32);
                    if (v7 != NULL) {
                        sub_1418bb740(v7);
                    }
                }
            }
            v8 = (struct s_141120aa0_48 *)sub_14130ca10();
            if (v8 != NULL) {
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v8))->ctor(256, 0);
            }
            v8->f0x10_64 = (uint64_t)v3;
            v9 = a5;
            VCALL(v8, 41)(v8);
            VCALL(v8, 39)(v8);
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v8))->vf83(((struct class_1463ca1c0 *)(this->f0x160_64)));
            v10 = v8->f0x130_64;
            if (!((v10 >> 28) & 1)) {
                v8->f0x130_64 = v10 | 0x10000000;
            }
            sub_144695320(v8, (uint8_t)a4);
            sub_144695350(v8, v9 ^ 1);
            *(ptr_u *)local_68 = v8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 75))(v2, local_68, 0)   == 0) {
                if (*(uint64_u *)local_68 == 0) {
                    return;
                }
                sub_141aed920(v8);
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                sub_1455060a0(v11, v8);
                if (v11->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v11, v8);
                return;
            }
            v12 = (struct s_141120aa0_47 *)this->f0x160_64;
            if ((v12->f0xd0_32 & 0x7ff) != 1) {
                return;
            }
            if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) == 0) {
                return;
            }
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
            v12->f0xab4_32 = (uint32_t)sub_141120f90(this, ((struct s_14023cbc0_0 *)(local_40)));
            goto L_b12;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        if ((*(uint8_t *)(this->f0x8_64 + 154) & 0x20) != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 3) {
                v13 = (struct s_141120aa0_41 *)sub_140383930(v2->f0x110_32);
                if (v13 != NULL) {
                    v14 = (struct s_141120aa0_42 *)sub_144eb3750(v13->f0x9c_32);
                    if (v14 != NULL) {
                        v15 = (struct s_141120aa0_43 *)sub_144da10f0(v14->f0x9c_32);
                        if (v15 != NULL) {
                            if (sub_145203960(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 123, 1) != 0) {
                                this->f0x150_8 = this->f0x150_8 | 4;
                                sub_1448926b0(v14, v13);
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
        sub_1454f86a0(((struct s_140005030_32 *)(local_58)), *(uint32_u *)(local_48 + 96), 0);
        sub_140073530(((struct class_14670d520 *)(local_68)), *(uint32_u *)local_58, *(uint32_u *)&local_58[4]);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
            sub_1411210b0(((struct s_140014c20_0 *)(local_68)), v2->f0x84_32);
        }
        v16 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf52)(this));
        if (v16 == 0.0f) {
            if ((uint8_t)sub_1453597b0(((void *)(v2->f0x8_64)), 2) != 0 && (*(uint8_t *)(this->f0x8_64 + 152) & 0x11) == 0) {
                v17 = (struct s_141120aa0_39 *)((uint64_t (*)(FD_ANYARGS))sub_144eae890)(v2->f0x110_32, 2);
                if (v17 != NULL) {
                    v18 = (struct s_141120aa0_40 *)sub_1450bd950(v17->f0x9c_32);
                    if (v18 != NULL) {
                        v18->f0x11_8 = v18->f0x11_8 & 0xfe;
                    }
                }
            }
        }
    }
    v19 = this->f0x160_64;
    *(uint64_u *)local_68 = v19;
    if (v19 == 0) {
        return;
    }
    v20 = VCALL(v2, 75)(v2, local_68, 0);
    v21 = ((struct s_141120aa0_36 *)(*(ptr_u *)local_68));
    if ((uint8_t)v20 == 0) {
        if (v21 == NULL) {
            return;
        }
        VCALL(v21, 0)(v21, 1);
        sub_1454d6430(((char *)((void *)this)) + 352, 0);
        return;
    }
    if ((v21->f0xd0_32 & 0x7ff) != 1) {
        return;
    }
    if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) == 0) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
    v21->f0xab4_32 = (uint32_t)sub_141120f90(this, ((struct s_14023cbc0_0 *)(local_50)));
L_b12:
    v22 = (struct s_141120aa0_38 *)sub_1406663a0(v3->f0x9c_32);
    if (v22 == NULL) {
        return;
    }
    v22->f0x141_8 = v22->f0x141_8 | 2;
    return;
}

uint128_t sub_141120f90(struct class_146705a30 *a1, struct s_1450fcf60_0 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9;
    uint64_t v4;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[48];

    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_60);
    sub_1450fcf60(a2, local_58, ((void *)(local_60)));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)local_58 + 8) + 64);
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_58[12] = 0x3f800000;
    *(uint64_u *)&local_58[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_58[40] = 0x3f8000003f800000;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_68);
    ((struct class_146705a30 *)(a1))->sub_1403818a0(((struct s_14007c4d0_32 *)(local_58)), 0);
    v6 = *(uint128_t *)&local_58[16];
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v6)));
    return v_shuffle64x2(v9, v9, 1, 2);
}

void sub_1411210b0(struct s_1411210b0_0 *a1, uint32_t a2)
{
    struct s_1411210b0_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1411210b0_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (v1->f0x40_64 != 0 || ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0)) {
        sub_141c86e60(((struct class_1463cd830 *)(v1)), a2);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}
