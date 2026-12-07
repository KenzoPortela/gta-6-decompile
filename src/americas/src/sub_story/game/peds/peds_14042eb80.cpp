#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/network/network_1406d13f0.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0ea0.h"

int8_t class_1463c7440::vf19(uint128_t a2)
{
    struct s_14042eb80_33 *v1;

    if (this->f0x280_64 != 0) {
        v1 = (struct s_14042eb80_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
            sub_14042f6d0(this);
        }
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}

int8_t sub_14042ebe0(struct s_14042ebe0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x83fd7258);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return a1->f0x1c5_8;
        }
    }
    return 0;
}

void sub_14042ec10(struct s_14042ec10_0 *a1, struct s_14042ec10_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_14042ec10_32 *v4;
    uint64_t v5;
    struct s_14017c310_0 *v6;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15;
    float v11, v16, v17, v18;
    bool v19;

    v1 = a5;
    if (a1->f0x36_8 != 0) {
        return;
    }
    v2 = a4;
    if (a1->f0x35_8 == 1) {
        a1->f0x35_8 = 0;
        v2 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14042ee80(a1, a2, v2) == 0), 0)) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_14042ec10_32 *)sub_144d9f7c0(v3);
    v5 = sub_144e6ea40(v3);
    if (!(v5 == 0)) {
        v6 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v5)));
    } else {
        v6 = NULL;
    }
    v7 = sub_145268830(a1->f0x24_32, a1->f0x28_32, v3, a1->f0x0_32);
    if (v2 == 0) {
        if (v1 != 0) {
            if ((uint8_t)sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32) != 0) {
                a1->f0x4_32 = (uint32_t)sub_1404303b0(((struct s_1404303b0_0 *)(((char *)((void *)v4)) + 440)), v7, a3);
                sub_14017c310(v6, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
                sub_14042f040(a1, a2); return;
            }
        }
        if ((uint8_t)sub_1452687a0(((struct s_14002fc40_0 *)(v4))) != 0) {
            if (v4->f0x18_32 == 0) {
                v8 = 0;
            } else {
                v8 = 0x3f800000;
            }
            v9 = a1->f0x1c_32;
            v10 = sub_1401ff510(v6, 0xd2658041);
            v11 = a1->f0x18_f32;
            v12 = v_fsub32x4(v_shuffle32x4(v10, v8, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)&a1->f0x1c_32, v9, 0, 4, 2, 3));
            v13 = v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
            v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
            v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x4_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v14)) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v13, as_u32(as_f32((uint32_t)v13) / as_f32((uint32_t)v14)), 0, 32))), as_f32((uint32_t)v7) - v11, v11);
            sub_14017c310(v6, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
            sub_14042f040(a1, a2); return;
        }
        v16 = a1->f0x4_f32;
        if ((int32_t)(as_u32(v16) & 0x7fffffff) <= 2139095039) {
            v17 = a1->f0x14_f32;
            if (as_f32((uint32_t)v7) > v16) {
                v18 = f32_fma(v17, as_f32((uint32_t)a3), v16);
                v19 = !(v18 > as_f32((uint32_t)v7));
            } else {
                if (!(v16 > as_f32((uint32_t)v7))) {
                    sub_14017c310(v6, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
                    sub_14042f040(a1, a2); return;
                }
                v18 = f32_fma(-v17, as_f32((uint32_t)a3), v16);
                v19 = !(as_f32((uint32_t)v7) > v18);
            }
            a1->f0x4_f32 = v18;
            if (v19) {
                sub_14017c310(v6, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
                sub_14042f040(a1, a2); return;
            }
        }
    }
    a1->f0x4_32 = v7;
    sub_14017c310(v6, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
    sub_14042f040(a1, a2); return;
}

int8_t sub_14042ee80(struct s_14042ef20_0 *a1, struct s_14042ee80_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;
    struct s_14042ee80_32 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
        v4 = (struct s_14042ee80_32 *)sub_144d9f7c0(v1);
        if (v4 != NULL) {
            if ((uint32_t)sub_1450bd490(v4->f0x18_32, v4->f0x45b4_32) <= 1) {
                sub_14042ef20(a1, a2, v3);
                sub_14042f250(a1, a2, v3);
                sub_14042efa0(((struct s_14042efa0_0 *)(a1)), a2->f0x9c_32);
                sub_14042f0f0(((struct s_14042f0f0_0 *)(a1)), a2, v3, a3);
                return 1;
            }
        }
    }
    return 0;
}

void sub_14042ef20(struct s_14042ef20_0 *a1, struct s_14042ef20_1 *a2, struct s_1401ff510_0 *a3)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (sub_144d9f7c0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = sub_1401ff510(a3, 0xde470b5e);
    v2 = sub_145268800(a2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0001f), 0)) {
            v3 = 1;
        } else {
            v4 = sub_144e238f0(a2->f0x9c_32);
            v3 = (uint8_t)v4 ^ 1;
        }
    } else {
        v3 = 0;
    }
    a1->f0x34_8 = v3;
    return;
}

void sub_14042efa0(struct s_14042efa0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;
    float v3, v4;
    uint32_t v5;

    v1 = sub_145268830(a1->f0x24_32, a1->f0x28_32, a2, a1->f0x0_32);
    v2 = (uint128_t)as_u32(a1->f0x4_f32 - as_f32((uint32_t)v1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = as_f32((uint32_t)v2) + -0.11f;
    if (__builtin_expect(!!(v3 != 0.0f), 1)) {
        v4 = v3 * 3.4482756f;
        v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3fcccccc, as_u32(f32_fma(f32_min_x86(1.0f, v4), 1.5999999f, 0.2f)), 0, 32));
    } else {
        v5 = 0x3e4ccccd;
    }
    a1->f0x14_32 = v5;
    return;
}

void sub_14042f040(struct s_14042f040_0 *a1, struct s_14042f040_1 *a2)
{
    uint32_t v1, v3;
    struct s_14042f040_32 *v2;
    uint64_t v4;
    float v5, v6;
    uint32_t local_1c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14042f040_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x11c_32 = a1->f0x4_32;
        v3 = a2->f0x9c_32;
    }
    v4 = sub_144e6ea40(v3);
    if (v4 != 0) {
        v5 = a1->f0x2c_f32;
        v6 = (a1->f0x4_f32 - v5) / (a1->f0x30_f32 - v5);
        local_1c = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0xc2276a02, &local_1c, 0x8000);
    }
    return;
}

void sub_14042f0f0(struct s_14042f0f0_0 *a1, struct s_14042f0f0_1 *a2, struct s_1401ff510_0 *a3, uint8_t a4)
{
    struct s_14042f0f0_32 *v1;
    float v2, v5, v6, v11, v12;
    uint32_t v3, v8, v9, v10, v14;
    uint64_t v4;
    uint128_t v7, v13;

    v1 = (struct s_14042f0f0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1452687a0(((struct s_14002fc40_0 *)(v1))) == 0) {
        return;
    }
    v2 = as_f32((uint32_t)sub_1401ff510(a3, 0xd2658041));
    if (__builtin_expect(!!(!(v2 > 0.0f) || !(1.0f > v2)), 0)) {
        v3 = a2->f0x9c_32;
        v4 = sub_144e6ea40(v3);
        v5 = a1->f0x24_f32;
        v6 = a1->f0x28_f32;
        v7 = sub_145268830(v5, v6, v3, a1->f0x0_32);
        if (a4 != 0) {
            v8 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v7))));
        } else {
            v8 = a1->f0x4_32;
        }
        a1->f0x18_32 = v8;
        a1->f0x20_32 = v1->f0x18_32;
    } else {
        v9 = v1->f0x18_32;
        if (v9 == a1->f0x20_32) {
            return;
        }
        v10 = a2->f0x9c_32;
        v4 = sub_144e6ea40(v10);
        v11 = a1->f0x24_f32;
        v12 = a1->f0x28_f32;
        v13 = sub_145268830(v11, v12, v10, a1->f0x0_32);
        if (a4 != 0) {
            v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v13))));
        } else {
            v14 = a1->f0xc_32;
        }
        a1->f0x18_32 = v14;
        a1->f0x20_32 = v9;
    }
    a1->f0x1c_32 = (uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0xd2658041);
    return;
}

void sub_14042f250(struct s_14042f250_0 *a1, struct s_14042f250_1 *a2, struct s_1401ff310_0 *a3)
{
    struct s_14042f250_32 *v1;
    uint64_t v2, v4, v9;
    struct s_14042f250_33 *v3;
    uint32_t v5, v6, v7, v8;
    uint8_t local_78[12];
    uint8_t local_6c[4];
    uint8_t local_68[12];
    uint8_t local_5c[4];

    v1 = (struct s_14042f250_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1450bd490(v1->f0x18_32, v1->f0x45b4_32);
    v3 = (struct s_14042f250_33 *)v1->f0x2680_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = sub_1450bd860(((void *)(v3->f0x70_64)), v3->f0xf7_8, (uint32_t)v2);
        sub_1450bd650(((struct s_14095ce70_0 *)(local_68)), a2, (uint32_t)v2, 0);
        v5 = *(uint32_u *)local_68;
        v6 = *(uint32_u *)&local_68[8];
        if (__builtin_expect(!!(a1->f0x34_8 != 0), 0)) {
            a1->f0x14_32 = a1->f0x10_32;
            if ((uint8_t)v4 == 0) {
                sub_1450bd890(((struct s_14095ce70_0 *)(local_78)), a2, (uint32_t)v2);
                v7 = *(uint32_u *)&local_78[8];
                goto L_b18;
            }
            if ((uint8_t)sub_1401ff310(a3, 0x189fe3413) != 0) {
                v6 = (uint32_t)sub_1401ff510(a3, 0x189fe3413);
            }
            if ((uint8_t)sub_1401ff310(a3, 0x113fa867f) != 0) {
                v5 = (uint32_t)sub_1401ff510(a3, 0x113fa867f);
            }
            sub_1450bd890(((struct s_14095ce70_0 *)(local_78)), a2, (uint32_t)v2);
        } else {
            sub_1450bd890(((struct s_14095ce70_0 *)(local_78)), a2, (uint32_t)v2);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                v8 = *(uint32_u *)&local_78[8];
                a1->f0x24_32 = v8;
                v5 = *(uint32_u *)local_78;
                v9 = (uint64_t)local_6c;
                goto L_b11;
            }
        }
        a1->f0x24_32 = v6;
        v9 = (uint64_t)local_5c;
        goto L_b11;
    }
    sub_1450bd650(((struct s_14095ce70_0 *)(local_68)), a2, (uint32_t)v2, 0);
    if (a1->f0x34_8 == 1) {
        a1->f0x14_32 = a1->f0x10_32;
        sub_1450bd890(((struct s_14095ce70_0 *)(local_78)), a2, (uint32_t)v2);
        v7 = *(uint32_u *)&local_78[8];
    } else {
        sub_1450bd890(((struct s_14095ce70_0 *)(local_78)), a2, (uint32_t)v2);
        v7 = *(uint32_u *)&local_78[8];
    }
L_b18:
    a1->f0x24_32 = v7;
    v5 = *(uint32_u *)local_78;
    v9 = (uint64_t)local_6c;
L_b11:
    a1->f0x8_32 = *(uint32_u *)v9;
    a1->f0x28_32 = v5;
    return;
}

int8_t class_1463c6ea0::vf177()
{
    return this->f0x439_8 != 0;
}

void sub_14042f410(struct s_14042f410_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, &local_18);
    }
    return;
}

void sub_14042f450(struct s_14042f450_0 *a1, void *a2, uint32_t a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(((struct s_14072fac0_0 *)(a1)), *(uint32_u *)a2);
    sub_1406d13f0(((struct s_14003bdc0_0 *)(a1->f0x50_64 + 224)), v1, *(uint32_u *)a2, a3); return;
}

void sub_14042f4a0(struct s_14042f4a0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_144e4e490(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, &local_18);
    }
    return;
}

void sub_14042f4e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14042f4e0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3->f0x8_64 != 0) {
            VCALL(v3, 3)(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int8_t sub_14042f520(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v3;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)(a1)) + 204);
    if (v1 != a2) {
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
        L_b34:
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v4 = *(uint32_u *)(((char *)(a1)) + 208);
        if (v4 == a2) {
            v5 = 1;
        L_b32:
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v6 = *(uint32_u *)(((char *)(a1)) + 212);
        if (__builtin_expect(!!(v6 == a2), 0)) {
            v5 = 2;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v6 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v7 = *(uint32_u *)(((char *)(a1)) + 216);
        if (__builtin_expect(!!(v7 == a2), 0)) {
            v5 = 3;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v7 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v8 = *(uint32_u *)(((char *)(a1)) + 220);
        if (v8 == a2) {
            v5 = 4;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v8 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v9 = *(uint32_u *)(((char *)(a1)) + 224);
        if (v9 == a2) {
            v5 = 5;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v9 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v10 = *(uint32_u *)(((char *)(a1)) + 228);
        if (__builtin_expect(!!(v10 == a2), 0)) {
            v5 = 6;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v10 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v11 = *(uint32_u *)(((char *)(a1)) + 232);
        if (__builtin_expect(!!(v11 == a2), 0)) {
            v5 = 7;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v11 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v12 = *(uint32_u *)(((char *)(a1)) + 236);
        if (v12 == a2) {
            v5 = 8;
            v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
            v3 = 1;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        if (v12 == 0) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a3 = v2;
            return v3;
        }
        v13 = *(uint32_u *)(((char *)(a1)) + 240);
        if (v13 == a2) {
            v5 = 9;
            goto L_b32;
        }
        if (v13 != 0) {
            v14 = *(uint32_u *)(((char *)(a1)) + 244);
            if (v14 == a2) {
                v5 = 10;
                goto L_b32;
            }
            if (v14 != 0) {
                v15 = *(uint32_u *)(((char *)(a1)) + 248);
                if (v15 == a2) {
                    v5 = 11;
                    goto L_b32;
                }
                if (v15 != 0) {
                    v16 = *(uint32_u *)(((char *)(a1)) + 252);
                    if (v16 == a2) {
                        v5 = 12;
                        goto L_b32;
                    }
                    if (v16 != 0) {
                        v17 = *(uint32_u *)(((char *)(a1)) + 256);
                        if (v17 == a2) {
                            v5 = 13;
                            goto L_b32;
                        }
                        if (v17 != 0) {
                            v18 = *(uint32_u *)(((char *)(a1)) + 260);
                            if (v18 == a2) {
                                v5 = 14;
                                goto L_b32;
                            }
                            if (__builtin_expect(!!(v18 == 0), 1)) {
                                v2 = 0;
                                v3 = 0;
                                *(uint32_u *)a3 = v2;
                                return v3;
                            }
                            if (*(uint32_u *)(((char *)(a1)) + 264) != a2) {
                                v2 = 0;
                                v3 = 0;
                                goto L_b34;
                            }
                            v5 = 15;
                            goto L_b32;
                        }
                    }
                }
            }
        }
        v2 = 0;
        v3 = 0;
        *(uint32_u *)a3 = v2;
        return v3;
    }
    v5 = 0;
    v2 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 128);
    v3 = 1;
    *(uint32_u *)a3 = v2;
    return v3;
}

void sub_14042f6d0(struct class_1463c7440 *a1)
{
    struct s_14042f6d0_32 *v1;
    struct s_14042f6d0_33 *v2;
    uint8_t v3;
    void *v4, *v8, *v9;
    bool v5;
    uint64_t v6;
    uint32_t v7, v12, v15;
    uint128_t v10, v13, v16, v19, v21, v22, v23, v24, v25, v26;
    struct s_14042f6d0_34 *v11;
    struct s_14042f6d0_35 *v14;
    float v17, v18, v20, v27, v28;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14042f6d0_32 *)a1->f0x10_64;
    v2 = (struct s_14042f6d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2->f0x28d8_64 == 0) {
        return;
    }
    if (a1->f0x828_8 == 1) {
        v3 = a1->f0x738_8;
        v4 = ((char *)((void *)a1)) + 560;
        v5 = a1->f0x43a_8 == 1;
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v5;
        if (__builtin_expect(!!(!(((v3 & 2) == 0) ^ v5)), 0)) {
            v7 = v6 << 1;
            a1->f0x738_8 = (v3 & 0xfd) | (uint8_t)v7;
            v8 = (void *)a1->f0x730_64;
            VTCALL(v8, 14)(((char *)((void *)a1)) + 1840, (uint32_t)v6, v8, v7);
        }
        v9 = (void *)a1->f0x730_64;
        ((fn_t)*(uint64_u *)(((char *)(v9)) + ((uint64_t)v5 << 3) + 120))(((char *)((void *)a1)) + 1840, v4, v9);
        a1->f0x738_8 = a1->f0x738_8 | 1;
        v1 = (struct s_14042f6d0_32 *)a1->f0x10_64;
    }
    v10 = sub_14042faa0(v1->f0x5c_32);
    v11 = (struct s_14042f6d0_34 *)sub_144ecfea0(v2);
    local_88 = *(uint128_t *)v11;
    v12 = v11->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v12, 1,   &v13);
    v14 = (struct s_14042f6d0_35 *)sub_145033e90(v2);
    local_98 = *(uint128_t *)v14;
    v15 = v14->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v15, 1,   &v16);
    v17 = as_f32((uint32_t)v16) - as_f32((uint32_t)v13);
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = insert128(v19, as_u32(v20), 0, 32);
    v22 = (uint128_t)as_u32(as_f32((uint32_t)v10) * v2->f0x29cc_f32);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2940));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v23 = 0x3f80000000000000;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x816ce5fc, v23);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x4e920047, v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    local_68 = v23;
    sub_14042f410(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8ff7e5a7, &local_68);
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 0x2980);
    sub_14042f410(((struct class_14633aab0 *)(a1->f0x280_64)), 0xc90eacc2, &local_78);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x58314e50, v2->f0x2988_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xc822bf3b, v2->f0x29c0_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xeb5a6ad6, v2->f0x29c4_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8ed4df1d, v2->f0x2a14_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x1e2277f5, v2->f0x1338_32);
    v24 = sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x95e21490, v24);
    if ((int32_t)(as_u32(v20) & 0x7fffffff) >= 2139095040) {
        v21 = 0;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x6f50198b, v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, v21));
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xe8a6fff9, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32)); return;
}

void sub_14042fa70(struct s_14042fa70_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

uint128_t sub_14042fa90(uint16_t a1, uint128_t a2)
{
    if ((a1 >> 8) & 1) {
        a2 = 0;
    }
    return a2;
}

float sub_14042faa0(float a1)
{
    return 1.0f / (a1 + 1.0f);
}

int8_t sub_14042fac0(struct s_14042fac0_0 *a1, struct s_1401ff510_0 *a2, void *a3, struct s_14042fac0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v7, v12, v17, v27, v50, v63;
    int32_t v3, v8, v18, v83;
    uint64_t v4, v5, v6, v9, v10, v11, v19, v20, v40, v54;
    float v13, v14, v25, v28, v32, v33, v34, v35, v36, v37, v38, v39, v66, v75, v76, v77, v78, v79, v80,
        v82, v84, v85;
    uint128_t v15, v16, v21, v22, v23, v24, v26, v29, v30, v31, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v67, v68, v69, v70, v71,
        v72, v73, v74;
    uint8_t v81;
    bool v86;
    uint32_t local_dc;
    uint8_t local_d8[16];

    local_dc = 0;
    v1 = a4->f0x10_32;
    if (!(v1 == 0)) {
        v8 = a4->f0xc_32;
        v7 = a4->f0x4_32;
        *(uint128_t *)local_d8 = 0;
            if (__builtin_expect(!!(v3 <= 1558773784), 0)) {
            if (v8 <= 1558773784) {
                if (__builtin_expect(!!(v8 == 918680079 || v8 != 1176408751), 1)) {
                    v9 = v7;
                    goto L_b35;
                }
                v9 = (uint64_t)v7 | 0x100000000;
                goto L_b35;
            }
            if (v8 == 1558773785) {
                v10 = 0x700000000;
            } else {
                if (v8 != 2005278622) {
                    v9 = v7;
                    goto L_b35;
                }
                v10 = 0x600000000;
            }
        } else {
            if (v8 > -610786703) {
                if (v8 == -610786702) {
                    v11 = sub_1431d7640(v7, local_d8);
                    goto L_b36;
                }
                if (v8 != -408367631) {
                    v9 = v7;
                    goto L_b35;
                }
                v9 = (uint64_t)v7 | 0x200000000;
                goto L_b35;
            }
            if (v8 == -1076818914) {
                v10 = 0x500000000;
            } else {
                if (v8 != -848833399) {
                    v9 = v7;
                    goto L_b35;
                }
                v10 = 0x300000000;
            }
        }
        v9 = v7 | v10;
    L_b35:
        v11 = sub_1404b8f60(a2, v9, local_d8);
    L_b36:
        if ((uint8_t)v11 == 0) {
            return 0;
        }
        if (v1 == 3) {
            v12 = *(uint32_u *)&local_d8[8];
        } else if (v1 == 2) {
            v12 = *(uint32_u *)&local_d8[4];
        } else {
            if (v1 != 1) goto L_b50;
            v12 = *(uint32_u *)local_d8;
        }
        local_dc = v12;
    } else {
        v2 = a4->f0x4_32;
        v3 = a4->f0xc_32;
        if (!(v3 > 918680078)) {
            if (__builtin_expect(!!(v3 <= 1558773784), 0)) {
                if (v3 == -610786702) {
                    v6 = sub_14027f460(v2, &local_dc);
                    goto L_b49;
                }
                if (v3 != -408367631) {
                    v4 = v2;
                    goto L_b48;
                }
                v4 = (uint64_t)v2 | 0x200000000;
                goto L_b48;
            }
            if (v3 == -1076818914) {
                v5 = 0x500000000;
            } else {
                if (v3 != -848833399) {
                    v4 = v2;
                    goto L_b48;
                }
                v5 = 0x300000000;
            }
        } else {
            if (v3 <= 1558773784) {
                if (v3 == 918680079 || v3 != 1176408751) {
                    v4 = v2;
                    goto L_b48;
                }
                v4 = (uint64_t)v2 | 0x100000000;
                goto L_b48;
            }
            if (v3 == 1558773785) {
                v5 = 0x700000000;
            } else {
                if (v3 != 2005278622) {
                    v4 = v2;
                    goto L_b48;
                }
                v5 = 0x600000000;
            }
        }
        v4 = v2 | v5;
    L_b48:
        v6 = sub_14027f120(a2, v4, &local_dc);
    L_b49:
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    }
L_b50:
    if (a4->f0x34_8 == 0) {
        v13 = 1.0f;
    } else {
        v13 = 1.0f + a1->f0x5c_f32;
    }
    v14 = as_f32(local_dc);
    if (a4->f0x2c_8 == 0) {
        v15 = (uint128_t)as_u32(v14);
    } else {
        v16 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v14)), 0, 32);
    }
    v17 = a4->f0x8_32;
    if (v17 != 0) {
        v18 = a4->f0xc_32;
        if (!(v18 > 918680078)) {
            if (v18 > -610786703) {
                if (v18 == -610786702) {
                    v21 = sub_1431d4190(v17);
                    goto L_b76;
                }
                if (v18 != -408367631) {
                    v19 = v17;
                    goto L_b75;
                }
                v19 = (uint64_t)v17 | 0x200000000;
                goto L_b75;
            }
            if (__builtin_expect(!!(v18 == -1076818914), 1)) {
                v20 = 0x500000000;
            } else {
                if (v18 != -848833399) {
                    v19 = v17;
                    goto L_b75;
                }
                v20 = 0x300000000;
            }
        } else {
            if (v18 <= 1558773784) {
                if (__builtin_expect(!!(v18 == 918680079 || v18 != 1176408751), 1)) {
                    v19 = v17;
                    goto L_b75;
                }
                v19 = (uint64_t)v17 | 0x100000000;
                goto L_b75;
            }
            if (v18 == 1558773785) {
                v20 = 0x700000000;
            } else {
                if (v18 != 2005278622) {
                    v19 = v17;
                    goto L_b75;
                }
                v20 = 0x600000000;
            }
        }
        v19 = v17 | v20;
    L_b75:
        v21 = sub_1401ff510(a2, v19);
    L_b76:
        v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v22)), 0, 32);
        if (a4->f0x2c_8 == 0) {
            v22 = v21;
        }
        v24 = v_select32x4(v23, v22, v21);
        if (a4->f0x2d_8 != 1) {
            v15 = insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v24))), 0, 32);
        } else {
            v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v24))), 0, 32);
        }
    }
    v25 = as_f32((uint32_t)v15) / v13;
    v26 = insert128(v15, as_u32(v25), 0, 32);
    v27 = a4->f0x30_32;
    if (__builtin_expect(!!(v27 == 0), 1)) {
        if (a4->f0x20_8 != 1) {
            v28 = a4->f0x14_f32;
            v29 = (uint128_t)as_u32(f32_min_x86(a4->f0x18_f32, v25));
            v30 = (uint128_t)as_u32(v28);
            v31 = insert128(v15, (uint32_t)-(int32_t)(v25 < v28), 0, 32);
            goto L_b112;
        }
        v32 = a4->f0x14_f32;
        v33 = a4->f0x18_f32 - v32;
        if (v33 != 0.0f) {
            v34 = v25 - v32;
            if (v34 != 0.0f) {
                v35 = v34 / v33;
                if (0.0f > v35) {
                } else {
                    v36 = f32_min_x86(1.0f, v35);
                    if (v36 > 0.0f) {
                        v37 = a4->f0x24_f32;
                        v38 = a4->f0x28_f32;
                        v39 = f32_fma(v38 - v37, v36, v37);
                        if (!(v38 > v37)) {
                            v25 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v39 < v38), 0, 32), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v37, v39))));
                            goto L_b114;
                        }
                        v25 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v39 < v37), 0, 32), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(v38, v39))));
                        goto L_b114;
                    }
                }
            }
        }
    } else {
        if (v27 != 1) {
            v40 = a4->f0x14_64;
            v41 = (uint32_t)v40;
            v42 = v_fsub32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v40, v26, 4, 1, 2, 3));
            v43 = v_select32x4(v_fcmp_ole32x4(0, v42), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v44 = v_fadd32x4(v43, v42);
            v45 = fmodf(v44, 6.2831855f);
            v46 = v_fsub32x4(v_shuffle32x4(v45, as_u128(fmodf(v_shuffle32x4(v44, v44, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v43);
            v47 = v_select32x4(v_fcmp_ole32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v46);
            v48 = v_fcmp_ole32x4(0, v47);
            v49 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
            v50 = movemask64x2(v_shuffle32x4(v48, v48, 0, 0, 5, 5));
            if (((uint8_t)v50 & 2) == 0) {
                v49 = insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32);
            }
            v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)v50 & 1) == 0) {
                v47 = insert128(v47, as_u32(as_f32((uint32_t)v47) + 6.2831855f), 0, 32);
            }
            v52 = insert128(v51, as_u32(f32_max_x86(as_f32((uint32_t)v51), as_f32((uint32_t)v49))), 0, 32);
            v53 = v40;
        } else {
            v54 = a4->f0x14_64;
            v55 = (uint32_t)v54;
            v56 = v_fsub32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v54, v26, 4, 1, 2, 3));
            v57 = v_select32x4(v_fcmp_ole32x4(0, v56), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v58 = v_fadd32x4(v57, v56);
            v59 = fmodf(v58, 6.2831855f);
            v60 = v_fsub32x4(v_shuffle32x4(v59, as_u128(fmodf(v_shuffle32x4(v58, v58, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v57);
            v47 = v_select32x4(v_fcmp_ole32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v60);
            v61 = v_fcmp_ole32x4(0, v47);
            v62 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
            v63 = movemask64x2(v_shuffle32x4(v61, v61, 0, 0, 5, 5));
            if (((uint8_t)v63 & 2) != 0) {
                v62 = insert128(v62, as_u32(as_f32((uint32_t)v62) + -6.2831855f), 0, 32);
            }
            v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)v63 & 1) != 0) {
                v47 = insert128(v47, as_u32(as_f32((uint32_t)v47) + -6.2831855f), 0, 32);
            }
            v52 = insert128(v64, as_u32(f32_max_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v62))), 0, 32);
            v53 = v54;
        }
        v65 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = f32_max_x86(as_f32((uint32_t)v65), as_f32((uint32_t)v47));
        if (!(v66 > as_f32((uint32_t)v52))) {
            v67 = insert128(v65, as_u32(v66), 0, 32);
        } else {
            v68 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v53);
            v69 = v_select32x4(v_fcmp_ole32x4(0, v68), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v70 = v_fadd32x4(v69, v68);
            v71 = fmodf(v70, 6.2831855f);
            v72 = v_fsub32x4(v_shuffle32x4(v71, as_u128(fmodf(v_shuffle32x4(v70, v70, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v69);
            v73 = v_select32x4(v_fcmp_ole32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v72);
            v74 = v_fmax_x86_32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73);
            v75 = as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3));
            if (v75 > as_f32((uint32_t)v74)) {
                v67 = 0;
            } else {
                v67 = v52;
            }
            v25 = as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(as_f32((uint32_t)v74) < v75), 0, 32), v53, v_shuffle32x4(v53, v53, 1, 1, 3, 3)));
        }
        if (a4->f0x20_8 != 1) goto L_b114;
        v76 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v67, as_u32(as_f32((uint32_t)v67) / as_f32((uint32_t)v52)), 0, 32)));
        if (v76 > 0.0f) {
            v77 = a4->f0x24_f32;
            v78 = a4->f0x28_f32;
            v79 = f32_fma(v76, v78 - v77, v77);
            if (!(v78 > v77)) {
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v79 < v78), (uint128_t)as_u32(v78), (uint128_t)as_u32(f32_min_x86(v77, v79))));
                goto L_b114;
            }
            v29 = (uint128_t)as_u32(f32_min_x86(v78, v79));
            v30 = (uint128_t)as_u32(v77);
            v31 = (uint32_t)-(int32_t)(v79 < v77);
            goto L_b112;
        }
    }
    v25 = a4->f0x24_f32;
    goto L_b114;
L_b112:
    v25 = as_f32((uint32_t)v_select32x4(v31, v30, v29));
L_b114:
    v80 = a4->f0x1c_f32;
    if (!(v80 > 0.0f)) {
        v81 = 1;
        *(float_u *)a3 = v25;
        return v81;
    }
    v82 = *(float_u *)a3;
    v83 = as_u32(v82) & 0x7fffffff;
    if (__builtin_expect(!!(v83 >= 2139095040), 1)) {
        v81 = 1;
        *(float_u *)a3 = v25;
        return v81;
    }
    v84 = as_f32(a5);
    if (!(v25 > v82)) {
        v81 = 1;
        if (!(v82 > v25)) {
            return v81;
        }
        v85 = f32_fma(-v80, v84, v82);
        v86 = !(v25 > v85);
    } else {
        v85 = f32_fma(v80, v84, v82);
        v81 = 1;
        v86 = !(v85 > v25);
    }
    *(float_u *)a3 = v85;
    if (__builtin_expect(!!(v86), 1)) {
        return v81;
    }
    *(float_u *)a3 = v25;
    return v81;
}

void sub_140430260(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    if (a2 == 0) {
        sub_140430280(((struct s_140215660_0 *)(v1))); return;
    }
    sub_1456c0ea0(((struct s_140188910_0 *)(v1))); return;
}

void sub_140430280(struct s_140430280_0 *a1)
{
    a1->f0x64_32 = 3;
    return;
}

int32_t sub_140430290(struct s_140140130_0 *a1, void *a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2;

    *(uint32_u *)a2 = 0;
    v1 = a3;
    if (!(a4 > 918680078)) {
        if (a4 > -610786703) {
            if (a4 == -610786702) {
                return sub_140140340(a3, a2);
            }
            if (__builtin_expect(!!(a4 != -408367631), 0)) {
                return sub_140140130(a1, v1, a2);
            }
            v1 = v1 | 0x200000000;
            return sub_140140130(a1, v1, a2);
        }
            if (__builtin_expect(!!(a4 != 2005278622), 0)) {
            v2 = 0x500000000;
        } else {
            if (a4 != -848833399) {
                return sub_140140130(a1, v1, a2);
            }
            v2 = 0x300000000;
        }
    } else {
        if (a4 <= 1558773784) {
            if (a4 == 918680079 || a4 != 1176408751) {
                return sub_140140130(a1, v1, a2);
            }
            v1 = v1 | 0x100000000;
            return sub_140140130(a1, v1, a2);
        }
        if (a4 == 1558773785) {
            v2 = 0x700000000;
        } else {
            if (a4 != 2005278622) {
                return sub_140140130(a1, v1, a2);
            }
            v2 = 0x600000000;
        }
    }
    v1 = v1 | v2;
    return sub_140140130(a1, v1, a2);
}

void class_1463cb580::vf14(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if (this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
            VCALL(v1, 14)(v1);
            v2 = (void *)this->f0xe0_64;
            VCALL(v2, 14)(v2, a2); return;
        }
    }
    return;
}

uint128_t sub_1404303b0(struct s_1404303b0_0 *a1, uint128_t a2, float a3)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    a1->f0x2c_32 = a2;
    v1 = a1->f0x2c_f32;
    if ((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0) {
        return a2;
    }
    if (as_f32((uint32_t)a2) > v1) {
        v2 = f32_fma(a3, 0.2f, v1);
        v3 = as_f32((uint32_t)a2);
        v1 = v2;
    } else {
        if (!(v1 > as_f32((uint32_t)a2))) {
            v4 = a1->f0x28_f32;
            v5 = sub_141b652c0(a1->f0x14_32, a1->f0x1c_32);
            a2 = insert128(v5, as_u32(f32_fma(as_f32((uint32_t)v5) * (v1 - v4), a1->f0x18_f32, v4)), 0, 32);
            return a2;
        }
        v3 = f32_fma(a3, -0.2f, v1);
        v2 = as_f32((uint32_t)a2);
        v1 = v3;
    }
    if (v2 > v3) {
        v1 = as_f32((uint32_t)a2);
    }
    v4 = a1->f0x28_f32;
    v5 = sub_141b652c0(a1->f0x14_32, a1->f0x1c_32);
    a2 = insert128(v5, as_u32(f32_fma(as_f32((uint32_t)v5) * (v1 - v4), a1->f0x18_f32, v4)), 0, 32);
    return a2;
}
