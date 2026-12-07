#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1447898e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"
#include "americas/src/sub_story/game/physics/physics_142111500.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/system/system_144789850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e372a0.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_146677170::vf1(struct s_140088c80_2 *a2, void *a3)
{
    return this->sub_144789a50(a2, a3);
}

int8_t class_146677170::vf2(struct s_140088c80_2 *a2, void *a3)
{
    return this->sub_1447899a0(a2, a3);
}

int8_t class_146677170::vf3(struct s_144789910_1 *a2, void *a3)
{
    return this->sub_144789910(a2, a3);
}

int8_t class_146677170::sub_144789910(struct s_144789910_1 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a2->f0xf_8 != 26) {
        return 0;
    }
    if (a2->f0x8_32 == this->f0x10_32) {
        v1 = (struct s_144d9e2f0_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_140092750(&local_20, sub_144d9e2f0(v1, this->f0x14_32));
            sub_140014c20(((struct s_140014c20_0 *)(local_20)), local_28, 0);
            if (*(uint32_u *)local_28 == this->f0x18_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(local_28)));
                v2 = *(uint64_u *)local_28;
                *(uint64_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_146677170::sub_1447899a0(struct s_140088c80_2 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a2->f0x1c_8 != 26) {
        return 0;
    }
    if (a2->f0x18_32 == this->f0x10_32) {
        v1 = (struct s_144d9e2f0_0 *)sub_144789a30(*(uint64_u *)a2->f0x8_64, a2->f0x10_32);
        if (v1 != NULL) {
            sub_140092750(&local_20, sub_144d9e2f0(v1, this->f0x14_32));
            sub_140014c20(((struct s_140014c20_0 *)(local_20)), local_28, 0);
            if (*(uint32_u *)local_28 == this->f0x18_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(local_28)));
                v2 = *(uint64_u *)local_28;
                *(uint64_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144789a30(uint64_t a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(sub_144f048d0(((void *)(a1)), a2))) + 24);
}

int8_t class_146677170::sub_144789a50(struct s_140088c80_2 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a2->f0x1c_8 != 26) {
        return 0;
    }
    if (a2->f0x18_32 == this->f0x10_32) {
        v1 = (struct s_144d9e2f0_0 *)sub_144f041a0(*(uint64_u *)a2->f0x8_64, a2->f0x10_32);
        if (v1 != NULL) {
            sub_140092750(&local_20, sub_144d9e2f0(v1, this->f0x14_32));
            sub_140014c20(((struct s_140014c20_0 *)(local_20)), local_28, 0);
            if (*(uint32_u *)local_28 == this->f0x18_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(local_28)));
                v2 = *(uint64_u *)local_28;
                *(uint64_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_146675ce0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d79e40));
}

void sub_144789af0(uint64_t a1, struct class_146679db0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)a2))->ctor();
        a2->vt = ((struct class_146679db0_vtbl *)((void *)&g_146679db0));
        a2->f0x10_64 = 0;
    }
    return;
}

void *class_146679db0::vf1(void *a2)
{
    uint32_t v1, v3;
    struct class_146677140 *v2;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v2 = (struct class_146677140 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(uint128_t *)v2 = 0;
            v2->vt = ((struct class_146677140_vtbl *)((void *)&g_146677140));
        }
        v2->f0x8_32 = this->f0x8_32;
        v2->f0xc_8 = this->f0xc_8;
        v2->f0x10_32 = v1;
        v2->f0x14_32 = v3;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v2 = NULL;
    *(ptr_u *)a2 = v2;
    return a2;
}

int8_t class_146677140::vf2(struct s_140088c80_2 *a2, void *a3)
{
    return this->sub_144789d70(a2, a3);
}

int8_t class_146677140::vf3(struct s_144789bb0_1 *a2, void *a3)
{
    return this->sub_144789bb0(a2, a3);
}

int8_t class_146677140::sub_144789bb0(struct s_144789bb0_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2->f0xf_8 == 26) {
        if (a2->f0x8_32 == this->f0x10_32) {
            sub_144789c30(a2, local_20, local_2c, local_30, ((uint64_t)(local_34)), ((uint64_t)(&local_38)));
            if (local_38 == this->f0x14_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_28)));
                v1 = local_28;
                *(uint64_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_144789c30(struct s_144789c30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_144789c30_32 *v3;
    uint32_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v15;
    uint128_t v13, v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_144789c30_32 *)a1->f0x28_64;
    *(ptr_u *)a2 = v3;
    if (a1->f0xf_8 != 26) {
        *(uint32_u *)a3 = 0x3f800000;
        v4 = 0;
    } else {
        *(uint32_u *)a3 = a1->f0x20_32;
        v5 = a1->f0x18_f32;
        v6 = v3->f0x48_f32;
        v7 = v3->f0x4c_f32;
        if (0.0f > a1->f0x1c_f32 || !(v7 >= v6)) {
            if (__builtin_expect(!!(v6 > v7), 0)) {
                v8 = v7 + 1.0f;
                if (!(v7 > v5)) {
                    v9 = v5;
                } else {
                    v9 = v5 + 1.0f;
                }
            } else {
                v9 = v5;
                v8 = v7;
            }
            if (v9 >= v6 && v8 >= v9) {
                v10 = v8 - v6;
                if (v10 != 0.0f) {
                    v11 = (v9 - v6) / v10;
                    goto L_b12;
                }
            }
            v12 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v7), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 1.0f))) + v7) * 0.5f;
            if (!(v7 >= v6)) {
                v13 = (uint128_t)as_u32(v5);
            } else {
                v13 = (uint128_t)as_u32(v5 + 1.0f);
            }
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 < v6), (uint128_t)as_u32(v5), v13);
            v11 = as_f32((uint32_t)(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v12), 0, 32) & 0x3f800000));
        } else if (v6 > v5) {
            v11 = 0.0f;
        } else {
            v15 = v7 - v6;
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v5), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 == 0.0f), 0x3f800000, (uint128_t)as_u32((v5 - v6) / v15))));
        }
    L_b12:
        *(float_u *)a4 = v11;
        *(uint32_u *)v1 = a1->f0x10_32;
        v4 = a1->f0x14_32;
    }
    *(uint32_u *)v2 = v4;
    return;
}

int8_t class_146677140::sub_144789d70(struct s_140088c80_2 *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2->f0x1c_8 == 26) {
        if (a2->f0x18_32 == this->f0x10_32) {
            sub_144789e00(*(uint64_u *)a2->f0x8_64, a2->f0x10_32, local_20, local_2c, ((uint64_t)(local_30)), ((uint64_t)(local_34)), ((uint64_t)(&local_38)));
            if (local_38 == this->f0x14_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_28)));
                v1 = local_28;
                *(uint64_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_144789e00(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_144789e00_32 *v4;
    struct s_144789e00_33 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v16;
    uint128_t v14, v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_144789e00_32 *)sub_144f048d0(((void *)(a1)), a2);
    v5 = (struct s_144789e00_33 *)v4->f0x18_64;
    *(ptr_u *)a3 = v5;
    *(uint32_u *)a4 = v4->f0x10_32;
    v6 = v4->f0x8_f32;
    v7 = v5->f0x48_f32;
    v8 = v5->f0x4c_f32;
    if (0.0f > v4->f0xc_f32 || !(v8 >= v7)) {
        if (__builtin_expect(!!(v7 > v8), 0)) {
            v9 = v8 + 1.0f;
            if (!(v8 > v6)) {
                v10 = v6;
            } else {
                v10 = v6 + 1.0f;
            }
        } else {
            v10 = v6;
            v9 = v8;
        }
        if (v10 >= v7 && v9 >= v10) {
            v11 = v9 - v7;
            if (v11 != 0.0f) {
                v12 = (v10 - v7) / v11;
                goto L_b10;
            }
        }
        v13 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v7 <= v8), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 1.0f))) + v8) * 0.5f;
        if (__builtin_expect(!!(!(v8 >= v7)), 1)) {
            v14 = (uint128_t)as_u32(v6);
        } else {
            v14 = (uint128_t)as_u32(v6 + 1.0f);
        }
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 < v7), (uint128_t)as_u32(v6), v14);
        v12 = as_f32((uint32_t)(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v13), 0, 32) & 0x3f800000));
    } else if (v7 > v6) {
        v12 = 0.0f;
    } else {
        v16 = v8 - v7;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v6), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), 0x3f800000, (uint128_t)as_u32((v6 - v7) / v16))));
    }
L_b10:
    *(float_u *)v1 = v12;
    *(uint32_u *)v2 = v4->f0x0_32;
    *(uint32_u *)v3 = v4->f0x4_32;
    return;
}

void sub_144789f60(uint64_t a1, struct class_146679d90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)a2))->ctor();
        a2->vt = ((struct class_146679d90_vtbl *)((void *)&g_146679d90));
        a2->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146679d90 *class_146679d90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146679d90_vtbl *)((void *)&g_146679d90));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_146679d90::vf1(void *a2)
{
    uint32_t v1, v3, v4, v10;
    struct class_146677110 *v2;
    void *v5, *v6, *v8;
    uint64_t v7, v9;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        v2 = NULL;
        *(ptr_u *)a2 = v2;
        return a2;
    }
    v2 = (struct class_146677110 *)sub_144f97130(40);
    if (v2 != NULL) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146677110_vtbl *)((void *)&g_146677110));
    }
    v2->f0x8_32 = this->f0x8_32;
    v2->f0xc_8 = this->f0xc_8;
    v2->f0x20_32 = v1;
    v2->f0x24_32 = v3;
    v4 = this->f0x1c_32;
    if (v4 == 0) {
        v5 = (void *)&g_146677110;
    } else {
        v6 = (void *)this->f0x20_64;
        v7 = (uint64_t)v4 << 2;
        v8 = ((char *)((void *)v2)) + 16;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            if (v10 != 0) {
                local_5c = v10;
                sub_142b96360(((struct s_140003fc0_0 *)(v8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            }
            v9 = v9 + 4;
        } while (v7 != v9);
        if (v2->f0x14_32 != 0) {
            *(ptr_u *)a2 = v2;
            return a2;
        }
        v5 = (void *)(uint64_t)v2->vt;
    }
    ((fn_t)*(uint64_u *)v5)(v2, 1);
    v2 = NULL;
    *(ptr_u *)a2 = v2;
    return a2;
}

int8_t class_146677110::vf2(struct s_140088c80_2 *a2, void *a3)
{
    return this->sub_14478a2e0(a2, a3);
}

int8_t class_146677110::vf3(struct s_144789910_1 *a2, void *a3)
{
    return this->sub_14478a110(a2, a3);
}

int8_t class_146677110::sub_14478a110(struct s_144789910_1 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144d9db10_0 *v2;
    struct s_14478a110_32 *v3;
    uint64_t v4, v8, v9, v16, v17, v18, v20, v22, v25;
    uint32_t v5, v10, v11, v14, v19, v21, v23, v24;
    void *v6, *v7, *v15;
    struct s_140088f00_0 *v12;
    struct s_14478a110_33 *v13;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a2->f0xf_8 != 26), 0)) {
        return 0;
    }
    if (a2->f0x8_32 != this->f0x20_32) {
        return 0;
    }
    v1 = (struct s_144d9e2f0_0 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(v1, this->f0x24_32))));
    v2 = (struct s_144d9db10_0 *)local_40;
    if ((uint8_t)sub_144d9db10(v2) != 0) {
        v3 = (struct s_14478a110_32 *)sub_144d9daf0(v2);
        v4 = v3->f0x18_64;
        v5 = this->f0x10_32;
        v6 = (void *)this->f0x18_64;
        v7 = (void *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v8 = 0;
        } else {
            v8 = 0;
            while (*(uint32_u *)(((char *)(v6)) + (v8 << 2)) == 0) {
                v8 = v8 + 1;
                if (v5 == v8) goto L_14478a1ee;
            }
        }
        if ((uint32_t)v8 != v5) {
            v9 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v8 << 2));
            for (;;) {
                if (sub_144d9e2f0(((struct s_1400525e0_35 *)(v7)), v9) != 0) goto L_b32;
                for (;;) {
                    v10 = (uint32_t)v8 + 1;
                    if (v10 >= v5) {
                        if (v5 == v10) goto L_14478a1ee;
                        v8 = v10;
                    } else {
                        v11 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2));
                        if (v11 != 0) break;
                        v8 = v10;
                    }
                }
                v9 = v11;
                v8 = v10;
            }
        }
    }
L_14478a1ee:
    sub_140092750(&local_40, sub_144d9e2f0(v1, this->f0x24_32));
    v12 = (struct s_140088f00_0 *)local_40;
    if ((uint8_t)sub_140088f00(v12) == 0) {
        return 0;
    }
    v13 = (struct s_14478a110_33 *)sub_140088ee0(v12);
    v14 = this->f0x10_32;
    v15 = (void *)this->f0x18_64;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        while (*(uint32_u *)(((char *)(v15)) + (v16 << 2)) == 0) {
            v16 = v16 + 1;
            if (v14 == v16) {
                return 0;
            }
        }
    }
    if ((uint32_t)v16 == v14) {
        return 0;
    }
    v17 = v13->f0x18_64;
    v18 = v17 != 1 ? v17 + (uint64_t)v13 + 24 : 0;
    v19 = v13->f0x14_32 & 0x7fffffff;
    v20 = (uint64_t)v19 << 2;
    v21 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v16 << 2));
    for (;;) {
        if (v19 != 0) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(v18 + v22) == v21) goto L_b32;
                v22 = v22 + 4;
                if (v20 == v22) break;
            }
        }
        for (;;) {
            v23 = (uint32_t)v16 + 1;
            if (v23 >= v14) {
                if (v14 == v23) {
                    return 0;
                }
                v16 = v23;
            } else {
                v24 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v23 << 2));
                if (v24 != 0) break;
                v16 = v23;
            }
        }
        v21 = v24;
        v16 = v23;
    }
L_b32:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_48)));
    v25 = local_48;
    *(uint64_u *)a3 = v25;
    return 1;
}

int8_t class_146677110::sub_14478a2e0(struct s_140088c80_2 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144d9db10_0 *v2;
    struct s_14478a2e0_32 *v3;
    uint64_t v4, v8, v9, v16, v17, v18, v20, v22, v25;
    uint32_t v5, v10, v11, v14, v19, v21, v23, v24;
    void *v6, *v7, *v15;
    struct s_140088f00_0 *v12;
    struct s_14478a2e0_33 *v13;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a2->f0x1c_8 != 26), 0)) {
        return 0;
    }
    if (a2->f0x18_32 != this->f0x20_32) {
        return 0;
    }
    v1 = (struct s_144d9e2f0_0 *)sub_144789a30(*(uint64_u *)a2->f0x8_64, a2->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(v1, this->f0x24_32))));
    v2 = (struct s_144d9db10_0 *)local_40;
    if ((uint8_t)sub_144d9db10(v2) != 0) {
        v3 = (struct s_14478a2e0_32 *)sub_144d9daf0(v2);
        v4 = v3->f0x18_64;
        v5 = this->f0x10_32;
        v6 = (void *)this->f0x18_64;
        v7 = (void *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v8 = 0;
        } else {
            v8 = 0;
            while (*(uint32_u *)(((char *)(v6)) + (v8 << 2)) == 0) {
                v8 = v8 + 1;
                if (v5 == v8) goto L_14478a3cc;
            }
        }
        if ((uint32_t)v8 != v5) {
            v9 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v8 << 2));
            for (;;) {
                if (sub_144d9e2f0(((struct s_1400525e0_35 *)(v7)), v9) != 0) goto L_b32;
                for (;;) {
                    v10 = (uint32_t)v8 + 1;
                    if (v10 >= v5) {
                        if (v5 == v10) goto L_14478a3cc;
                        v8 = v10;
                    } else {
                        v11 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2));
                        if (v11 != 0) break;
                        v8 = v10;
                    }
                }
                v9 = v11;
                v8 = v10;
            }
        }
    }
L_14478a3cc:
    sub_140092750(&local_40, sub_144d9e2f0(v1, this->f0x24_32));
    v12 = (struct s_140088f00_0 *)local_40;
    if ((uint8_t)sub_140088f00(v12) == 0) {
        return 0;
    }
    v13 = (struct s_14478a2e0_33 *)sub_140088ee0(v12);
    v14 = this->f0x10_32;
    v15 = (void *)this->f0x18_64;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        while (*(uint32_u *)(((char *)(v15)) + (v16 << 2)) == 0) {
            v16 = v16 + 1;
            if (v14 == v16) {
                return 0;
            }
        }
    }
    if ((uint32_t)v16 == v14) {
        return 0;
    }
    v17 = v13->f0x18_64;
    v18 = v17 != 1 ? v17 + (uint64_t)v13 + 24 : 0;
    v19 = v13->f0x14_32 & 0x7fffffff;
    v20 = (uint64_t)v19 << 2;
    v21 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v16 << 2));
    for (;;) {
        if (v19 != 0) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(v18 + v22) == v21) goto L_b32;
                v22 = v22 + 4;
                if (v20 == v22) break;
            }
        }
        for (;;) {
            v23 = (uint32_t)v16 + 1;
            if (v23 >= v14) {
                if (v14 == v23) {
                    return 0;
                }
                v16 = v23;
            } else {
                v24 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v23 << 2));
                if (v24 != 0) break;
                v16 = v23;
            }
        }
        v21 = v24;
        v16 = v23;
    }
L_b32:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_48)));
    v25 = local_48;
    *(uint64_u *)a3 = v25;
    return 1;
}
