#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a48eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_143a48d20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459780c0.h"

int32_t class_146523330::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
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
                sub_143a49350(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a49300(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a493a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_143a49380)(this->f0x10_64, __noarg, a3, 20);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a49410(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_143a493f0)(this->f0x10_64, __noarg, a3, 20);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a49480(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_143a49460)(this->f0x10_64, __noarg, a3, 20);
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

int32_t class_146523330::vf28()
{
    uint32_t v1, v3, v5, v7;
    struct s_143a48fa0_32 *v2;
    uint64_t v4, v8;
    struct s_143a48fa0_34 *v6;
    struct s_14529f360_0 *v9;
    uint8_t local_400[144];
    uint8_t local_370[864];

    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 1;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v4 = this->f0x10_64 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_143a48fa0_34 *)sub_144fa1860(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v6->f0xe5b_8 = v6->f0xe5b_8 | 0x20;
        v7 = *(uint32_u *)v4;
    }
    if ((uint8_t)sub_144da28f0(v7) == 0) {
        return 0;
    }
    v8 = sub_144da10f0(v7);
    if (v8 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v8 + 288)), 14) == -1) {
            v9 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v7, 14);
            if (v9 == NULL) {
                return 0;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v9, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
        }
    }
    return 0;
}

void class_146523330::vf31(uint64_t a2, uint64_t a3)
{
    struct s_143a490c0_32 *v1;
    struct s_143a490c0_33 *v2;
    struct s_14049c360_0 *v3;
    uint32_t v4, v6, v7;
    struct s_143a490c0_34 *v5;
    void *v8;

    v1 = (struct s_143a490c0_32 *)this->f0x10_64;
    v2 = (struct s_143a490c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14049c360_0 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            sub_14049c360(v3, 0x3a29c338);
            v1 = (struct s_143a490c0_32 *)this->f0x10_64;
            a3 = __clobbered_r8;
        }
    }
    sub_143a49180(v1, __noarg, a3);
    sub_143a491a0(this);
    if (this->f0x130_8 != 1) {
        return;
    }
    v4 = this->f0x118_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v8)) + v6 * v5->f0x8_32)));
            this->f0x118_32 = 0x1ffff;
            this->f0x130_8 = 0;
        }
    }
    return;
}

void sub_143a49180(struct s_143a492b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t local_4;

    local_4 = 0;
    sub_143a492b0(a1, ((uint64_t)(&local_4)), (a3 & 0xffffffffffff0000) | 1);
    return;
}

void sub_143a491a0(struct class_146523330 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143a491a0_32 *v2;
    uint64_t v5, v6;
    void *v7;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        if (a1->f0x124_8 != 0 || a1->f0x12c_8 != 0) {
            v6 = a1->f0x10_64;
            v7 = ((char *)((void *)a1)) + 288;
            *(uint64_u *)local_38 = v5 + v3 * v2->f0x8_32;
            *(uint64_u *)&local_38[8] = v6;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[8] = (void *)sub_143a49270;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            *(uint128_u *)v7 = 0;
        }
    }
    return;
}

void sub_143a49270(struct s_143a49270_0 *a1)
{
    struct s_143a49270_33 *v1;

    v1 = (struct s_143a49270_33 *)sub_1453c0100(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459780c0(((struct s_1402b2330_0 *)(v1->f0x18_64)), a1->f0x8_64); return;
    }
    return;
}

void sub_143a492b0(struct s_143a492b0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x31b019e19, ((void *)(a2)), a3); return;
        }
    }
    return;
}

void sub_143a49300(struct class_146523330 *a1)
{
    struct s_143a49300_33 *v1;
    struct s_14363f2b0_0 *v2;

    v1 = (struct s_143a49300_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14363f2b0_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            sub_140315750(v2, 0x3a29c338, 0);
        }
    }
    sub_143a499a0(a1); return;
}

void sub_143a49350(struct class_146523330 *a1)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_143a49630(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a49380(struct s_143a492b0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_143a492b0(a1, ((uint64_t)(&g_146523318)), (a3 & 0xffffffffffff0000) | 0x7fff); return;
}

void sub_143a493a0(struct class_146523330 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_143a49570(a1) == 0) {
        if ((uint8_t)sub_143a49960(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            sub_143a49670(a1); return;
        }
        v1 = 2;
    } else {
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a493f0(struct s_143a492b0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_143a492b0(a1, ((uint64_t)(&g_14652331c)), (a3 & 0xffffffffffff0000) | 0x7fff); return;
}

void sub_143a49410(struct class_146523330 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_143a49570(a1) == 0) {
        if ((uint8_t)sub_143a49630(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            sub_143a49670(a1); return;
        }
        v1 = 1;
    } else {
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a49460(struct s_143a492b0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_143a492b0(a1, ((uint64_t)(&g_146523320)), (a3 & 0xffffffffffff0000) | 0x7fff); return;
}

void sub_143a49480(struct class_146523330 *a1)
{
    if ((uint8_t)sub_143a494d0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_143a491a0(a1);
    }
    if ((uint8_t)sub_143a49520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int8_t sub_143a494d0(struct s_143a494d0_0 *a1)
{
    uint64_t v1, v3;
    struct s_14004d4a0_0 *v2;
    uint8_t local_9;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_9 = 0;
            v3 = sub_14004d4a0(v2, 0x3493e9918, &local_9);
            return (uint8_t)v3 & local_9;
        }
    }
    return 0;
}

int8_t sub_143a49520(struct s_143a49520_0 *a1)
{
    struct s_143a49520_32 *v1;
    struct s_143a49520_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143a49520_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143a49520_33 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            v3 = sub_1406d3bd0(v2->f0x24_32, 0x3a29c338);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return 1;
            }
            return v2->f0x1c_32 == 3;
        }
    }
    return 0;
}

int32_t sub_143a49570(struct class_146523330 *a1)
{
    uint64_t rdi;
    float v1;
    bool v2;
    struct s_143a49570_32 *v3;
    struct s_143a49570_33 *v4;
    uint32_t v5;
    struct s_143a49570_34 *v6;
    struct s_143a49570_35 *v7;
    uint32_t local_1c;

    v1 = a1->f0xd4_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        local_1c = 0;
        if ((uint8_t)sub_143a498c0(((struct class_1462f7170 *)(a1->f0x10_64)), &local_1c) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (*(float_u *)&g_1491ad3ec >= as_f32(local_1c)) {
                return rdi;
            }
        }
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (struct s_143a49570_33 *)sub_1453c0100(*(uint32_u *)(v3->f0x0_64 + (a1->f0x118_32 & 0x1ffff) * v3->f0x8_32 + 156));
        v5 = (rdi & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            rdi = v5;
        } else {
            v6 = (struct s_143a49570_34 *)v4->f0x18_64;
            v7 = (struct s_143a49570_35 *)sub_14158bcf0(v6->f0x44_32, ((void *)(v6->f0x48_64)), a1->f0x120_64);
            if (v7 == NULL) {
                rdi = v5;
            } else {
                rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v7->f0xfc_8 == (uint8_t)(v6->f0x14_8 - 1));
            }
        }
    } else {
        rdi = 0;
    }
    return rdi;
}

int8_t sub_143a49630(struct s_143a497c0_0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0;
    v1 = sub_143a497c0(a1, &local_c);
    return ((uint8_t)v1 ^ 1) | (as_f32(local_c) > 0.0f);
}

void sub_143a49670(struct class_146523330 *a1)
{
    uint32_t v1, v3, v4, v8, v11, v12, v15;
    struct s_143a49670_32 *v2;
    void *v5, *v9;
    struct s_143a49670_33 *v6;
    struct s_143a49670_34 *v7, *v13;
    struct s_143a49670_35 *v10;
    struct s_143a49670_36 *v14;
    uint32_t local_24;

    if ((a1->f0x128_64 | a1->f0x120_64) == 0) {
        return;
    }
    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143a49670_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    local_24 = 0;
    sub_143a497c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_24);
    v7 = (struct s_143a49670_34 *)v6->f0x18_64;
    v9 = (void *)v7->f0x48_64;
    v8 = v7->f0x44_32;
    v10 = (struct s_143a49670_35 *)sub_14158bcf0(v8, v9, a1->f0x120_64);
    if (v10 == NULL) {
        v11 = v8;
    } else {
        v12 = local_24;
        v10->f0x80_64 = 0;
        v10->f0x88_32 = v12;
        v10->f0x8c_32 = v12;
        v10->f0x90_8 = 3;
        v13 = (struct s_143a49670_34 *)v6->f0x18_64;
        v11 = v13->f0x44_32;
        v9 = (void *)v13->f0x48_64;
    }
    v14 = (struct s_143a49670_36 *)sub_14158bcf0(v11, v9, a1->f0x128_64);
    if (v14 != NULL) {
        v15 = local_24;
        v14->f0x80_64 = 0;
        v14->f0x88_32 = v15;
        v14->f0x8c_32 = v15;
        v14->f0x90_8 = 3;
    }
    return;
}

int32_t sub_143a497c0(struct s_143a497c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6;
    struct s_143a497c0_32 *v2;
    struct s_143a497c0_33 *v3;
    struct s_143a497c0_34 *v5;
    float v7;
    uint64_t local_30;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_143a497c0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143a497c0_33 *)v2->f0x10b8_64;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v5 = (struct s_143a497c0_34 *)sub_1450718b0(a1, 1);
    if (__builtin_expect(!!(((v5 == NULL) | (v3 == NULL)) == 0), 1)) {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_30, v5->f0x2b58_16, v5->f0x2b5a_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        if (!(as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v6)) >= 0.5f)) {
            return v4;
        }
        v7 = v3->f0xe00_f32 * 4.0f;
        *(uint32_u *)a2 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v7)), 0, 32);
        return v4;
    }
    return 0;
}

int32_t sub_143a498c0(struct class_1462f7170 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;
    float v3;
    uint8_t local_48[16];
    uint8_t local_38[12];
    uint128_t local_28;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_28, local_38);
        v2 = *(uint32_u *)&g_1491ad3e8;
        *(uint128_t *)local_48 = 0;
        v1 = sub_14158c8d0(0, a1, local_38, v2, ((uint64_t)(local_48)), 0, 0);
        if ((uint8_t)v1 != 0) {
            v3 = *(float_u *)&local_38[8] - *(float_u *)&local_48[8];
            *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
        }
    }
    return v1;
}

int8_t sub_143a49960(struct s_143a497c0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint32_t local_c;

    local_c = 0;
    v1 = sub_143a497c0(a1, &local_c);
    v2 = as_f32(local_c);
    return (uint8_t)v1 & (!f32_lessgreater(v2, 0.0f) & !f32_unordered(v2, 0.0f));
}

void sub_143a499a0(struct class_146523330 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143a499a0_33 *v2;
    void *v5;
    struct s_1400affa0_1 *v6;
    struct s_143a499a0_34 *v7;
    struct s_141596de0_0 *v8, *v9;
    uint64_t local_210;
    uint8_t local_208[128];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[96];

    if (a1->f0x124_8 != 0) {
        return;
    }
    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1400affa0_1 *)a1->f0x10_64;
    v7 = (struct s_143a499a0_34 *)sub_1453c0100(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL || v7 == NULL) {
        return;
    }
    local_158 = 0;
    local_168 = 0;
    sub_1400affa0(((struct s_1400aff80_0 *)(local_e8)), v6, 0x81d2d8be, &local_168, ((uint64_t)(&local_158)), 0);
    local_178 = 0;
    local_188 = 0;
    sub_1400affa0(((struct s_1400aff80_0 *)(local_148)), v6, 0x3331f5d7, &local_188, ((uint64_t)(&local_178)), 0);
    v8 = (struct s_141596de0_0 *)v7->f0x18_64;
    *(uint64_u *)local_208 = 0xbf800000bf800000;
    *(uint32_u *)&local_208[8] = 0xbf800000;
    *(v256_u *)&local_208[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_208[42] = 0;
    *(uint128_t *)&local_208[80] = 0;
    *(uint64_u *)&local_208[64] = 0xbf800000bf800000;
    *(uint8_t *)&local_208[96] = 0;
    *(uint64_u *)&local_208[100] = 0x3f800000;
    *(uint64_u *)&local_208[112] = 0;
    *(uint32_u *)&local_208[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_208[124] = 0;
    sub_141596de0(v8, ((struct s_140088f00_0 *)(&local_210)), 0, 0x200003fb33333, ((uint64_t)(local_e8)), ((uint64_t)(local_208)), 0);
    a1->f0x120_64 = local_210;
    v9 = (struct s_141596de0_0 *)v7->f0x18_64;
    *(uint64_u *)local_208 = 0xbf800000bf800000;
    *(uint32_u *)&local_208[8] = 0xbf800000;
    *(v256_u *)&local_208[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_208[42] = 0;
    *(uint64_u *)&local_208[64] = 0xbf800000bf800000;
    *(uint128_t *)&local_208[80] = 0;
    *(uint64_u *)&local_208[100] = 0x3f800000;
    *(uint8_t *)&local_208[96] = 0;
    *(uint64_u *)&local_208[112] = 0;
    *(uint32_u *)&local_208[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_208[124] = 0;
    sub_141596de0(v9, ((struct s_140088f00_0 *)(&local_210)), 0, 0x200003fc00000, ((uint64_t)(local_148)), ((uint64_t)(local_208)), 0);
    a1->f0x128_64 = local_210;
    return;
}
