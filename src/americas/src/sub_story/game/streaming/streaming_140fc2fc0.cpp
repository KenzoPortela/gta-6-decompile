#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/control/control_1403d5710.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411712c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_14155f490.h"
#include "americas/src/sub_story/game/stats/stats_1418b3140.h"
#include "americas/src/sub_story/game/task/ai_14346a870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

int32_t class_14640cc30::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140fc3020_1 *v2;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else if (a2 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140fc3020_1 *)this->f0x10_64;
        if (a3 == 1) {
            return sub_140fc3090(this, v2);
        }
        if (a3 == 0) {
            sub_140fc3c90(this, v2);
            v1 = 0;
        } else if (a3 != 2) {
            v1 = 0;
        } else {
            sub_140fc3020(this, v2);
            v1 = 0;
        }
    }
    return v1;
}

void sub_140fc3020(struct class_14640cc30 *a1, struct s_140fc3020_1 *a2)
{
    struct s_140fc33c0_0 *v1;

    v1 = (struct s_140fc33c0_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140fc33c0(v1);
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 488)));
    sub_140fc3070(a1, a2); return;
}

void sub_140fc3070(struct class_14640cc30 *a1, struct s_140fc3070_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0); return;
}

int32_t sub_140fc3090(struct class_14640cc30 *a1, struct s_140fc3090_1 *a2)
{
    struct s_140fc3090_32 *v1;
    uint32_t v2, v6;
    struct s_140fc3090_33 *v3, *v17;
    uint128_t v4, v11;
    struct s_140aefa20_0 *v5;
    struct s_140fc3090_34 *v7;
    void *v8, *v10, *v12;
    struct s_140fc3090_35 *v9;
    struct s_140fc3090_36 *v13;
    v256_t v14, v15;
    uint64_t v16;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[25];
    uint8_t local_398[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140fc3090_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v1->f0x16e_8 = v1->f0x16e_8 | 0x10;
    if ((uint8_t)sub_140aefb50(((struct class_1463ca1c0 *)(a1))) == 0) {
        v3 = (struct s_140fc3090_33 *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) != 0 || (a1->f0xca_8 & 1) != 0 || (v3->f0xd0_32 & 0x7ff) != 46) {
            v4 = *(uint64_u *)&g_14aaf3f98;
            v5 = (struct s_140aefa20_0 *)a1->f0x10_64;
            local_3e8 = *(uint64_u *)&g_14aaf3fa0;
            local_3d8 = v4;
            sub_140aef9d0(v5, &local_3d8, &local_3e8);
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v6 = a2->f0x9c_32;
        v7 = (struct s_140fc3090_34 *)sub_1450b03f0(v6);
        if (v7 != NULL) {
            if ((v7->f0xfa_8 & 0xfe) == 10) {
                v8 = (void *)sub_144dd79f0(v6);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_4(32, 0xffffffff, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_3b8)), 0))), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
            }
        }
    }
    v9 = (struct s_140fc3090_35 *)sub_140fc33d0(((struct class_1463ca1c0 *)(a1)));
    v10 = ((char *)((void *)v9)) + 64;
    sub_140fc33c0(v1);
    v1->f0x1280_f32 = v9->f0x38_f32 * v1->f0x1280_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v10, a2,   &v11);
    v12 = ((char *)((void *)a1)) + 488;
    *(uint128_t *)local_3b8 = 0;
    *(uint64_u *)&local_3b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_3b8[24] = 2;
    sub_144e2d0f0(local_3b8, v11);
    sub_144fb8210(((struct s_140030e40_0 *)(local_3b8)), local_3c8, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v12)), ((uint64_t)(local_3c8)));
    sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v11);
    v13 = (struct s_140fc3090_36 *)sub_140fc34e0(((struct class_1465f5630 *)(a1)));
    if (v13 != NULL) {
        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_3b8))->ctor_3(v9);
        v13->f0x50_32 = *(uint32_u *)&local_3b8[16];
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v13)) + 96)), ((struct s_140792d60_1 *)(local_398)));
        v14 = *(v256_u *)&local_398[132];
        *(v256_u *)(((char *)((void *)v13)) + 208) = *(v256_u *)&local_398[112];
        *(v256_u *)(((char *)((void *)v13)) + 228) = v14;
        v15 = *(v256_u *)&local_398[192];
        *(v256_u *)(((char *)((void *)v13)) + 272) = *(v256_u *)&local_398[176];
        *(v256_u *)(((char *)((void *)v13)) + 288) = v15;
    }
    v16 = sub_140fc3440(((struct class_1466e16d8 *)(v10)), a2, v11);
    a1->f0x218_8 = v16;
    if ((uint8_t)sub_140fc3560(a1, (uint8_t)v16, v9->f0x110_32) != 0) {
        if (a1->f0x68_32 == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v17 = (struct s_140fc3090_33 *)a1->f0x20_64;
        if (v17 == NULL || (a1->f0xca_8 & 1) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        if ((v17->f0xd0_32 & 0x7ff) != 46) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    } else if (v9->f0x31_8 == 1) {
        sub_140fc37f0(a1, a2, ((struct s_140fc37f0_2 *)(v10)), v9->f0x34_32);
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_140fc33c0(struct s_140fc33c0_0 *a1)
{
    a1->f0x1280_32 = 0x417b53d2;
    return;
}

void *sub_140fc33d0(struct s_140fc33d0_0 *a1)
{
    struct s_140fc33d0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_140fc33d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x8d94c7a6)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

int8_t sub_140fc3440(struct s_140914160_0 *a1, struct s_140fc3440_1 *a2, uint128_t a3)
{
    uint128_t v1;

    v1 = sub_140914160(a1, a2);
    return sub_140fc3660(a2->f0x9c_32, a3, v1);
}

void sub_140fc3480(struct s_140aefa20_0 *a1, uint128_t a2)
{
    struct s_144e2c710_0 *v1;
    uint8_t local_48[25];

    v1 = (struct s_144e2c710_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        sub_144e2d0f0(local_48, a2);
        sub_144e2c710(v1, ((struct s_144e2c710_1 *)(local_48)));
    }
    return;
}

void *sub_140fc34e0(struct class_1465f5630 *a1)
{
    struct s_140fc34e0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_140fc34e0_33 *v3;
    int32_t v4;
    struct s_140fc34e0_34 *v5;
    void *v6;

    v1 = (struct s_140fc34e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140fc34e0_33 *)sub_145418c10(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x190_32 + 1;
    if ((int32_t)v3->f0x8c_32 <= v4) {
        return NULL;
    }
    v5 = (struct s_140fc34e0_34 *)sub_145091bf0(v3, (uint32_t)v4);
    if (v5->f0x68_32 == 6) {
        v6 = (void *)v5->f0x48_64;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x804c7284)   != 0) {
                return v6;
            }
        }
    }
    return NULL;
}

int32_t sub_140fc3560(struct class_14640cc30 *a1, uint8_t a2, int32_t a3)
{
    uint64_t rsi;
    float v1;
    uint32_t v2, v3;
    struct s_140fc3560_33 *v4;
    struct s_140fc3560_34 *v5;
    uint64_t v6, v8, v9;
    struct s_1402648b0_0 *v7;

    if (a3 > -1) {
        v1 = (float)a3 * 0.001f;
    } else {
        v1 = -1.0f;
    }
    if (!(v1 >= 0.0f)) {
        return 0;
    }
    if (v1 > 0.0f) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a1->f0xd8_f32 >= v1);
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 0) {
        return v2;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (struct s_140fc3560_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140fc3560_34 *)sub_144da10f0(v3);
    if (v4->f0x62f9_8 != 1 || v4->f0x28d8_64 == 0 || (*(uint8_t *)(v5->f0x580_64 + 202) & 4) != 0 || v4->f0x6264_32 <= a1->f0x1e0_32) {
        return 0;
    }
    v6 = sub_144e6ea40(v3);
    if (v6 != 0) {
        v7 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v6)));
        v8 = sub_1402648b0(v7, 0x6e2a4a53);
        v9 = sub_1402648b0(v7, 0x5e84e55);
        if ((uint32_t)v8 == 1 && (uint32_t)v9 != 2) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140fc3660(uint32_t a1, uint128_t a2, float a3)
{
    struct s_140fc3660_32 *v1;
    uint8_t v2;
    struct s_140fc3660_33 *v3;
    uint32_t v4;
    uint128_t v5, v8, v10, v12, v14, v15;
    float v6, v7, v9, v11, v13;
    struct s_140fc3660_34 *v16;
    uint128_t local_78;

    v1 = (struct s_140fc3660_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140fc3660_33 *)sub_144ecfea0(v1);
        v4 = v3->f0x10_32;
        local_78 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v4, 1,   &v5);
        v6 = as_f32((uint32_t)v5) - v1->f0x1510_f32;
        v7 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + 6.2831855f), 0, 32)), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32)));
        v8 = insert128(a2, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = f32_max_x86(as_f32((uint32_t)v8), v7);
        v10 = insert128(v8, as_u32(v9), 0, 32);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v9, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        v15 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + 3.1415927f), v10, v14), v14);
        if (v1->f0x62f9_8 != 1) {
            v16 = (struct s_140fc3660_34 *)__clobbered_rax;
        } else {
            v16 = (struct s_140fc3660_34 *)v1->f0x28d8_64;
            if (v16 != NULL) {
                return !(f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > f32_max_x86(v16->f0x50_f32, a3));
            }
        }
        v2 = a3 >= f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15));
    }
    return v2;
}

void sub_140fc37f0(struct class_14640cc30 *a1, struct s_140fc37f0_1 *a2, struct s_140fc37f0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_448[16];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        if (sub_1450718b0(a2, 1) == 0) {
            return;
        }
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    *(uint32_u *)&local_438[144] = 0xc0c4b22a;
    if (a3->f0x90_8 != 1) {
        sub_140fc3aa0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(local_448)), a3);
        sub_145338810(((struct s_1401013c0_1 *)(local_438)), local_448);
        v1 = 0;
    } else {
        sub_140fc3930(((struct s_1400ff690_0 *)(local_438)), ((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a3)) + 32))));
        v1 = 1;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_438))) != 0) {
        sub_140908a10(((struct s_140908a10_0 *)(local_298)), v1, a4 != -1 ? a4 : 12, 5000, ((uint64_t)(local_438)), 0, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 512, ((struct s_1401013c0_1 *)(local_298)), 1);
        sub_1452a2430(local_110);
    }
    sub_1452a2430(local_2b0);
    return;
}

int32_t sub_140fc3930(struct s_140fc3930_0 *a1, struct s_140fc3930_1 *a2)
{
    uint32_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | (a2->f0x10_32 & 0x7f);
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (a2->f0x14_8 & 1);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v1 = a2->f0x30_32;
    a1->f0x30_32 = v1;
    return v1;
}

void class_1466e16d8::ctor_3(void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    v2 = *(uint64_u *)&g_14a955128;
    this->f0x90_8 = 0;
    this->f0xa8_64 = v2;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    sub_140fc3a50(this, ((struct s_140003340_34 *)(((char *)(a2)) + 64))); return;
}

void sub_140fc3a50(struct class_1466e16d8 *a1, struct s_140fc3a50_1 *a2)
{
    v256_t v1;

    a1->f0x10_32 = a2->f0x10_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 32)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)a1)) + 164) = v1;
    return;
}

void sub_140fc3aa0(struct s_140fc3aa0_0 *a1, struct s_140fc3aa0_1 *a2, struct s_140fc3be0_0 *a3)
{
    uint128_t v1, v6, v7, v8, v9, v10;
    struct s_140fc3aa0_32 *v2;
    float v3, v5;
    struct s_140fc3aa0_33 *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = local_58;
    local_78 = v1;
    sub_140fc3be0(a3, &local_88, &local_78);
    v2 = (struct s_140fc3aa0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_140fc3aa0_33 *)v2->f0x928_64;
        if (v4 == NULL) {
            v3 = 0.0f;
        } else {
            if ((uint8_t)(v4->f0xc_8 - 3) < 254) {
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4));
            } else {
                v5 = v4->f0xb0_f32;
            }
            v3 = v5 * 0.5f;
        }
    }
    v6 = v_fsub32x4(local_88, v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0, 0, 1, 6, 3), u128(0x4170000041700000, 0x4170000041700000), v1);
    a2->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) + v3;
    return;
}

void sub_140fc3be0(struct s_140fc3be0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4;

    if (a1->f0x90_8 == 1) {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 32)), a2, 0); return;
    }
    v1 = a1->f0x10_32;
    v2 = *(uint128_t *)a3;
    v3 = cosf(v1);
    v4 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4));
    return;
}

void sub_140fc3c90(struct class_14640cc30 *a1, struct s_140fc3c90_1 *a2)
{
    struct s_140fc3c90_32 *v1;
    struct s_140fc3c90_33 *v2;
    void *v3, *v4, *v8;
    v256_t v5, v6, v7, v9;
    uint8_t local_4e8[84];
    uint8_t local_488[224];
    uint8_t local_398[20];
    uint8_t local_378[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x1e0_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140fc3c90_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140c3e1c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 488)), 0x8213c96, ((struct s_14002fc40_0 *)(v1)));
        v1->f0x16e_8 = v1->f0x16e_8 | 0x10;
    }
    v2 = (struct s_140fc3c90_33 *)sub_140fc3f00(((struct class_1463ca1c0 *)(a1)));
    if (v2->f0x30_8 == 1) {
        sub_140fc41e0(a1, a2);
    }
    if (v2->f0xd0_8 == 1) {
        if ((uint8_t)sub_140fc3ed0(a2->f0x9c_32) == 0) {
            v3 = ((char *)((void *)v2)) + 64;
            sub_1418b3140(((struct class_1466e16d8 *)(v3)), v2->f0xe4_8, v2->f0xe8_32, v2->f0xec_32, 0x3db2b8c2, 0x3e32b8c2);
            sub_14125bcc0(((struct class_1466e16d8 *)(v3)), 0.08726646f);
            v4 = ((char *)((void *)v2)) + 96;
            sub_140792d60(((struct class_1464029b0 *)(v4)), ((struct s_140792d60_1 *)(v4)));
        }
    }
    ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_4e8))->ctor(0, 0);
    *(uint32_u *)&local_4e8[60] = v2->f0x3c_32;
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_398))->ctor_3(v2);
    *(uint32_u *)&local_4e8[80] = *(uint32_u *)&local_398[16];
    sub_140792d60(((struct class_1464029b0 *)(local_488)), ((struct s_140792d60_1 *)(local_378)));
    v5 = *(v256_u *)&local_378[132];
    v6 = *(v256_u *)&local_378[176];
    v7 = *(v256_u *)&local_378[192];
    *(v256_u *)&local_488[112] = *(v256_u *)&local_378[112];
    *(v256_u *)&local_488[132] = v5;
    *(v256_u *)&local_488[176] = v6;
    *(v256_u *)&local_488[192] = v7;
    v8 = (void *)sub_144dd79f0(a2->f0x9c_32);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_5(((struct s_140fc4060_1 *)(local_4e8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_398)), 0))), 0);
    a1->f0x230_32 = v2->f0x50_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 576)), ((struct s_140792d60_1 *)(((char *)((void *)v2)) + 96)));
    v9 = *(v256_u *)&v2->f0xe4_8;
    *(v256_u *)(((char *)((void *)a1)) + 688) = *(v256_u *)&v2->f0xd0_8;
    *(v256_u *)(((char *)((void *)a1)) + 708) = v9;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    sub_144ecf9b0();
    return;
}

int32_t sub_140fc3ed0(uint32_t a1)
{
    struct s_140fc3ed0_32 *v1;

    v1 = (struct s_140fc3ed0_32 *)sub_1451cc460(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452471c0(((struct s_1400c9040_32 *)(v1->f0xa0_64)), 3);
}

void *sub_140fc3f00(struct s_140fc3f00_0 *a1)
{
    struct s_140fc3f00_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_140fc3f00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x8d94c7a6)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

struct class_14641c458 *class_14641c458::ctor_5(struct s_140fc4060_1 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_140fc4060(a2);
    return this;
}

int32_t class_14641c458::sub_140fc4060(struct s_140fc4060_1 *a2)
{
    struct s_140fc4060_32 *v1, *v11;
    struct s_140fc4060_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8, v15;
    void *v10, *v12;
    v256_t v13, v14;

    v1 = (struct s_140fc4060_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 6) {
        this->f0x2f0_32 = 6;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1465f62b0;
            *(uint128_t *)(((char *)((void *)v11)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v12 = ((char *)((void *)v11)) + 64;
            *(ptr_u *)v12 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v11)) + 80) = a2->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v11)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 96)));
            v13 = *(v256_u *)(((char *)((void *)a2)) + 228);
            *(v256_u *)(((char *)((void *)v11)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 208);
            *(v256_u *)(((char *)((void *)v11)) + 228) = v13;
            *(ptr_u *)v12 = (void *)&g_1466e16d8;
            v14 = *(v256_u *)(((char *)((void *)a2)) + 272);
            *(v256_u *)(((char *)((void *)v11)) + 288) = *(v256_u *)(((char *)((void *)a2)) + 288);
            *(v256_u *)(((char *)((void *)v11)) + 272) = v14;
            *(uint8_t *)(((char *)((void *)v11)) + 324) = a2->f0x144_8;
            v15 = a2->f0x140_32;
            *(uint32_u *)(((char *)((void *)v11)) + 320) = v15;
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return v15;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_140fc41e0(struct class_14640cc30 *a1, struct s_140fc41e0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        sub_141171300(a1);
        a1->f0x1e4_8 = 1;
        a1->f0x208_64 = (uint64_t)a2;
        a1->f0x210_64 = (uint64_t)a1;
        v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v1 != 0) {
            sub_14155f490(((void *)(v1 + 8144)), ((uint64_t)(sub_14346a870)), ((char *)((void *)a1)) + 520); return;
        }
    }
    return;
}
