#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140dab790(struct class_1465e5e40 *a1, struct s_140dab9c0_1 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_1465e5e40 *)(a1))->vf1(a2);
    v1 = ((char *)((void *)a1)) + 2240;
    v2 = ((uint64_t)(sub_140dab810(a1)));
    return sub_140dab850(((struct s_14001ae10_0 *)(v1)), ((struct s_14001b040_33 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a1)) + 8288, a2, ((uint64_t)(((char *)((void *)a1)) + 704)), ((uint64_t)(((char *)((void *)a1)) + 720)), ((uint64_t)(((char *)((void *)a1)) + 736)), ((uint64_t)(((char *)((void *)a1)) + 2448)), v2);
}

void *sub_140dab810(struct class_1465e5e40 *a1)
{
    return ((char *)((void *)a1)) + 688;
}

uint64_t class_1465e5e40::vf1(void *a2)
{
    this->vt->vf14(this, a2);
    return this->vt->vf13(this, a2);
}

int8_t sub_140dab850(struct s_140dab850_0 *a1, struct s_140dab850_1 *a2, void *a3, struct s_140dab9c0_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    v256_t v1;
    uint64_t v2, v4, v6;
    struct s_140dab850_32 *v3;
    void *v5;
    uint8_t v7;
    uint8_t local_11;

    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v2 = a9;
    a1->f0x80_64 = (uint64_t)a2;
    a1->f0x88_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0xb8_64 = v2;
    sub_140dab9c0(((struct s_140dab9c0_0 *)(((char *)((void *)a1)) + 4)), a4);
    v3 = (struct s_140dab850_32 *)a2->f0x10_64;
    v4 = sub_144eb7830(v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = *(ptr_u *)(v3->f0x2b0_64 + 24);
        VCALL(v5, 35)(v5, &local_11,   &v6);
        v7 = local_11;
        a1->f0xc0_8 = v7;
        v4 = (v6 & 0xffffffffffffff00) | v7;
    }
    return v4;
}

uint64_t class_1465e5e40::vf13(struct s_140dab8e0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_58[24];
    uint8_t local_38[16];

    v1 = sub_144db6ef0(*(uint16_u *)(a2->f0x0_64 + 96));
    if ((uint8_t)v1 != 0) {
        __chkstk();
        v2 = ((char *)((void *)this)) + 736;
        *(ptr_u *)&local_38[8] = local_58;
        *(uint64_u *)local_38 = 0x600000006;
        *(uint64_u *)local_58 = 0x100000000;
        *(uint64_u *)&local_58[8] = 0x300000002;
        *(uint64_u *)&local_58[16] = 0x500000004;
        sub_1454c0570(((struct s_144376bf0_0 *)(((char *)((void *)this)) + 2448)), a2, ((struct s_1400095e0_32 *)(local_38)), v2);
        v1 = sub_1454c0570(((struct s_144376bf0_0 *)(((char *)((void *)this)) + 5360)), a2, ((struct s_1400095e0_32 *)(local_38)), v2);
        sub_140dab9b0(this);
    }
    return v1;
}

void sub_140dab9b0(struct s_140dab9b0_0 *a1)
{
    a1->f0x970_64 = 0;
    return;
}

int32_t sub_140dab9c0(struct s_140dab9c0_0 *a1, struct s_140dab9c0_1 *a2)
{
    bool v1;
    uint64_t v2;
    struct s_140dab9c0_32 *v3;
    uint32_t v4;
    uint8_t v5;

    if (sub_144efb7e0(((struct class_146696f80 *)(a2->f0x8_64)), 2) != 0) {
        sub_140dabaa0(a1, ((struct s_140dabaa0_1 *)(a2)), 1);
        sub_140dabff0(((struct s_140dabff0_0 *)(a1)), ((struct s_140dabff0_1 *)(a2)), 1);
    } else {
        v1 = sub_144efb7e0(((struct class_146696f80 *)(a2->f0x8_64)), 4) != 0;
        sub_140dabaa0(a1, ((struct s_140dabaa0_1 *)(a2)), v1);
        v2 = sub_140dabff0(((struct s_140dabff0_0 *)(a1)), ((struct s_140dabff0_1 *)(a2)), v1);
        if (!v1) {
            a1->f0x78_16 = 1282;
            return v2;
        }
    }
    v3 = (struct s_140dab9c0_32 *)sub_144f8b860(a1, 0, 0);
    v4 = v3->f0x8_32 == -1 ? (uint32_t)(v3->f0x4_32 != -1) : 2;
    a1->f0x78_8 = v4;
    a1->f0x79_8 = 0;
    if (a1->f0x0_32 == -1) {
        return (uint64_t)v4;
    }
    a1->f0x79_8 = 1;
    if (a1->f0xc_32 == -1) {
        return (uint64_t)v4;
    }
    a1->f0x79_8 = 2;
    if (a1->f0x18_32 == -1) {
        return (uint64_t)v4;
    }
    a1->f0x79_8 = 3;
    if (a1->f0x24_32 == -1) {
        return (uint64_t)v4;
    }
    v5 = (a1->f0x30_32 == -1) ^ 5;
    a1->f0x79_8 = v5;
    return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
}

void sub_140dabaa0(struct s_140dabaa0_0 *a1, struct s_140dabaa0_1 *a2, uint8_t a3)
{
    struct class_1463d19d0 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    v256_t v6, v7;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v2 = (void *)(uint64_t)v1->vt;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((struct class_1463d19d0_vtbl *)v2)->vf69(v1, &local_2c);
        if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_2c) == -1) {
            v1->vt->vf114(v1, &local_30);
            if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_30) != -1) {
                v1->vt->vf43(v1, &local_34);
                a1->f0x0_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_34);
                v3 = v1->vt->vf44(v1, &local_38,   &v4);
                v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_38);
                v6 = concat256_128(v4, v3);
                v7 = v_eq32x8(v6, v6);
                a1->f0x4_32 = v5;
                *(v256_u *)&a1->f0x8_32 = v7;
                *(v256_u *)&a1->f0x1c_32 = v7;
                return;
            }
        }
        v1->vt->vf43(v1, &local_3c);
        a1->f0x0_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c);
        v1->vt->vf62(v1, &local_40);
        a1->f0x4_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_40);
        a1->f0x8_32 = 0xffffffff;
        v1->vt->vf44(v1, &local_44);
        a1->f0xc_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_44);
        v1->vt->vf63(v1, &local_48);
        a1->f0x10_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_48);
        a1->f0x14_32 = 0xffffffff;
        v1->vt->vf45(v1, &local_4c);
        a1->f0x18_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_4c);
        v1->vt->vf64(v1, &local_50);
        a1->f0x1c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_50);
        a1->f0x20_32 = 0xffffffff;
        v1->vt->vf67(v1, &local_54);
        a1->f0x24_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_54);
        v1->vt->vf65(v1, &local_58);
        a1->f0x28_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_58);
        a1->f0x2c_32 = 0xffffffff;
        v1->vt->vf68(v1, &local_5c);
        a1->f0x30_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_5c);
        v1->vt->vf66(v1, &local_60);
        a1->f0x34_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_60);
        a1->f0x38_32 = 0xffffffff;
    } else {
        ((struct class_1463d19d0_vtbl *)v2)->vf43(v1, &local_64);
        a1->f0x0_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_64);
        v1->vt->vf44(v1, &local_68);
        a1->f0x4_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_68);
        v1->vt->vf45(v1, &local_6c);
        a1->f0x8_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_6c);
        v1->vt->vf47(v1, &local_70);
        a1->f0xc_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_70);
        v1->vt->vf48(v1, &local_74);
        a1->f0x10_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_74);
        v1->vt->vf49(v1, &local_78);
        a1->f0x14_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_78);
        v1->vt->vf51(v1, &local_7c);
        a1->f0x18_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_7c);
        v1->vt->vf52(v1, &local_80);
        a1->f0x1c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_80);
        v1->vt->vf53(v1, &local_84);
        a1->f0x20_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_84);
        v1->vt->vf55(v1, &local_88);
        a1->f0x24_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_88);
        v1->vt->vf56(v1, &local_8c);
        a1->f0x28_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_8c);
        v1->vt->vf57(v1, &local_90);
        a1->f0x2c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_90);
        v1->vt->vf59(v1, &local_94);
        a1->f0x30_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_94);
        v1->vt->vf60(v1, &local_98);
        a1->f0x34_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_98);
        v1->vt->vf61(v1, &local_9c);
        a1->f0x38_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_9c);
    }
    return;
}

int32_t sub_140dabff0(struct s_140dabff0_0 *a1, struct s_140dabff0_1 *a2, uint8_t a3)
{
    struct class_1463d19d0 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    v256_t v6, v7;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v2 = (void *)(uint64_t)v1->vt;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((struct class_1463d19d0_vtbl *)v2)->vf97(v1, &local_2c);
        if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_2c) == -1) {
            v1->vt->vf117(v1, &local_30);
            if ((uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_30) != -1) {
                v1->vt->vf71(v1, &local_34);
                a1->f0x3c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_34);
                v3 = v1->vt->vf72(v1, &local_38,   &v4);
                v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_38);
                v6 = concat256_128(v4, v3);
                v7 = v_eq32x8(v6, v6);
                a1->f0x40_32 = v5;
                *(v256_u *)&a1->f0x44_32 = v7;
                *(v256_u *)&a1->f0x58_32 = v7;
                return v5;
            }
        }
        v1->vt->vf71(v1, &local_3c);
        a1->f0x3c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c);
        v1->vt->vf90(v1, &local_40);
        a1->f0x40_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_40);
        a1->f0x44_32 = 0xffffffff;
        v1->vt->vf72(v1, &local_44);
        a1->f0x48_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_44);
        v1->vt->vf91(v1, &local_48);
        a1->f0x4c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_48);
        a1->f0x50_32 = 0xffffffff;
        v1->vt->vf73(v1, &local_4c);
        a1->f0x54_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_4c);
        v1->vt->vf92(v1, &local_50);
        a1->f0x58_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_50);
        a1->f0x5c_32 = 0xffffffff;
        v1->vt->vf95(v1, &local_54);
        a1->f0x60_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_54);
        v1->vt->vf93(v1, &local_58);
        a1->f0x64_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_58);
        a1->f0x68_32 = 0xffffffff;
        v1->vt->vf96(v1, &local_5c);
        a1->f0x6c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_5c);
        v1->vt->vf94(v1, &local_60);
        v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_60);
        a1->f0x70_32 = v5;
        a1->f0x74_32 = 0xffffffff;
    } else {
        ((struct class_1463d19d0_vtbl *)v2)->vf71(v1, &local_64);
        a1->f0x3c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_64);
        v1->vt->vf72(v1, &local_68);
        a1->f0x40_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_68);
        v1->vt->vf73(v1, &local_6c);
        a1->f0x44_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_6c);
        v1->vt->vf75(v1, &local_70);
        a1->f0x48_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_70);
        v1->vt->vf76(v1, &local_74);
        a1->f0x4c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_74);
        v1->vt->vf77(v1, &local_78);
        a1->f0x50_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_78);
        v1->vt->vf79(v1, &local_7c);
        a1->f0x54_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_7c);
        v1->vt->vf80(v1, &local_80);
        a1->f0x58_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_80);
        v1->vt->vf81(v1, &local_84);
        a1->f0x5c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_84);
        v1->vt->vf83(v1, &local_88);
        a1->f0x60_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_88);
        v1->vt->vf84(v1, &local_8c);
        a1->f0x64_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_8c);
        v1->vt->vf85(v1, &local_90);
        a1->f0x68_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_90);
        v1->vt->vf87(v1, &local_94);
        a1->f0x6c_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_94);
        v1->vt->vf88(v1, &local_98);
        a1->f0x70_32 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_98);
        v1->vt->vf89(v1, &local_9c);
        v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_9c);
        a1->f0x74_32 = v5;
    }
    return v5;
}
