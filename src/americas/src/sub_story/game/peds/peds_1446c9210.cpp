#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446c9210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/script/script_1446b4df0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14666cc60::vf21()
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0xc0000) {
        v2 = *(uint32_u *)(this->f0x10_64 + 156);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 336);
        sub_1446ca250(v2, &local_28);
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0xc0000);
    sub_144ecf9b0();
    return v3;
}

int32_t class_14666cc60::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c9580(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446c9500(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c9620(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446c9600(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c96c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c96a0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1446c99d0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_1446c9920(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446c9750(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_14666cc60::vf28()
{
    struct s_1446c9360_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446c9360_32 *)this->f0x10_64;
    v2 = (uint8_t)sub_1446c94b0(v1, ((struct class_1462e6510 *)(sub_144dd7510(v1->f0x9c_32)))) ^ 1;
    return v2;
}

uint64_t class_14666cc60::vf31()
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_1446c9390_33 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1446c9390_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x14_32;
        if ((v5 >> 16) & 1) {
            v3->f0x14_32 = v5 & 0xfffeffff;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 48);
            }
        }
        v3->f0x552_8 = v3->f0x552_8 & 0xfd;
        v3->f0x7f8_32 = 0;
        v4 = *(uint32_u *)v1;
    }
    v6 = sub_144dd7510(v4);
    if (__builtin_expect(!!(v6 != 0), 1)) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1446c9460;
        local_38 = v6;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v6 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    }
    return v6;
}

int32_t class_14666cc60::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

struct s_1446c9460_16 *sub_1446c9460(void *a1)
{
    struct s_1446c9460_16 *v1;
    uint32_t v2;

    v1 = (struct s_1446c9460_16 *)sub_1450572a0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 16) & 1) {
            v1->f0x10_32 = v2 & 0xfffeffff;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 16)));
            }
        }
    }
    return v1;
}

int8_t sub_1446c94b0(void *a1, struct s_1446c94b0_1 *a2)
{
    uint64_t v1, v2;

    if (a2 != NULL) {
        v1 = sub_144eb3780(a2->f0x9c_32);
        if (((a1 == NULL) | (v1 == 0)) == 0) {
            v2 = ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
            return v2 == (uint64_t)a1;
        }
    }
    return 0;
}

void sub_1446c9500(struct class_14666cc60 *a1)
{
    struct s_1446c9500_32 *v1;
    struct s_1446c9500_33 *v2;
    uint32_t v3;
    uint128_t local_28;

    v1 = (struct s_1446c9500_32 *)a1->f0x10_64;
    v2 = (struct s_1446c9500_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (!((v3 >> 16) & 1)) {
            v2->f0x14_32 = v3 | 0x10000;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 48);
                v1 = (struct s_1446c9500_32 *)a1->f0x10_64;
            }
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    if ((uint8_t)sub_1446ca1d0(v1, &local_28) != 0) {
        a1->f0x160_8 = 1;
    }
    return;
}

void sub_1446c9580(struct class_14666cc60 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446c9580_33 *v2;
    struct s_1446c9580_34 *v5;
    struct s_1446c9580_35 *v6;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1446c9580_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        v3 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v3 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_1446c9580_34 *)sub_144f80af0(v4);
    if (v5 == NULL || (int8_t)v5->f0x7e8_8 > -1) {
        v3 = 4;
    } else {
        v6 = (struct s_1446c9580_35 *)sub_1450572a0(v4);
        if (v6 != NULL) {
            if (__builtin_expect(!!((v6->f0x10_8 & 4) == 0), 1)) {
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        v3 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446c9600(struct class_14666cc60 *a1)
{
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x16c_32 = 2500;
    a1->f0x170_8 = 1;
    return;
}

void sub_1446c9620(struct class_14666cc60 *a1)
{
    struct s_1446c9620_33 *v1;
    struct s_1446c9620_34 *v2;
    uint64_t v3;

    v1 = (struct s_1446c9620_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446c9620_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 4) != 0) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if (a1->f0x170_8 == 1) {
            if ((int32_t)(a1->f0x16c_32 + a1->f0x168_32 - *(uint32_u *)&g_14abbef40) < 1) {
                v3 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            return;
        }
    }
    v3 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446c96a0(struct class_14666cc60 *a1)
{
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x16c_32 = 1000;
    a1->f0x170_8 = 1;
    return;
}

void sub_1446c96c0(struct class_14666cc60 *a1)
{
    struct s_1446c96c0_33 *v1;
    struct s_1446c96c0_34 *v2;
    uint64_t v3;

    v1 = (struct s_1446c96c0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446c96c0_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((v2->f0x10_8 & 4) == 0) {
        v3 = 4;
    } else if (a1->f0x170_8 != 1 || (int32_t)(a1->f0x16c_32 + a1->f0x168_32 - *(uint32_u *)&g_14abbef40) < 1) {
        v3 = 3;
    } else {
        if ((uint8_t)sub_1408f0f80(v1, 1) != 0) {
            return;
        }
        v3 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446c9750(struct class_14666cc60 *a1)
{
    uint64_t v1, v8;
    uint32_t v2;
    struct s_1446c9750_33 *v3;
    struct s_1446c9750_34 *v4;
    struct s_142b02010_2 *v5;
    uint8_t v6;
    void *v7;
    uint128_t v9;
    struct s_1446c9750_35 *v10;
    float v11;
    uint8_t local_78[32];
    uint64_t local_50;
    uint128_t local_48;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1446c9750_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1446c9750_34 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        v5 = NULL;
        v6 = 0;
    } else {
        v7 = ((char *)((void *)v4)) + 1232;
        v8 = sub_14498f140(((struct s_14000bb80_33 *)(v4->f0x810_64)));
        v5 = (struct s_142b02010_2 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v7)));
        v6 = v8 != 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_48, local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)local_78;
    if (((v6 ^ 1) | (v5 == NULL)) != 0) {
        *(uint128_t *)local_78 = 0;
    } else {
        sub_142b02010(local_78, ((struct class_1462e6510 *)(v3)), v5);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)local_78;
    ((void (*)(FD_ANYARGS))sub_1446c9af0)(a1, v3,   &v9);
    a1->f0x164_32 = v9;
    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)v1) != 0) {
        sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x74cde4c6, 0xc39b8368, 0, 0, 0xc2c80000);
    }
    v10 = (struct s_1446c9750_35 *)sub_144f80af0(v3->f0x9c_32);
    if (v10 != NULL && (int8_t)v10->f0x7e8_8 <= -1) {
        *(ptr_u *)local_78 = &local_50;
        *(ptr_u *)&local_78[8] = (void *)sub_1446c9b60;
        local_50 = (uint64_t)v10;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        sub_140520fa0(v3, 0x37109156, 4, 0);
    }
    v11 = f32_max_x86(a1->f0x164_f32 / *(float_u *)&g_149e41d64, *(float_u *)&g_149e41d68);
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x16c_32 = f32_to_i32_trunc(v11 * 1000.0f);
    a1->f0x170_8 = 1;
    return;
}

void sub_1446c9920(struct class_14666cc60 *a1)
{
    uint32_t v1;
    struct s_1446c9a00_1 *v2;
    struct s_1446c9920_33 *v3;

    if (a1->f0xd4_f32 > *(float_u *)&g_149e41d50) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1446c9a00_1 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v3 = (struct s_1446c9920_33 *)sub_144dd7540(v1);
    if (v3 != NULL && (v3->f0x552_8 & 2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if ((uint8_t)sub_1446c9a00(a1, v2) != 0 && a1->f0x170_8 == 1) {
        if ((int32_t)(a1->f0x16c_32 + a1->f0x168_32 - *(uint32_u *)&g_14abbef40) >= 1) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446c99d0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return;
    }
    sub_145478af0(((void *)(v1 + 16)), 186, *(uint32_u *)&g_14abbef40); return;
}

int8_t sub_1446c9a00(struct class_14666cc60 *a1, struct s_1446c9a00_1 *a2)
{
    struct s_1446c9a00_32 *v1;
    void *v2;
    float v3, v4;
    uint128_t v5, v6, v7;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1446c9a00_32 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 336;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        if (a1->f0x170_8 != 1) {
            v3 = 0.0f;
        } else {
            v3 = (float)(int32_t)(a1->f0x16c_32 + a1->f0x168_32 - *(uint32_u *)&g_14abbef40) * 0.001f;
        }
        v4 = v3 * *(float_u *)&g_149e41d64;
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v5);
        v6 = (uint128_t)as_u32(v4 * as_f32((uint32_t)v5));
        v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v2);
        sub_144e43940(((struct s_14016a100_0 *)(&local_60)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        local_38 = v7;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_48);
        sub_1417cb640(local_60, local_48, &local_38);
        return 1;
    }
    return 0;
}

void sub_1446c9af0(struct class_14666cc60 *a1, struct s_1408f0f80_0 *a2)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 336))) & 7) != 0) {
        if ((uint8_t)sub_1408f0f80(a2, 1) != 0) {
            sub_1446c9b80(a1, a2);
        }
    }
    return;
}

uint64_t sub_1446c9b60(void *a1)
{
    return sub_14193a2e0(((struct s_14053e8f0_0 *)(*(uint64_u *)a1 + 1952)), 0, 0);
}

int8_t sub_1446c9b80(struct class_14666cc60 *a1, struct s_1446c9b80_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v39, v40, v41, v47;
    float v17, v18, v30;
    struct s_1446c9b80_32 *v29;
    uint32_t v31;
    uint64_t v32, v43, v49, v50;
    v256_t v33, v34, v35, v36, v37, v38;
    uint16_t v42;
    struct s_1446c9b80_34 *v44, *v46;
    void *v45, *v48;
    uint8_t v51;
    uint8_t local_ef8[16];
    uint8_t local_ee8[64];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[16];
    uint8_t local_e68[40];
    uint8_t local_e40[1272];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    *(uint128_t *)local_e78 = 0;
    sub_140378370(a2, local_e78);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    v2 = *(uint128_t *)local_e78;
    v3 = *(uint32_u *)&local_e78[4];
    *(uint128_t *)local_ef8 = *(uint32_u *)&local_e78[8];
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmul32x4(v9, v_shuffle32x4(v1, v1, 1, 0, 6, 7));
    v14 = asinf(v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32) & 0x3f800000))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.3926991f), 0, 32);
    v17 = *(float_u *)&g_149e41d64;
    v18 = v17 * 0.75f * f32_max_x86(*(float_u *)&g_149e41d5c / v17, *(float_u *)&g_149e41d68);
    local_e88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e88, local_948);
    v19 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v20, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v19));
    v22 = (uint128_t)as_u32(v18 * as_f32((uint32_t)v_select32x4(v16, v3, v2)));
    v23 = v_fmuladd32x4(v1, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_948);
    v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    *(uint128_t *)local_ee8 = v28;
    *(uint128_t *)&local_ee8[16] = v9;
    *(uint128_t *)&local_ee8[32] = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v20));
    *(uint128_t *)&local_ee8[48] = v23;
    v29 = (struct s_1446c9b80_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v29 != NULL && (v29->f0x10_8 & 1) != 0 && v29->f0x14_32 != 0) {
        v30 = v29->f0x18_f32;
        if (v30 > -100000000.0f) {
            *(float_u *)&local_ee8[56] = v30 + *(float_u *)local_ef8;
        }
    }
    *(uint32_u *)&local_4a8[368] = 0;
    *(uint128_u *)&local_4a8[376] = 0;
    *(ptr_u *)&local_4a8[392] = local_318;
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_318[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_948, local_e68, 1312);
    } else {
        v31 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_948 = *(v256_u *)local_e68;
        *(uint64_u *)&local_948[32] = 256;
        if (v31 != 0) {
            v32 = (uint64_t)v31 << 2;
            if (v31 >= 257) {
                *(uint32_u *)&local_948[32] = v31;
            }
            memcpy(local_920, local_e40, v32);
            *(uint32_u *)&local_948[36] = v31;
        }
        v33 = *(v256_u *)&local_e40[1056];
        v34 = *(v256_u *)&local_e40[1088];
        v35 = *(v256_u *)&local_e40[1024];
        *(v256_u *)&local_920[1101] = *(v256_u *)&local_e40[1101];
        *(v256_u *)&local_920[1088] = v34;
        *(v256_u *)&local_920[1056] = v33;
        v36 = *(v256_u *)&local_e40[1144];
        v37 = *(v256_u *)&local_e40[1176];
        *(v256_u *)&local_920[1024] = v35;
        *(v256_u *)local_4a8 = v36;
        *(v256_u *)&local_4a8[32] = v37;
        v38 = *(v256_u *)&local_e40[1240];
        *(v256_u *)&local_4a8[64] = *(v256_u *)&local_e40[1208];
        *(v256_u *)&local_4a8[96] = v38;
    }
    *(uint64_u *)&local_e68[16] = 0;
    *(ptr_u *)local_948 = local_4a8;
    *(uint128_t *)local_e68 = 0;
    *(uint64_u *)&local_e68[24] = 0x1ffffffff;
    *(uint32_u *)&local_e68[32] = 0;
    *(uint8_t *)&local_e68[36] = 0;
    v39 = v_select32x4(v16, v2, (uint128_t)as_u32(v18));
    if (0.3926991f > as_f32((uint32_t)v15)) {
        v3 = (uint128_t)as_u32(v18);
    }
    v40 = v_shuffle32x4(v_shuffle32x4(v39, v3, 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_ef8, 0, 1, 4, 3);
    *(ptr_u *)&local_4a8[376] = local_e68;
    v41 = v_shuffle32x4(v40, v39, 0, 1, 2, 4);
    sub_144ec6720();
    v42 = *(uint16_u *)&local_e68[28];
    v43 = (uint32_t)v42 << 6;
    v44 = (struct s_1446c9b80_34 *)sub_144f97130(v43);
    if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
        v45 = ((char *)((void *)v44)) + v43;
        v46 = v44;
        do {
            *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v46 = v256(0, 0, 0, 0);
            v46->f0x20_64 = 0xffffffff00000000;
            v46->f0x28_16 = 0xffff;
            v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
        } while (v46 != v45);
    }
    *(ptr_u *)local_e68 = v44;
    sub_144ec6670();
    *(uint8_t *)&local_e68[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_948)), ((void *)(*(uint64_u *)local_e68)), *(uint16_u *)&local_e68[28], 0);
    *(ptr_u *)(*(uint64_u *)local_948 + 16) = local_e68;
    v47 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = (void *)sub_144febb80(local_948);
    local_ea8 = v41;
    local_e98 = v47;
    sub_14010a690(v48, local_ee8, &local_e98, &local_ea8);
    *(uint8_t *)&local_920[1129] = 1;
    *(uint64_u *)&local_920[1104] = 0x800000;
    *(uint64_u *)&local_920[1112] = 0x80a00;
    *(uint64_u *)(*(uint64_u *)local_948 + 8) = 0x8000000000000;
    *(uint64_u *)&local_920[1096] = 68;
    sub_144f64030(((struct s_140095710_0 *)(local_948)), a2, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_948)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    v49 = sub_1400d0610(((struct s_140095710_0 *)(local_948)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e68)));
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_4a8[388] = 0;
    v50 = *(uint64_u *)&local_4a8[392];
    if (__builtin_expect(!!((uint64_t)local_318 != v50 && v50 != 0), 0)) {
        sub_144d9c130(v50);
    }
    v51 = (uint8_t)v49 ^ 1;
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_4a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_948)));
    return v51;
}

uint64_t sub_1446ca1d0(struct s_1446ca1d0_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_1446ca1d0_32 *v2;
    uint32_t v3;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1446ca1d0_32 *)sub_144dd7510(a1->f0x9c_32);
    if ((uint8_t)sub_1446c94b0(a1, v2) != 0) {
        if ((uint8_t)sub_144efce30(v2->f0x9c_32) != 0) {
            v3 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
        }
    }
    return 0;
}

void sub_1446ca250(uint32_t a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v19, v21;
    struct s_1446ca250_32 *v2;
    struct s_1446ca250_33 *v3;
    struct s_1446ca250_34 *v4;
    float v13, v15, v17, v18, v20;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1446ca250_32 *)sub_144dd7540(a1);
    if (v2 != NULL && (int8_t)v2->f0x12_8 > -1) {
        return;
    }
    v3 = (struct s_1446ca250_33 *)sub_144dd7510(a1);
    if (v3 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v4 = (struct s_1446ca250_34 *)sub_144ec2d10(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_145048660(v4->f0x1c_32, ((void *)(v4->f0x20_64)), 0x74d5e09100000000) != 0) {
                v5 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v10 = v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1);
                v11 = atan2f(v3->f0x44_32, v3->f0x54_32);
                v12 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), 0x40490fdb, 0xc0490fdb));
                v14 = fmodf(v13 + as_f32((uint32_t)v12), 6.2831855f);
                v15 = as_f32((uint32_t)v14) - v13;
                v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
                v17 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v12)), v12, v16), v16)) - as_f32((uint32_t)v11);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
                v19 = fmodf(v18 + v17, 6.2831855f);
                v20 = as_f32((uint32_t)v19) - v18;
                v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v19, as_u32(v20 * 0.31830987f), 0, 32));
                sub_140acb6d0(v4, v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21))), 0, 32))); return;
            }
        }
    }
    return;
}
