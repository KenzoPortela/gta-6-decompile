#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144b7d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1404242f0.h"
#include "americas/src/sub_story/game/peds/peds_140424360.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccba0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_141fb5df0.h"
#include "americas/src/sub_story/game/task/ai_142ccdec0.h"
#include "americas/src/sub_story/game/peds/peds_142db63a0.h"
#include "americas/src/sub_story/game/camera/camera_1438cfb70.h"
#include "americas/src/sub_story/game/peds/peds_14471af20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int8_t class_1466de130::vf21()
{
    struct s_144b7d800_32 *v1;
    struct s_144b7d800_33 *v2;
    struct s_140904a20_0 *v3;
    struct s_144f02e30_0 *v4;
    struct s_140916320_1 *v5;
    struct s_144b7dd10_1 *v6;
    uint8_t local_30[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!(this->f0x154_8 != 0), 0)) {
        sub_144ecf9b0();
        return 1;
    }
    if (this->f0x100_64 == 0 || (this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        sub_144ecf9b0();
        return 1;
    }
    v1 = (struct s_144b7d800_32 *)this->f0x10_64;
    if ((uint32_t)sub_144dc06c0(this->f0x150_32) >= 201) {
        v2 = (struct s_144b7d800_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140904a20_0 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                sub_144b7e8b0(this, ((uint64_t)(local_30)), v1);
                this->f0x150_32 = *(uint32_u *)&g_14abbef40;
                sub_140904a20(v3, ((struct s_1409027d0_1 *)(local_30)), 1);
                sub_140efc290(v3, *(uint32_u *)&g_14abbef4c);
            }
        }
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140916320_1 *)sub_144f02e30(v4, 0);
    }
    v6 = (struct s_144b7dd10_1 *)sub_140916320(v1, v5, 0);
    if (v6 != NULL) {
        sub_144b7dd10(this, v6);
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_1466de130::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b7d900_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        v1 = (struct s_144b7d900_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144b7df70(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b7e2c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7dfc0(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b7e620(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b7e4d0(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b7e770(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b7e680(((struct s_1400016d0_33 *)(this->f0x100_64)), v1->f0x9c_32);
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                return 0;
            }
            return 1;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1466de130::vf28()
{
    struct s_144b7d9f0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    struct s_144b7d9f0_33 *v5;
    struct s_144b7d9f0_35 *v6;
    struct s_144b7d9f0_36 *v7;

    v1 = (struct s_144b7d9f0_32 *)this->f0x10_64;
    sub_144b7db60(this, v1);
    v2 = (void *)this->f0x100_64;
    if (((v2 == v1) | (v2 == NULL)) != 0) {
        return 1;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v4 != NULL) {
        v5 = (struct s_144b7d9f0_33 *)sub_144f02e30(v4, 0);
        if (v5 != NULL && *(uint32_u *)(v5->f0x1250_64 + 1152) == 13) {
            if (((uint64_t)(sub_144f3a220(v5->f0xe80_32))) != (uint64_t)v1) {
                return 1;
            }
        }
    }
    v6 = (struct s_144b7d9f0_35 *)sub_144dd79f0(v3);
    if (v6 != NULL) {
        v6->f0x10_8 = v6->f0x10_8 | 8;
        v7 = (struct s_144b7d9f0_36 *)v6->f0x11e8_64;
        if (v7 != NULL) {
            v7->f0x28e2_8 = v7->f0x28e2_8 | 2;
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    return 0;
}

void class_1466de130::vf31()
{
    struct s_144b7dab0_32 *v1;
    uint32_t v2, v4;
    struct s_144b7dab0_33 *v3;
    struct s_144b7dab0_34 *v5;

    v1 = (struct s_144b7dab0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b7dab0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_144b7dab0_34 *)v3->f0x11e8_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v5->f0x2a90_32 = 0;
            v5->f0x2a94_64 = 0xbf800000bf800000;
            v5->f0x2a9c_32 = 0xbf800000;
            *(uint64_u *)(((char *)((void *)v5)) + 0x2aa0) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)v5)) + 0x2aa8) = 0xffffffff;
            v5->f0x2ab0_32 = 256;
            v5->f0x2ab4_16 = 0;
            v5->f0x28e2_8 = v5->f0x28e2_8 & 0xfd;
            v4 = v1->f0x9c_32;
        }
    }
    sub_1411b96e0(v4, 15, 0); return;
}

void sub_144b7db60(struct class_1466de130 *a1, struct s_144b7db60_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140916320_1 *v2;
    struct s_144b7dd10_1 *v3;
    float v4, v12, v13, v15;
    void *v5;
    uint64_t v6, v7, v14;
    int32_t v8;
    uint32_t v9, v10, v11, v16;
    uint32_t local_88;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140916320_1 *)sub_144f02e30(v1, 0);
    }
    v3 = (struct s_144b7dd10_1 *)sub_140916320(a2, v2, 0);
    if (v3 == NULL) {
        v4 = a1->f0x130_f32;
        if (!(v4 > 0.0f)) {
            a1->f0x140_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
        } else {
            a1->f0x144_f32 = v4;
        }
    } else {
        sub_144b7dd10(a1, v3);
        v5 = ((char *)((void *)v2)) + 32;
        a1->f0x154_8 = 1;
        sub_145302dc0(((char *)((void *)a1)) + 256, ((struct s_1400016d0_33 *)(sub_145264c40(((struct class_1465ad8c0 *)(v5)), 0))));
        v6 = a1->f0x100_64;
        if (v6 != 0) {
            v7 = sub_145264da0(v5, ((void *)(v6)));
            sub_1453c3620(((struct class_1465ad3a0 *)(v3)), (uint32_t)v7, ((char *)((void *)a1)) + 304, 0);
        }
        v8 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v5)));
        if (v8 < 1) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = 0;
            v12 = 0.0f;
            v13 = 0.0f;
            do {
                v14 = sub_145264da0(v5, sub_145264c40(((struct class_1465ad8c0 *)(v5)), v11));
                sub_1453c3620(((struct class_1465ad3a0 *)(v3)), (uint32_t)v14, &local_88, 0);
                v15 = as_f32(local_88);
                if (!(v15 > 0.0f)) {
                    v13 = f32_max_x86(v13, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15));
                } else {
                    v12 = f32_max_x86(v12, v15);
                }
                v16 = v11 + 1;
                v11 = v16;
            } while ((uint32_t)v8 != v11);
            v9 = as_u32(v13);
            v10 = as_u32(v12);
        }
        a1->f0x140_32 = v9;
        a1->f0x144_32 = v10;
    }
    return;
}

void sub_144b7dd10(struct class_1466de130 *a1, struct s_144b7dd10_1 *a2)
{
    uint32_t v1, v2, v4, v5, v10, v11;
    float v3, v13, v15, v16, v17;
    uint8_t v6;
    uint128_t v7, v8, v12, v14, v18, v19;
    uint64_t v9;
    struct s_144b7dd10_33 *v20;
    uint8_t local_88[11];

    v1 = a2->f0x4e0_32;
    v2 = a2->f0x4e4_32;
    v3 = a2->f0x4e8_f32;
    v4 = a2->f0x4ec_32;
    v6 = a2->f0x4f4_8;
    v5 = a2->f0x4f0_32;
    *(uint32_u *)&local_88[7] = a2->f0x4fc_32;
    *(uint64_u *)local_88 = a2->f0x4f5_64;
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 1280);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 1296);
    v9 = a2->f0x520_64;
    v10 = a2->f0x528_32;
    v11 = a1->f0x1fc_32;
    if (v11 != -1) {
        if (v4 == v11 && v1 == a1->f0x1f0_32 && v2 == a1->f0x1f4_32 && v5 == a1->f0x200_32 && v6 == a1->f0x204_8 && v10 == a1->f0x238_32) {
            v12 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 528));
            if (!(f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) > 0.05f) && (v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 0.05f))) {
                v14 = v_fsub32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 544));
                if (!(f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)) > 0.05f) && (v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) > 0.05f))) {
                    v16 = a1->f0x1f8_f32;
                    v17 = v3 - v16;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17) > 0.075f)) {
                        if (!(1.0f > v3) || !(v16 >= 1.0f)) {
                            if (!(v3 > 0.0f) || !(0.0f >= v16)) {
                                v18 = v_fsub32x4((uint128_t)v9, (uint128_t)a1->f0x230_64);
                                v19 = v_fmul32x4(v18, v18);
                                if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) > 0.05f)) goto L_b19;
                            }
                        }
                    }
                }
            }
        }
        v20 = (struct s_144b7dd10_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v20 != NULL) {
            v20->f0x10_8 = v20->f0x10_8 | 1;
        }
    }
L_b19:
    a1->f0x1f0_32 = v1;
    a1->f0x1f4_32 = v2;
    a1->f0x1f8_f32 = v3;
    a1->f0x1fc_32 = v4;
    a1->f0x200_32 = v5;
    a1->f0x204_8 = v6;
    a1->f0x205_64 = *(uint64_u *)local_88;
    a1->f0x20c_32 = *(uint32_u *)&local_88[7];
    *(uint128_t *)(((char *)((void *)a1)) + 528) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v8;
    a1->f0x230_64 = v9;
    a1->f0x238_32 = v10;
    return;
}

void sub_144b7df70(struct class_1466de130 *a1, struct s_144b7df70_1 *a2)
{
    if (a1->f0x154_8 == 0) {
        sub_1406294e0(a2, ((struct s_1400016d0_33 *)(a1->f0x100_64)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1411b96e0(a2->f0x9c_32, 15, 1); return;
}

void sub_144b7dfc0(struct class_1466de130 *a1, struct s_144b7dfc0_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2, *v4, *v7, *v23;
    uint16_t v3, v20;
    uint64_t v5, v6, v21, v22;
    struct s_1450cb0e0_0 *v8;
    float v9, v12, v14, v15, v17;
    uint32_t v10, v11, v16, v19;
    bool v13, v18;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint8_t local_918[16];
    uint128_t local_908;
    uint8_t local_8f8[760];
    uint64_t local_548;
    uint8_t local_540[281];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144b7ea10(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x120_32, ((struct s_140341340_1 *)(local_918)));
    v2 = ((char *)((void *)a1)) + 272;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        local_908 = *(uint128_t *)v2;
        ((struct class_1466e0190 *)((struct class_1466e0190 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_918)), &local_908);
        *(uint8_t *)&local_540[280] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        sub_1418bdee0(((struct class_14641c458 *)(local_388)), 7, ((struct s_1418bdee0_2 *)(local_8f8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
        v3 = *(uint16_u *)&local_540[18];
        if (v3 == 0) goto L_b26;
        v4 = *(ptr_u *)&local_540[8];
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 8;
            *(uint64_u *)v7 = 0;
        } while (v5 != v6);
    } else {
        ((struct class_1466e0250 *)((struct class_1466e0250 *)local_8f8))->ctor(1);
        v9 = *(float_u *)local_918;
        v10 = *(uint32_u *)&local_918[12];
        v11 = *(uint32_u *)&local_918[8];
        v12 = *(float_u *)&local_8f8[96];
        v13 = f32_unordered(v9, v12);
        if (!f32_lessgreater(v9, v12) && !v13 && v10 == *(uint32_u *)&local_8f8[108] && v11 == *(uint32_u *)&local_8f8[104]) {
            v14 = *(float_u *)&local_918[4];
            v15 = *(float_u *)&local_8f8[100];
            if (v14 == v15) goto L_144b7e08e;
        }
        v16 = *(uint32_u *)&local_918[4];
        *(float_u *)&local_8f8[96] = v9;
        *(uint32_u *)&local_8f8[100] = v16;
        *(uint32_u *)&local_8f8[108] = v10;
        *(uint32_u *)&local_8f8[104] = v11;
    L_144b7e08e:
        *(uint32_u *)&local_8f8[756] = 0x3f800000;
        v17 = a1->f0x148_f32;
        v18 = f32_unordered(v17, 3.4028235e38f);
        if (!f32_lessgreater(v17, 3.4028235e38f) && !v18) {
            v17 = as_f32((uint32_t)sub_140a00000(a2->f0x9c_32));
        }
        *(float_u *)&local_540[216] = v17;
        v19 = *(uint32_u *)&local_540[260];
        *(uint32_u *)&local_540[260] = a1->f0x14c_8 == 0 ? (v19 & 0xffffffbc) | 3 : v19 | 0x43;
        *(uint8_t *)&local_540[33] = *(uint8_t *)&local_540[33] | 0x20;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        sub_141322550(((struct class_14641c458 *)(local_388)), 8, ((struct s_141322550_2 *)(local_8f8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
        v20 = *(uint16_u *)&local_540[18];
        if (v20 == 0) goto L_b26;
        v4 = *(ptr_u *)&local_540[8];
        v21 = (uint32_t)v20 << 3;
        v22 = 0;
        do {
            v23 = ((char *)(v4)) + v22;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, v23);
            }
            v22 = v22 + 8;
            *(uint64_u *)v23 = 0;
        } while (v21 != v22);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
L_b26:
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
    if (v25 != NULL) {
        sub_1450cb0e0(v25, local_540);
    }
    *(uint64_u *)local_540 = 0;
    v26 = (struct s_1450cb0e0_0 *)local_548;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, &local_548);
    }
    return;
}

void sub_144b7e2c0(struct class_1466de130 *a1, struct s_144b7e2c0_1 *a2)
{
    struct s_144b7e2c0_32 *v1;
    struct s_140904a20_0 *v2;
    uint64_t v3, v6, v8, v9, v11;
    struct s_140424360_1 *v4;
    uint128_t v5;
    uint32_t v7, v10, v13, v14;
    float v12;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint8_t local_60[56];

    v1 = (struct s_144b7e2c0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (a1->f0x154_8 == 0) {
            v2 = (struct s_140904a20_0 *)v1->f0x11e8_64;
            if (v2 != NULL) {
                *(uint16_u *)&local_60[1] = 257;
                *(uint64_u *)&local_60[12] = 0;
                *(uint8_t *)&local_60[3] = 0;
                *(uint64_u *)&local_60[20] = 0;
                *(uint64_u *)&local_60[28] = 0x3f80000000000000;
                *(uint64_u *)&local_60[36] = 0x1ffff3f800000;
                *(uint64_u *)&local_60[44] = 0;
                *(uint32_u *)&local_60[52] = 0;
                v3 = a1->f0x140_64;
                *(uint32_u *)&local_60[4] = (uint32_t)(v3 >> 32);
                *(uint32_u *)&local_60[8] = v3;
                *(uint8_t *)local_60 = 1;
                sub_14160def0(v2, local_60);
                sub_144b7e8b0(a1, ((uint64_t)(local_70)), a2);
                a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
                sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_70)), 1);
            }
            v4 = (struct s_140424360_1 *)a1->f0x100_64;
            v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_88 = v5;
            if ((uint8_t)sub_144b7e9d0(&local_88, &local_98) == 0) {
                sub_140424360(a2, v4);
            }
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344))) != 0) {
            v6 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return;
        }
    }
    sub_144b7e7a0(((void *)(a1->f0x100_64)), a2);
    if (a1->f0x155_8 == 1) {
        v6 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return;
    }
    v7 = a1->f0x240_32;
    if (v7 != 0) {
        if ((uint8_t)sub_144db7770(v7) == 0) {
            return;
        }
    }
    v8 = sub_140cb1280(a2, ((struct s_1400016d0_33 *)(a1->f0x100_64)), 1, 0);
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v12 = (float)(int32_t)((uint32_t)v11 & 0x7fff);
    if ((uint8_t)v8 == 0) {
        v13 = *(uint16_u *)&g_14a9519cc;
        v14 = *(uint16_u *)&g_14a9519ca;
    } else {
        v13 = *(uint16_u *)&g_14a9519c8;
        v14 = *(uint16_u *)&g_14a9519c6;
    }
    *(uint64_u *)&g_146df5b88 = v11;
    a1->f0x240_32 = v10 + v14 + f32_to_i32_trunc((float)(int32_t)(v13 - v14) * 3.0517578e-5f * v12);
    return;
}

void sub_144b7e4d0(struct class_1466de130 *a1, struct s_144b7e4d0_1 *a2)
{
    struct s_144b7e4d0_32 *v1;
    struct s_144b7e4d0_33 *v2;
    uint32_t v3, v5, v6, v15;
    struct s_144b7e4d0_34 *v4;
    uint64_t v7, v8, v10, v11, v12, v13, v16;
    struct s_144b7e4d0_35 *v9;
    bool v14;
    void *v17, *v18;

    a1->f0x155_8 = 0;
    v1 = (struct s_144b7e4d0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144b7e4d0_33 *)sub_142db63a0(((struct class_146628a10 *)(v1->f0x650_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x6d0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)), 0)) {
        return;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            sub_14471ccb0(((struct class_14666c3e0 *)(v18)), v8);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            sub_1438cfb70(v2, 0); return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_144b7e620(struct class_1466de130 *a1, struct s_144b7e620_1 *a2)
{
    struct s_144b7e620_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v1 = (struct s_144b7e620_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if (v1->f0x898_64 != 0) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    v2 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b7e680(struct s_145224ba0_1 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
        v2 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4b8[112] = 0;
        *(uint64_u *)&local_4b8[136] = v2;
        *(uint64_u *)&local_4b8[120] = 0;
        *(uint32_u *)&local_4b8[160] = 0xbf800000;
        *(uint32_u *)&local_4b8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4d8)), a1);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    return;
}

void sub_144b7e770(struct class_1466de130 *a1, struct s_144b7e7a0_1 *a2)
{
    sub_144b7e7a0(((void *)(a1->f0x100_64)), a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

uint64_t sub_144b7e7a0(void *a1, struct s_144b7e7a0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint8_t local_b8[16];
    uint8_t local_a8[144];

    sub_144b7e800(a1, local_b8, a2);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        v1 = (struct s_14529f360_0 *)sub_1454198e0(((struct s_140341340_1 *)(sub_140922090(v1, ((struct class_1461bf888 *)(local_a8))))), a2);
    }
    return (uint64_t)v1;
}

void sub_144b7e800(void *a1, void *a2, struct s_144b7e800_2 *a3)
{
    struct s_144b7e800_32 *v1;
    void *v2;
    uint128_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144b7e800_32 *)sub_144dd79f0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)(v2)) + 0x27a0);
            local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            *(uint128_t *)a2 = v_fadd32x4(v_fsub32x4(v3, local_38), local_48);
            return;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, a2);
    return;
}

void sub_144b7e8b0(struct class_1466de130 *a1, uint64_t a2, struct s_144b7e8b0_2 *a3)
{
    struct s_144f02e30_0 *v1;
    struct s_140916320_1 *v2;
    struct s_144b7e8b0_32 *v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_78[16];
    uint8_t local_68[16];

    sub_144b7e800(((void *)(a1->f0x100_64)), local_78, a3);
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140916320_1 *)sub_144f02e30(v1, 0);
    }
    v3 = (struct s_144b7e8b0_32 *)sub_140916320(a3, v2, 0);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v5 = v3->f0x9a9_8;
        v4 = v3->f0x4cc_32 == 2;
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 2352);
    }
    v7 = a1->f0x134_32;
    sub_144b7ea10(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x120_32, ((struct s_140341340_1 *)(local_68)));
    sub_1409177d0(a2, a3, ((struct s_1400016d0_33 *)(a1->f0x100_64)), ((uint64_t)(local_68)), v7 ^ 0x80000000, (uint32_t)(v6 >> 32), ((uint64_t)(local_78)), 1, v5, v4);
    return;
}

int8_t sub_144b7e9d0(void *a1, void *a2)
{
    uint128_t v1;
    bool v2;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    v2 = 0.5625f > as_f32((uint32_t)sub_1404242f0(&local_18, &local_28));
    return v2;
}

void sub_144b7ea10(struct s_141322380_1 *a1, uint128_t a2, struct s_144b7ea10_2 *a3)
{
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        sub_141322380(a3, a1); return;
    }
    a3->f0x0_32 = a2;
    a3->f0x8_64 = 0x500000000;
    sub_1409c7a60(a3, a2);
    a3->f0x4_32 = 0x3f000000;
    return;
}
