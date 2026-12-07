#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426c35a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vfx/vfx_14185af00.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/network/network_141f9c700.h"
#include "americas/src/sub_story/game/animation/animation_1426b96f0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9720.h"
#include "americas/src/sub_story/game/animation/animation_1426b9750.h"
#include "americas/src/sub_story/game/control/control_1426b9780.h"
#include "americas/src/sub_story/game/animation/animation_1426b97b0.h"
#include "americas/src/sub_story/game/animation/animation_1426b97e0.h"
#include "americas/src/sub_story/game/animation/animation_1426b9810.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/peds/peds_143c8db80.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146276eb0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426c35a0_32 *v1;
    struct s_1426c35a0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_29;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_1426c35a0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1426c35a0_33 *)sub_144f3aef0(a2->f0x9c_32);
        v3 = v1->f0x9c_32;
        if (((v2 == NULL) | ((uint8_t)sub_144e52860(v3) ^ 1)) == 0) {
            sub_1453aaed0(&local_29, v3);
            v4 = local_29;
            sub_143c8db50(v2->f0xb04_32, ((void *)(v2->f0xb08_64)), v4);
            v5 = sub_143c8db80(v2->f0xb04_32, ((void *)(v2->f0xb08_64)), v4);
            if ((uint32_t)v5 >= *(uint32_u *)&g_1492dd1e0) {
                sub_1414029f0(a2, 8, v1);
            }
        }
    }
    return 7;
}

int8_t class_146276eb0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b40c8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b40cc;
    return 1;
}

uint128_t class_146276eb0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b40ac, *(float_u *)&g_1477b40b4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146276eb0 *class_146276eb0::vf140()
{
    struct s_1426c36a0_16 *v1;

    v1 = (struct s_1426c36a0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146276eb0 *)((struct class_146276eb0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}

uint64_t class_146276eb0__vf147(void)
{
    return (uint64_t)&g_1477b4098;
}

int32_t sub_1426c3700(void)
{
    return 181;
}

int8_t class_146298e70__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6f80;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6f84;
    return 1;
}

uint128_t class_146298e70__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6f64, *(float_u *)&g_1477b6f6c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146298e70 *class_146298e70::vf140()
{
    struct class_146298e70 *v1;

    v1 = (struct class_146298e70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146298e70 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146298e70__vf147(void)
{
    return (uint64_t)&g_1477b6f50;
}

int32_t class_146298900__vf3(void)
{
    return 289;
}

uint64_t class_146298900::vf50(struct s_140001440_32 *a2, struct s_141188200_2 *a3)
{
    struct s_1426c37c0_32 *v1;
    uint32_t v2, v5, v7, v14;
    struct s_1426c37c0_33 *v3;
    uint128_t v4;
    float v6;
    struct s_1426c37c0_37 *v8;
    uint64_t v9, v10, v11, v12, v15, v18, v19;
    bool v13;
    void *v16, *v17;
    uint32_t local_7c;
    uint8_t local_78[64];

    if (a2 != NULL) {
        if ((uint8_t)sub_145226d60(a2->f0x9c_32) != 0) {
            v1 = (struct s_1426c37c0_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
            if (v1 != NULL) {
                if (v1->f0x30_8 != 4) {
                    v2 = 0xffffffff;
                } else {
                    v3 = (struct s_1426c37c0_33 *)sub_14536abf0(v1->f0x9c_32);
                    if (v3 == NULL) {
                        v2 = 0xffffffff;
                    } else {
                        v2 = *(uint32_u *)(*(uint64_u *)(v3->f0x18_64 + 16) + 172);
                    }
                }
                v4 = *(uint32_u *)(((char *)(sub_140c65040(v2))) + 36);
                if ((uint8_t)sub_141a767f0(v1, &local_7c) == 0) {
                    v5 = 0;
                } else {
                    v6 = as_f32(local_7c);
                    v7 = f32_to_i64_trunc(v6 * 1000.0f);
                    v5 = (f32_unordered(v6, 3.4028235e38f) ? v7 : (f32_lessgreater(v6, 3.4028235e38f) ? v7 : 0xffffffff)) + *(uint32_u *)&g_14abbef40;
                }
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v9 = v8->f0x20_64;
                for (;;) {
                    if ((uint32_t)v9 == 0x1fffe) break;
                    v10 = (uint64_t)(uint32_t)v9 << 2;
                    v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                    v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                    v13 = v9 == v12;
                    if (v9 == v12) {
                        v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                        v15 = v8->f0x28_64 + v10;
                        *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                        v16 = (void *)v8->f0x0_64;
                        if (v16 == NULL) break;
                        v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                        if (v8->f0x18_64 != 0) {
                            sub_14004c030(v8, v17);
                        }
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
                        ((struct class_1464078d0 *)((struct class_1464078d0 *)v17))->ctor(((struct s_1404e9720_34 *)(local_78)), v4, v5);
                        ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v17,   &v18);
                        a3->f0x15_8 = 0;
                        a3->f0x10_32 = 289;
                        v19 = (v18 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                        return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
                    }
                    v9 = v13 ? v9 : v12;
                }
                __trap("bp");
            }
            v19 = 0;
            return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
        }
    }
    return sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
}

int8_t class_146298900__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6570;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6574;
    return 1;
}

uint128_t class_146298900__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6554, *(float_u *)&g_1477b655c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146298900 *class_146298900::vf140()
{
    struct class_146298900 *v1;

    v1 = (struct class_146298900 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146298900 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146298900__vf147(void)
{
    return (uint64_t)&g_1477b6540;
}

int32_t sub_1426c3a20(void)
{
    return 233;
}

void class_146275380::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_1426c3a30_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v13, v18;
    uint64_t v3, v5, v16, v17;
    struct s_1426c3a30_33 *v4;
    uint8_t v8, v21, v22;
    struct s_1426c3a30_34 *v9;
    struct s_1426c3a30_35 *v12;
    struct s_1426c3a30_36 *v14;
    uint16_t v15;
    struct s_1426c3a30_37 *v19;
    struct s_1426c3a30_38 *v20;

    v1 = (struct s_1426c3a30_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x20;
        return;
    }
    if ((uint8_t)sub_144e72540(v1->f0x9c_32) != 0) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
    }
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    v11 = v1->f0x9c_32;
    v12 = (struct s_1426c3a30_35 *)sub_144dd7540(v11);
    if (a4 == NULL) {
        v13 = v11;
    } else {
        v14 = (struct s_1426c3a30_36 *)sub_144dd7540(a4->f0x9c_32);
        if (((v14 == NULL) | (v12 == NULL)) != 0) {
            v13 = v11;
        } else {
            v15 = v12->f0x10_32;
            v16 = v12->f0x898_64;
            if (((v16 == 0) | (((uint8_t)v15 & 0x20) == 0)) == 0) {
                if ((v14->f0x10_8 & 0x20) == 0) {
                    v17 = 0;
                } else {
                    v17 = v14->f0x898_64;
                }
            } else {
                v16 = v12->f0x8e8_64;
                if (((v16 == 0) | !((v15 >> 11) & 1)) != 0) {
                    v13 = v11;
                    goto L_b17;
                }
                if ((v14->f0x11_8 & 8) == 0) {
                    v17 = 0;
                } else {
                    v17 = v14->f0x8e8_64;
                }
            }
            if (v16 != v17) {
                v13 = v11;
            } else {
                a2->f0x16c_8 = a2->f0x16c_8 | 6;
                v13 = v1->f0x9c_32;
            }
        }
    }
L_b17:
    if ((uint8_t)sub_144e23920(v13) == 0) {
        v18 = 15;
    } else {
        v19 = (struct s_1426c3a30_37 *)sub_144db7b80(v13);
        v20 = (struct s_1426c3a30_38 *)sub_144fa1860(v13);
        v21 = 1;
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v22 = 1;
        } else {
            v22 = (v19->f0x18_8 & 4) == 0;
        }
        if (__builtin_expect(!!(v20 != NULL), 1)) {
            v21 = (v20->f0xe48_8 & 4) == 0;
        }
        v18 = v22 != 0 ? (uint32_t)(((uint64_t)(v21 ^ 1) << 1) + 13) : 15;
    }
    a3->f0x0_32 = v18;
    sub_140886cc0(a3, v1);
    a2->f0x16c_8 = a2->f0x16c_8 | 0x20;
    return;
}

int8_t class_146275380__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6e10;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6e14;
    return 1;
}

uint128_t class_146275380__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6df4, *(float_u *)&g_1477b6dfc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146275380 *class_146275380::vf140()
{
    struct class_146275380 *v1;

    v1 = (struct class_146275380 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146275380 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146275380__vf147(void)
{
    return (uint64_t)&g_1477b6de0;
}

int8_t class_146275380::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4, v8;
    struct s_1426c3d00_32 *v5;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a2, 58)(a2);
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            return v2 == v8;
        }
    }
    v8 = 0;
    return v2 == v8;
}

int8_t class_1462748a0::vf55(struct s_1400016d0_33 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), 0) == 0) {
            return 73;
        }
        if (((uint64_t)(sub_1408866d0(this))) == (uint64_t)a2) {
            return 69;
        }
        v1 = this->f0xb3_8;
    } else {
        v1 = this->f0xb3_8;
    }
    return (v1 >> 1) & 1;
}

int8_t class_1462748a0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6d58;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6d5c;
    return 1;
}

int32_t sub_1426c3e50(void)
{
    return 97;
}

int8_t class_146274330__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6ca0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6ca4;
    return 1;
}

uint128_t class_146274330__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6c84, *(float_u *)&g_1477b6c8c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int32_t class_146273850::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426c3eb0_32 *v1;
    struct s_1426c3eb0_34 *v2;
    struct s_1426c3eb0_35 *v3;
    uint8_t v4;
    struct s_1426c3eb0_36 *v5;
    struct s_1426c3eb0_37 *v6;
    uint64_t v7, v10;
    uint32_t v8, v9, v12, v13, v14;
    void *v11;
    uint8_t local_44[12];
    uint8_t local_38[32];

    sub_141f9c700(this, a2);
    v1 = (struct s_1426c3eb0_32 *)sub_1408866d0(this);
    if (__builtin_expect(!!(((v1 == NULL) | (a2 == NULL)) != 0), 0)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = (struct s_1426c3eb0_34 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = (struct s_1426c3eb0_35 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0xfa_8;
        if (v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v6->f0x0_64;
            v8 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v6->f0x8_32;
            v11 = (void *)v6->f0x28_64;
            v12 = (uint32_t)(((uint64_t)v2 - v7) / v10) & 0x1ffff;
            v13 = (uint32_t)(((uint64_t)a2 - v7) / v10) & 0x1ffff;
            v14 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v13 << 2)) & 0xfffe0000;
            *(uint32_u *)local_44 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            *(ptr_u *)local_38 = local_44;
            *(uint32_u *)&local_44[4] = v14 | v13;
            *(uint32_u *)&local_44[8] = v9;
            *(ptr_u *)&local_38[8] = (void *)sub_1426c4060;
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146273850__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6b30;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6b34;
    return 1;
}

uint128_t class_146273850__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6b14, *(float_u *)&g_1477b6b1c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t sub_1426c4060(struct s_1426c4060_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v15, v16;
    struct s_1426c4060_33 *v2;
    struct s_1426c4060_32 *v3;
    struct s_1426c4060_34 *v7;
    void *v10, *v13;
    uint64_t v11;
    struct s_1426c4060_35 *v14;
    struct s_140128c60_0 *v17;

    v1 = a1->f0x0_32;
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
            v2 = (struct s_1426c4060_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x8_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return (uint64_t)v2;
    }
    v11 = v8 * v7->f0x8_32;
    v2 = (struct s_1426c4060_33 *)sub_140e4f330(v2->f0x9c_32, 0, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = a1->f0x4_32;
    v13 = ((char *)(v10)) + v11;
    if (v12 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                v17 = (struct s_140128c60_0 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                return sub_142f51430(((struct class_146399310 *)(v2)), ((struct s_1400016d0_33 *)(v13)), v17);
            }
        }
    }
    v17 = NULL;
    return sub_142f51430(((struct class_146399310 *)(v2)), ((struct s_1400016d0_33 *)(v13)), v17);
}

int32_t sub_1426c41a0(void)
{
    return 199;
}

int8_t class_14628f630__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b64b8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b64bc;
    return 1;
}

uint128_t class_14628f630__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b649c, *(float_u *)&g_1477b64a4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14628f630::vf120(struct s_14005feb0_0 *a2)
{
    struct s_1426c4200_32 *v1;
    uint64_t v2;

    v1 = (struct s_1426c4200_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        v2 = sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 0);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

struct class_14628f630 *class_14628f630::vf140()
{
    struct class_14628f630 *v1;

    v1 = (struct class_14628f630 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628f630 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14628f630__vf147(void)
{
    return (uint64_t)&g_1477b6488;
}

int32_t sub_1426c42c0(void)
{
    return 210;
}

int32_t class_146271240::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6, v8;
    struct s_1426c42d0_32 *v3;

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = a2->f0x9c_32;
            v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
            if (sub_144dd7510(v7) == v8) {
                return 355;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

int8_t class_146271240__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b69c0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b69c4;
    return 1;
}

uint128_t class_146271240__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b69a4, *(float_u *)&g_1477b69ac);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146271240 *class_146271240::vf140()
{
    struct class_146271240 *v1;

    v1 = (struct class_146271240 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146271240 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146271240__vf147(void)
{
    return (uint64_t)&g_1477b6990;
}

int32_t sub_1426c4420(void)
{
    return 251;
}

int8_t class_1462701f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6798;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b679c;
    return 1;
}

uint128_t class_1462701f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b677c, *(float_u *)&g_1477b6784);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462701f0 *class_1462701f0::vf140()
{
    struct class_1462701f0 *v1;

    v1 = (struct class_1462701f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462701f0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462701f0__vf147(void)
{
    return (uint64_t)&g_1477b6768;
}

int32_t class_14626fc80__vf3(void)
{
    return 253;
}

int32_t sub_1426c44e0(void)
{
    return 131;
}

uint64_t class_14626f710__vf147(void)
{
    return (uint64_t)&g_1477b65f8;
}

int32_t sub_1426c4500(void)
{
    return 75;
}

int8_t class_1462763d0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b3f58;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b3f5c;
    return 1;
}

uint128_t class_1462763d0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b3f3c, *(float_u *)&g_1477b3f44);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462763d0__vf147(void)
{
    return (uint64_t)&g_1477b3f28;
}

int32_t sub_1426c4570(void)
{
    return 74;
}

int32_t class_146275e60::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426c4580_32 *v1, *v10;
    uint32_t v2, v5, v7, v8, v11, v12, v20, v22;
    uint8_t v3, v15;
    struct s_1426c4580_34 *v4;
    struct s_1426c4580_35 *v6;
    void *v9;
    struct s_1426c4580_33 *v13;
    bool v14;
    uint64_t v16, v21, v23;
    uint128_t v17, v18, v19;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_1426c4580_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 7;
    }
    v2 = v1->f0x9c_32;
    v3 = (uint8_t)sub_144e52860(v2);
    if (v3 == 0) {
        v4 = (struct s_1426c4580_34 *)sub_144f03110(v2);
        if (v4 == NULL) {
            return 7;
        }
        v5 = v4->f0x50_32;
        if (v5 == 0x1ffff) {
            return 7;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return 7;
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return 7;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return 7;
        }
        v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32));
        v11 = v10->f0x9c_32;
        if ((uint8_t)sub_144e52860(v11) == 0) {
            return 7;
        }
        v12 = v11;
    } else {
        v12 = v2;
        v10 = v1;
    }
    sub_1453aaed0(&local_79, v12);
    v13 = (struct s_1426c4580_33 *)sub_144f3aef0(a2->f0x9c_32);
    v14 = v13 == NULL;
    if (!v14) {
        v15 = local_79;
        sub_143c8db50(v13->f0xb04_32, ((void *)(v13->f0xb08_64)), v15);
        v16 = sub_143c8db80(v13->f0xb04_32, ((void *)(v13->f0xb08_64)), v15);
        if ((uint32_t)v16 >= *(uint32_u *)&g_1492dd1e0) {
            sub_1414029f0(a2, 8, v10);
        }
    }
    if (v3 != 0) {
        return 7;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_78);
    if (v14) {
        return 7;
    }
    v17 = v_fsub32x4(local_78, local_68);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000))) != 0) {
        return 7;
    }
    v20 = *(uint32_u *)&g_14abbef40;
    v21 = sub_140082c90(a2, 39, v10);
    if ((uint32_t)v21 == 0) {
        v22 = 459;
    } else {
        v23 = sub_144dc06d0((uint32_t)v21, v20);
        v22 = (uint32_t)v23 > *(uint32_u *)&g_14a9ae174 ? (uint32_t)459 : 7;
    }
    sub_1414029f0(a2, 39, v10);
    return v22;
}
