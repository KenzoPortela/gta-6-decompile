#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720830.h"

void sub_1433cf360(struct class_1463fba30 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_1433cf360_35 *v2;
    bool v7;
    int32_t v8, v12, v13;
    void *v10, *v11, *v14;
    uint128_t local_170;
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_130[16];
    uint8_t local_120[212];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1409df720(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875b984 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875b984);
        if (*(uint32_u *)&g_14875b984 == -1) {
            *(uint32_u *)&g_14875b980 = 0x3f800000;
            sub_1455db934(&g_14875b984);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14875b98c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875b98c);
        if (*(uint32_u *)&g_14875b98c == -1) {
            *(uint32_u *)&g_14875b988 = 0x3f000000;
            sub_1455db934(&g_14875b98c);
        }
    }
    *(uint32_u *)&local_120[40] = 0;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_120 = (void *)&g_146714220;
    *(uint128_u *)&local_120[48] = 0;
    *(uint128_u *)&local_120[72] = 0;
    *(uint32_u *)&local_120[64] = 3;
    *(uint32_u *)&local_120[88] = 0;
    *(uint8_t *)&local_120[100] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint8_t *)&local_120[132] = 0;
    *(uint128_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[152] = 0;
    *(uint8_t *)&local_120[164] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint128_u *)&local_120[192] = 0;
    *(uint32_u *)&local_120[208] = 3;
    *(uint64_u *)&local_120[92] = 0x41a00000;
    *(uint64_u *)&local_120[124] = 0xbf800000;
    *(uint64_u *)&local_120[156] = 0x40800000;
    *(uint8_t *)&local_120[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_120)), 0);
    *(uint32_u *)&local_120[92] = 0x41700000;
    *(uint32_u *)&local_120[156] = 0x41700000;
    local_148 = 0;
    local_14c = 0;
    sub_145720830(a1, &local_148, &local_14c);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = *(uint32_u *)&g_14875b980;
            v13 = *(uint32_u *)&g_14875b988;
            *(uint32_u *)local_130 = v12;
            *(uint64_u *)&local_130[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_130)), v12);
            *(uint32_u *)&local_130[4] = 0x3f000000;
            local_170 = 0;
            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v11))->ctor(((struct s_140007b80_0 *)(local_130)), &local_148, ((void *)(v1)), 0, v13, 0x2104883, 0xbf800000, 0, ((uint64_t)(local_120)), 1024, 0xbf800000, 0, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
            v14 = ((char *)(v11)) + 848;
            if (*(uint8_t *)v14 == 0) {
                *(uint8_t *)v14 = 1;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144ecf9b0();
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1433cf690(struct class_1463fba30 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 0)) {
        if (sub_1409df720(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

void sub_1433cf6d0(struct class_1463fba30 *a1)
{
    struct s_1433cf6d0_33 *v1;
    uint64_t v2;
    struct s_1433cfbf0_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433cf6d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1433cfbf0_0 *)v1->f0x898_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1433cfbf0)(v3, 0)   == 0) {
                sub_144ecf9b0(); return;
            }
            v2 = 6;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_1433cf720(struct class_1463fba30 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15;
    struct s_1433cf720_35 *v2;
    struct s_1433cf720_34 *v3;
    uint64_t v7, v9;
    struct s_1433cf720_37 *v8;
    uint8_t v13;
    struct s_1433cf720_36 *v14;
    uint128_t v16, v17;
    uint8_t local_230[24];
    uint8_t local_218[312];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_218))->ctor();
    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1433cf720_35 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint32_u *)&local_218[64];
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!(v9 != (uint64_t)v2), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = v2->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_218[64] = v12;
    }
    if (*(uint32_u *)&local_218[112] != 6) {
        *(uint32_u *)&local_218[112] = 6;
    }
    if (*(uint32_u *)&local_218[136] != 0) {
        *(uint32_u *)&local_218[136] = 0;
    }
    *(uint32_u *)local_230 = 1541;
    v16 = *(uint64_u *)&local_218[200];
    *(uint32_u *)&local_230[20] = 0;
    *(uint128_u *)&local_230[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_230[16] ^ v16) | (*(uint128_u *)local_230 ^ *(uint128_u *)&local_218[184])) != 0) {
        v17 = *(uint128_u *)local_230;
        *(uint64_u *)&local_218[200] = *(uint64_u *)&local_230[16];
        *(uint128_u *)&local_218[184] = v17;
    }
    *(uint32_u *)&local_218[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_218))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_1433cf940(struct class_1463fba30 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1433cf970(struct class_1463fba30 *a1)
{
    uint32_t v1;
    uint8_t local_228[188];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (!((v1 >> 9) & 1)) {
        *(uint32_u *)&local_228[184] = v1 | 0x200;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_1433cf9d0(struct class_1463fba30 *a1)
{
    struct s_1433cf9d0_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1433cf9d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    } else if (a1->f0xd4_f32 > *(float_u *)&g_14875b970) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1433cfa40(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v4, v5, v14;
    struct s_1433cfa40_33 *v2;
    uint64_t v6, v8, v9, v10, v11, v12, v15;
    struct s_1433cfa40_34 *v7;
    bool v13;
    void *v16, *v17;
    uint8_t local_48[24];
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x208_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_144ecf9b0(); return;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        sub_144ecf9b0(); return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v6 + v3 * v2->f0x8_32;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_48[16] = 0;
                *(uint128_t *)local_48 = 0;
            }
            local_28 = *(uint128_t *)&g_14a954e40;
            ((struct class_146666430 *)((struct class_146666430 *)v17))->ctor(v8, 0, ((struct s_140007b80_0 *)(&local_28)), ((uint64_t)(local_48)), 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            sub_144ecf9b0(); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1433cfbc0(struct class_1463fa7c0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

int8_t sub_1433cfbf0(struct s_1433cfbf0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    float v3;
    struct s_1433cfbf0_33 *v4;
    struct s_1454ba180_0 *v5;
    uint128_t v6, v7, v8;
    uint128_t local_28;

    v1 = a1->f0xfa_8;
    if (v1 > 6) {
        return 1;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)(v1 - 5) <= 1) {
        v3 = *(float_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145299740)(v2, 98)))   + 592);
        if (v3 > 0.0f) {
            if (0.5f > v3) {
                return 0;
            }
        }
    }
    v4 = (struct s_1433cfbf0_33 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(v2, 98);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return 0;
    }
    v5 = (struct s_1454ba180_0 *)((void * (*)(FD_ANYARGS))sub_14515d910)(v2, 98);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1454ba180)(v5, 98)   == 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_28);
    v6 = local_28;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.0f) {
        return 0;
    }
    return 1;
}
