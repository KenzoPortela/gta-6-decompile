#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/peds/peds_140c3b580.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152ed0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/stats/stats_141c91710.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/animation/animation_141fd42f0.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/task/ai_1433b8cf0.h"
#include "americas/src/sub_story/game/task/ai_1433bbec0.h"
#include "americas/src/sub_story/game/camera/camera_1433d40d0.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/peds/peds_14475c6e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/text/text_14554ad40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ea5d0.h"

void *sub_140a725b0(struct s_140a725b0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v10;
    uint16_t v3;
    struct s_140a87760_3 *v4;
    struct s_140a725b0_32 *v5;
    struct s_140a725b0_33 *v6;
    uint32_t v7;
    struct s_140a725b0_34 *v8;
    struct s_140a725b0_35 *v9;
    struct s_140a725b0_36 *v11;
    uint16_t local_62;
    uint64_t local_60;
    uint8_t local_54[4];
    uint8_t local_50[8];
    uint8_t local_48[16];

    if ((a1->f0x10_8 & 1) == 0 || (a1->f0x2d8_8 & 1) != 0) {
        return NULL;
    }
    v1 = a1->f0x8_64;
    local_62 = 0;
    local_60 = 0;
    if ((uint8_t)sub_140a72910(a1, &local_62, &local_60, local_50) == 0) {
        return NULL;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = local_62;
    v4 = (struct s_140a87760_3 *)local_60;
    v5 = (struct s_140a725b0_32 *)sub_140a727c0(v3, local_48, local_54, v4, 0, !((a1->f0x10_32 >> 23) & 1) & ((*(uint32_u *)(((char *)(v2)) + 232) & 0x380000) != 0x180000), 1);
    if (v5 == NULL || (v5->f0xd0_32 & 0x7ff) != 114) {
        return NULL;
    }
    if (a2 != 0) {
        v5->f0xb74_8 = v5->f0xb74_8 | 0x10;
        sub_140a72780(v5, (uint32_t)sub_140a875d0(a1));
        sub_140a72760(((struct s_1401180c0_34 *)(a1->f0x2a0_64)));
    }
    v6 = (struct s_140a725b0_33 *)sub_144e23c00(*(uint32_u *)(((char *)(v2)) + 156));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x48_32;
        if ((uint8_t)sub_144e23d10(v7) != 0) {
            v8 = (struct s_140a725b0_34 *)sub_1452efd90(v7);
            if (v8 != NULL) {
                v9 = (struct s_140a725b0_35 *)sub_140a73290(((struct s_140a73290_0 *)(v8->f0x28_64)), v3);
                if (v9 != NULL) {
                    sub_140a74280(((struct s_140a74280_0 *)(v5)), ((struct s_140a74280_1 *)(v9->f0x8_64)), v4);
                }
            }
        }
    }
    v10 = (void *)sub_140a72d80(((struct s_1400016d0_33 *)(v2)), ((struct class_1463fc300 *)(v5)), v4, v3, a2 & (uint8_t)((a1->f0x10_32 >> 23) & 1));
    if (v10 != NULL) {
        return v10;
    }
    sub_140c3b580(v5);
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    sub_1455060a0(v11, v5);
    if (__builtin_expect(!!(v11->f0x18_64 != 0), 0)) {
        sub_140189080(v11, v5);
    }
    return NULL;
}

void sub_140a72760(struct s_140a72760_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x90_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
        }
    }
    return;
}

void sub_140a72780(struct s_140e3c0c0_0 *a1, uint32_t a2)
{
    struct s_140a72780_32 *v1;

    if ((int32_t)a2 >= 0) {
        v1 = (struct s_140a72780_32 *)sub_1454c5750(a1);
        if (v1 != NULL) {
            if (v1->f0x78_16 > a2) {
                sub_140e3c0c0(a1, a2, 0xffffffff); return;
            }
        }
    }
    return;
}

void *sub_140a727c0(uint16_t a1, void *a2, void *a3, struct s_140a87760_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_140a727c0_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_78;

    v1 = (struct s_140a727c0_32 *)sub_144f1b9b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = a6;
        sub_144f92060(((uint64_t)(a4)), ((struct s_1401a1ca0_37 *)(&local_78)));
        *(uint128_t *)a2 = local_78;
        *(uint32_u *)a3 = (uint32_t)sub_140a728a0(v1, a4);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0), 0)) {
            v4 = 0;
        } else {
            v4 = (uint32_t)a7 << 8;
            if (a5 == 0) {
                v4 = ((uint32_t)v3 << 12) | v4 | 0x40;
            }
        }
        sub_140a87760(((struct s_1404f8150_0 *)(&local_78)), a1, v3 == 0 ? v4 : v4 | 0x600, a4);
        v2 = (void *)sub_140a72a10(((struct s_1404f8150_0 *)(&local_78)), 3.4028235e38f);
    }
    return v2;
}

float sub_140a728a0(struct s_140a728a0_0 *a1, struct s_145456db0_0 *a2)
{
    uint8_t local_18[8];

    if (__builtin_expect(!!((a1->f0x2f_8 & 2) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xa65aca20)   == 0) {
            return sub_14503ff50(-3.1415927f, 3.1415927f);
        }
    }
    sub_145456db0(a2, local_18);
    return atan2f((uint128_t)*(uint32_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]);
}

int8_t sub_140a72910(struct s_140a72910_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v7, v12;
    bool v4;
    uint8_t v5;
    uint32_t v6, v8, v10;
    struct s_140a72910_32 *v9;
    void *v11;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((uint64_t)(sub_144feb630(a1, 0)));
    *(uint16_u *)a2 = v2;
    v3 = sub_145130f70(a1, 0);
    *(uint64_u *)a3 = v3;
    v4 = v3 == 0;
    if (__builtin_expect(!!(v4), 1)) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(v3 + 72);
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v3 + (v7 << 2) + 40);
                if ((v8 & 0x3f8000) == 0x130000) break;
                v7 = v7 + 1;
                if (v6 == v7) {
                    v5 = 0;
                    goto L_b6;
                }
            }
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
            v10 = v8 & 0x7fff;
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0) {
                v5 = 0;
            } else {
                v11 = (void *)v9->f0x0_64;
                if (v11 == NULL) {
                    v5 = 0;
                } else {
                    v5 = *(int32_u *)(((char *)(v11)) + v10 * v9->f0x8_32) > -1;
                }
            }
        }
    }
L_b6:
    if ((((uint8_t)sub_144e2dfb0(*(uint32_u *)(v1 + 156)) ^ 1) | v5) == 1 && !v4) {
        if ((uint8_t)sub_144e66b80((uint16_t)v2, 0) != 0) {
            v12 = sub_144f1b9b0((uint16_t)v2);
            *(uint64_u *)a4 = v12;
            if (v12 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_140a72a10(struct s_140a72a10_0 *a1, float a2)
{
    uint16_t v1;
    struct s_140a72a10_32 *v2;
    void *v3, *v13;
    struct s_140a72a10_34 *v4;
    struct s_140a72a10_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10, v14;
    uint32_t v11;
    struct s_141292f10_2 *v15;
    struct s_141292f10_2 *v16;
    struct s_141292f10_2 *v17;
    struct s_141292f10_2 *v18;

    v1 = a1->f0x0_16;
    if ((uint8_t)sub_144e66b80(v1, 0) == 0) {
        return NULL;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (void *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x13a07a5b, v1)   != 0) {
        v4 = (struct s_140a72a10_34 *)sub_14130ca10();
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return NULL;
        }
        sub_140a72ca0(((struct class_1463fc300 *)(v4)), a1);
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d)   != 0), 1)) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (__builtin_expect(!!(v6 == v9), 0)) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v4 = ((struct class_1463fad30 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v4);
                    }
                    sub_140a72ca0(((struct class_1463fc300 *)(v4)), a1);
                    v14 = f32_unordered(a2, 3.4028235e38f);
                    if (!f32_lessgreater(a2, 3.4028235e38f) && !v14) goto L_b12;
                    *(float_u *)(((char *)((void *)v4)) + 1408) = a2;
                    goto L_b12;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x816fb380)   == 0) {
            if ((uint8_t)sub_140bae270(v3) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x373e0e03)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa65aca20)   == 0) {
                        return NULL;
                    }
                    if (sub_144f91750(a1->f0x10_32) == 0) {
                        return NULL;
                    }
                    v4 = (struct s_140a72a10_34 *)sub_14130ca10();
                    if (v4 == NULL) {
                        return NULL;
                    }
                    v15 = (struct s_141292f10_2 *)sub_144f91750(a1->f0x10_32);
                    ((struct class_1463fb190 *)((struct class_1463fb190 *)v4))->ctor(a1->f0x0_16, v15);
                } else {
                    if (sub_144f91750(a1->f0x10_32) == 0) {
                        return NULL;
                    }
                    v4 = (struct s_140a72a10_34 *)sub_14130ca10();
                    if (v4 == NULL) {
                        return NULL;
                    }
                    v16 = (struct s_141292f10_2 *)sub_144f91750(a1->f0x10_32);
                    ((struct class_1463fad30 *)((struct class_1463fad30 *)v4))->ctor(a1->f0x0_16, v16);
                }
            } else {
                if (sub_144f91750(a1->f0x10_32) == 0) {
                    return NULL;
                }
                v4 = (struct s_140a72a10_34 *)sub_14130ca10();
                if (v4 == NULL) {
                    return NULL;
                }
                v17 = (struct s_141292f10_2 *)sub_144f91750(a1->f0x10_32);
                ((struct class_1463fdab0 *)((struct class_1463fdab0 *)v4))->ctor(a1->f0x0_16, v17, 1);
            }
        } else {
            if (sub_144f91750(a1->f0x10_32) == 0) {
                return NULL;
            }
            v4 = (struct s_140a72a10_34 *)sub_14130ca10();
            if (v4 == NULL) {
                return NULL;
            }
            v18 = (struct s_141292f10_2 *)sub_144f91750(a1->f0x10_32);
            ((struct class_1463fb5d0 *)((struct class_1463fb5d0 *)v4))->ctor(a1->f0x0_16, v18);
        }
    }
L_b12:
    if ((v4->f0xd0_32 & 0x7ff) != 114 || (a1->f0x9_8 & 1) != 0) {
        v4->f0x19c_8 = v4->f0x19c_8 | 8;
    }
    return (void *)v4;
}

struct class_1463fc300 *sub_140a72ca0(struct class_1463fc300 *a1, struct s_140a72ca0_1 *a2)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v4;
    struct s_140a72ca0_32 *v3;
    struct s_141292f10_2 *v8;
    uint128_t local_48;

    v1 = a2->f0x14_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a2->f0x30_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v8 = (struct s_141292f10_2 *)sub_144f91750(a2->f0x10_32);
    ((struct class_1463fc300 *)(a1))->ctor(a2->f0x0_16, a2->f0x8_64, v8, ((uint64_t)(&local_48)), v7, v4);
    return a1;
}

void *sub_140a72d80(struct s_140a72d80_0 *a1, struct s_140a732d0_1 *a2, struct s_141dffd00_0 *a3, uint16_t a4, uint8_t a5)
{
    struct s_140a72d80_32 *v1;
    struct s_140a72d80_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19, v22;
    bool v7, v17, v25;
    uint32_t v8, v18, v26;
    void *v10, *v11, *v20;
    struct s_140a72d80_33 *v12;
    struct s_14501bf10_0 *v21;
    uint8_t v23, v24, v30;
    uint16_t v27;
    struct class_1463fa7c0 *v28;
    struct s_140a72d80_36 *v29;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[6];

    v1 = (struct s_140a72d80_32 *)sub_144e23c00(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e23d10(v1->f0x48_32) != 0) {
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
                    ((struct class_146517ad0 *)((struct class_146517ad0 *)v11))->ctor(((struct s_140096f50_44 *)(sub_1452efd90(v1->f0x48_32))), ((struct s_1400016d0_33 *)(a2)));
                    return v11;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
    }
    if (__builtin_expect(!!(a5 != 0), 1)) {
        return (void *)a2;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v11);
            }
            *(uint128_u *)local_148 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v11))->ctor(a2, a3, a4, *(uint64_u *)local_148, __unset(stack_30));
            v21 = (struct s_14501bf10_0 *)sub_144dd7540(a1->f0x9c_32);
            if (v21 != NULL) {
                if ((uint8_t)sub_14501bf10(v21) != 0) {
                    if (sub_14554ad40(a3) == 0) {
                        v22 = sub_145416760(a3);
                        if (__builtin_expect(!!(v22 == 0), 0)) {
                            v23 = 2;
                            v24 = 3;
                        } else {
                            local_138 = 0;
                            sub_140bbff60(local_130);
                            *(uint16_u *)&local_130[4] = 255;
                            *(uint8_t *)&local_130[1] = 1;
                            *(uint64_u *)&local_130[8] = 0;
                            sub_140bbff60(local_120);
                            *(uint16_u *)&local_120[4] = 255;
                            *(uint8_t *)&local_120[1] = 1;
                            *(uint64_u *)&local_120[8] = 0;
                            sub_140bbff60(local_110);
                            *(uint16_u *)&local_110[4] = 255;
                            *(uint8_t *)&local_110[1] = 1;
                            *(uint64_u *)&local_110[8] = 0;
                            sub_140bbff60(local_100);
                            *(uint16_u *)&local_100[4] = 255;
                            *(uint8_t *)&local_100[1] = 1;
                            *(uint64_u *)&local_100[8] = 0;
                            sub_140bbff60(local_f0);
                            *(uint16_u *)&local_f0[4] = 255;
                            *(uint8_t *)&local_f0[1] = 1;
                            *(uint64_u *)&local_f0[8] = 0;
                            sub_140bbff60(local_e0);
                            *(uint16_u *)&local_e0[4] = 255;
                            *(uint8_t *)&local_e0[1] = 1;
                            *(uint64_u *)&local_e0[8] = 0;
                            sub_140bbff60(local_d0);
                            *(uint16_u *)&local_d0[4] = 255;
                            *(uint8_t *)&local_d0[1] = 1;
                            *(uint64_u *)&local_d0[8] = 0;
                            sub_140bbff60(local_c0);
                            *(uint16_u *)&local_c0[4] = 255;
                            *(uint8_t *)&local_c0[1] = 1;
                            *(uint64_u *)&local_c0[8] = 0;
                            sub_140bbff60(local_b0);
                            *(uint16_u *)&local_b0[4] = 255;
                            *(uint8_t *)&local_b0[1] = 1;
                            *(uint64_u *)&local_b0[8] = 0;
                            sub_140bbff60(local_a0);
                            *(uint16_u *)&local_a0[4] = 255;
                            *(uint8_t *)&local_a0[1] = 1;
                            *(uint64_u *)&local_a0[8] = 0;
                            sub_140bbff60(local_90);
                            *(uint16_u *)&local_90[4] = 255;
                            *(uint8_t *)&local_90[1] = 1;
                            *(uint64_u *)&local_90[8] = 0;
                            sub_140bbff60(local_80);
                            *(uint16_u *)&local_80[4] = 255;
                            *(uint8_t *)&local_80[1] = 1;
                            *(uint64_u *)&local_80[8] = 0;
                            sub_140bbff60(local_70);
                            *(uint16_u *)&local_70[4] = 255;
                            *(uint8_t *)&local_70[1] = 1;
                            *(uint64_u *)&local_70[8] = 0;
                            sub_140bbff60(local_60);
                            *(uint16_u *)&local_60[4] = 255;
                            *(uint8_t *)&local_60[1] = 1;
                            *(uint64_u *)&local_60[8] = 0;
                            sub_140bbff60(local_50);
                            *(uint16_u *)&local_50[4] = 255;
                            *(uint8_t *)&local_50[1] = 1;
                            *(uint64_u *)&local_50[8] = 0;
                            sub_140bbff60(local_40);
                            *(uint16_u *)&local_40[4] = 255;
                            *(uint8_t *)&local_40[1] = 1;
                            v25 = (int32_t)sub_141dffd00(a3, ((uint64_t)(&local_138)), 16, 7, 0xffffffff) > 0;
                            v23 = v25 ? (uint32_t)*(uint8_t *)&local_130[1] : 2;
                            v24 = v25 ? (uint32_t)*(uint8_t *)&local_130[2] : 3;
                        }
                        *(uint8_t *)(((char *)(v11)) + 1107) = v23;
                        *(uint8_t *)(((char *)(v11)) + 1108) = v24;
                    }
                }
            }
            v26 = a1->f0x9c_32;
            v27 = *(uint32_u *)(sub_144e59150(v26) + 60);
            if (__builtin_expect(!!(((uint8_t)v27 & 2) != 0), 0)) {
                v28 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v28 == NULL) {
                    return NULL;
                }
                ((struct class_14666e750 *)((struct class_14666e750 *)v28))->ctor(((struct s_140a724a0_1 *)(v11)));
            } else if ((v27 >> 9) & 1) {
                v28 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v28 == NULL) {
                    return NULL;
                }
                ((struct class_14666dac0 *)((struct class_14666dac0 *)v28))->ctor(((struct class_146519000 *)(v11)));
            } else if ((v27 >> 10) & 1) {
                v29 = (struct s_140a72d80_36 *)sub_144dd7510(v26);
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    v29 = (struct s_140a72d80_36 *)sub_1409df570(a1, 1, 1);
                    if (v29 == NULL) goto L_b39;
                }
                v30 = v29->f0xfa_8;
                if (v30 > 14) {
                    return v11;
                }
                if (!(((uint32_t)0x718d >> ((uint32_t)v30 & 0x1f)) & 1)) {
                    return v11;
                }
            L_b39:
                v28 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v28 == NULL) {
                    return NULL;
                }
                ((struct class_1466716f0 *)((struct class_1466716f0 *)v28))->ctor(((struct class_146519000 *)(v11)));
            } else {
                if (!((v27 >> 11) & 1)) {
                    return v11;
                }
                v28 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v28 == NULL) {
                    return NULL;
                }
                ((struct class_14666dee0 *)((struct class_14666dee0 *)v28))->ctor(((struct class_146519000 *)(v11)));
            }
            return (void *)v28;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

uint64_t sub_140a73290(struct s_140a73290_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
    if (v1 == 0) {
        return 0;
    }
    return sub_140a74200(((struct s_140245e50_32 *)(*(uint64_u *)v1)), a2, a1->f0x14_32);
}

struct class_146519000 *class_146519000::ctor(struct class_1463fc300 *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    struct class_146519000 *self = this;
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140a732d0_1 *v6;
    uint32_t v7, v9;
    struct s_140a732d0_32 *v8;
    uint16_t v10;
    struct s_140a732d0_33 *v11;
    uint128_t v12, v13;
    uint8_t local_b2[10];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_1450caf90_0 *)a6;
    *(uint16_u *)local_b2 = a4;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146519000_vtbl *)((void *)&g_146519000));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 280)));
    self->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)self)) + 312);
    }
    v2 = (struct s_1450caf90_0 *)a5;
    v3 = ((char *)((void *)self)) + 544;
    self->f0x140_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 338) = v256(0, 0, 0, 0);
    self->f0x178_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_64 = 0;
    self->f0x198_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 426) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    self->f0x1e0_32 = 0;
    self->f0x1e8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 506) = v256(0, 0, 0, 0);
    ((struct class_1465b4690 *)((struct class_1465b4690 *)v3))->ctor();
    self->f0x470_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1144) = 0;
    self->f0x488_8 = 1;
    self->f0x4c0_8 = 0;
    self->f0x4e0_32 = 0;
    self->f0x4e4_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1192) = 0;
    self->f0x4b8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1224) = 0;
    self->f0x4d8_8 = 0;
    self->f0x4e8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)self)) + 1256);
    }
    *(ptr_u *)&local_b2[2] = ((char *)((void *)self)) + 1256;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x4f0_64))->ctor_5();
    self->f0x510_32 = 1;
    self->f0x518_64 = 0;
    self->f0x520_32 = 0;
    self->f0x514_8 = 1;
    self->f0x4f0_64 = (uint64_t)&g_146719470;
    self->f0x5c0_64 = 0x4cbebc20;
    sub_141152ed0(((struct s_14005d3e0_1 *)(((char *)((void *)self)) + 1480)));
    self->f0x5f0_64 = 0x7f7fffff00000000;
    self->f0x5f8_8 = 0;
    self->f0x600_64 = 0;
    self->f0x608_64 = 0xffffffff0001ffff;
    *(uint128_t *)(((char *)((void *)self)) + 1552) = 0;
    self->f0x620_64 = 0x1ffffbf800000;
    self->f0x628_16 = 0;
    self->f0x62c_64 = 0xffffffff00000000;
    self->f0x638_64 = 0;
    self->f0x640_16 = 0;
    self->f0x644_32 = *(uint32_u *)&g_14a951bf8;
    self->f0x648_8 = 0;
    self->f0x64a_32 = 0;
    self->f0x660_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1616) = 0;
    self->f0x678_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1640) = 0;
    self->f0x690_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1664) = 0;
    self->f0x6a8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1688) = 0;
    self->f0x6b0_64 = 0x1ffff00000027;
    self->f0x6b8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1728) = 0;
    self->f0x6d0_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 1760) = 0;
    self->f0x6f0_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)self)) + 1776);
    }
    *(uint128_u *)(((char *)((void *)self)) + 1784) = 0;
    self->f0x708_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1808)))->ctor_5();
    sub_1406f8830(((struct s_14012e600_0 *)(((char *)((void *)self)) + 1952)));
    sub_144f92f10(((struct s_140d885d0_0 *)(((char *)((void *)self)) + 1960)), 0);
    self->f0x7b8_8 = 1;
    self->f0x7bc_64 = 0;
    self->f0x7c4_32 = 0;
    self->f0x7c8_32 = *(uint32_u *)&g_14abbef40;
    self->f0x7cc_64 = 0;
    self->f0x7f8_64 = 0;
    self->f0x7f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2016) = 0;
    self->f0x800_64 = 0x1ffff;
    self->f0x808_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x7b;
    if ((*(uint8_t *)&g_14a95501f & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955018, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x800000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955098, 0x800000000000000);
    }
    v6 = (struct s_140a732d0_1 *)self->f0x138_64;
    if (((a3 != NULL) | (v6 == NULL)) == 0) {
        a3 = (void *)VCALL(v6, 67)(v6, local_b2);
    }
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    self->f0x1e8_32 = v7;
    v10 = *(uint16_u *)local_b2;
    if (self->f0x218_16 != v10) {
        self->f0x218_16 = v10;
    }
    sub_140af4f70(((struct class_1465b4690 *)(v3)), a3, v10, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v11 = ((struct s_140a732d0_33 *)(*(ptr_u *)*(uint64_u *)&local_b2[2]));
    if (v11 != NULL && (v11->f0xd0_32 & 0x7ff) == 210) {
        v12 = *(uint128_t *)(((char *)((void *)v11)) + 432);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        v13 = v11->f0x14c_32;
        local_a8 = v12;
        local_98 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        sub_144ea6fe0(((struct class_1466d3c90 *)(((char *)((void *)self)) + 1264)), &local_a8, local_88, &local_98);
        sub_140872980(((char *)((void *)self)) + 1776, ((struct s_1400016d0_33 *)(((char *)((void *)self)) + 1264)));
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x310;
    return self;
}

struct class_1463fc300 *class_1463fc300::ctor(uint32_t a2, uint64_t a3, struct s_140090fb0_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a737d0_33 *v1;
    struct s_140a737d0_34 *v2;
    void *v3, *v4, *v5, *v7, *v8, *v14, *v16, *v18;
    uint128_t v6, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    bool v9, v23;
    uint32_t v10, v13, v17, v25, v26, v28;
    uint8_t v11;
    struct s_140a737d0_35 *v12;
    uint64_t v15, v20, v21;
    v256_t v19;
    float v22, v41;
    struct s_140a737d0_39 *v24;
    uint128_t local_68;

    v1 = (struct s_140a737d0_33 *)a7;
    v2 = (struct s_140a737d0_34 *)a5;
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a4, 1);
    v3 = ((char *)((void *)this)) + 416;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v3))->ctor();
    v4 = ((char *)((void *)this)) + 512;
    this->vt = ((struct class_1463fc300_vtbl *)((void *)&g_1463fc300));
    *(ptr_u *)v3 = (void *)&g_1463fc740;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = 0;
    this->f0x1c0_64 = 0xffffffff0001ffff;
    this->f0x1c8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_64 = 0xbf800000;
    this->f0x1ec_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    sub_145118560(((struct s_1401013c0_1 *)(v4)));
    v5 = ((char *)((void *)this)) + 592;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v5)));
    sub_145118560(((struct s_1401013c0_1 *)(v5)));
    v6 = *(uint128_t *)v2;
    v7 = ((char *)((void *)this)) + 656;
    *(uint128_t *)v7 = 0;
    v8 = ((char *)((void *)this)) + 672;
    *(uint128_t *)v8 = v6;
    this->f0x2b0_8 = 0;
    this->f0x2c0_32 = 0x1ffff;
    v9 = v1 == NULL;
    if (v9) {
        v10 = 0x1ffff;
    } else {
        v11 = v1->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    this->f0x2c0_32 = v10;
    v14 = ((char *)((void *)this)) + 720;
    *(v256_u *)v14 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 737) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x1ffff;
    sub_145416810(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 896)));
    sub_145416810(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 1040)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v16 = *(ptr_u *)v15;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        if (this->f0x4a0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)v15;
            }
            sub_140038160(((void *)(*(uint64_u *)v16)), ((char *)((void *)this)) + 1184);
        }
    } else {
        this->f0x4a0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v17 = a6;
    v18 = *(ptr_u *)v15;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        if (__builtin_expect(!!(this->f0x4a8_64 != 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)v15;
            }
            sub_140038160(((void *)(*(uint64_u *)v18)), ((char *)((void *)this)) + 1192);
        }
    } else {
        this->f0x4a8_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1208) = 0xfffffff0fffffff;
    this->f0x4c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e0_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x4f8_32 = 0;
    this->f0x4fc_64 = 0xc0000000;
    this->f0x504_8 = 0;
    this->f0x508_64 = 0;
    this->f0x510_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_32 = 0;
    this->f0x52c_32 = v17;
    this->f0x530_32 = 0;
    this->f0x534_8 = 0;
    this->f0x548_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x54c_32 = 4;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1360)));
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0x568_32 = 0xffffffff;
    this->f0x56c_64 = *(uint64_u *)&g_14aaf3f98;
    this->f0x57c_64 = 0x7f7fffff00000000;
    this->f0x574_64 = *(uint64_u *)&g_14aaf3fa0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x598_64 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    this->f0x5c8_32 = 0xffffffff;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1488)));
    sub_141152ed0(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 1536)));
    this->f0x60c_64 = 0xffffffff0000005b;
    *(uint128_u *)(((char *)((void *)this)) + 1556) = 0;
    this->f0x624_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1576) = 0;
    this->f0x638_64 = 0;
    sub_141134d50(((struct s_140005030_32 *)(((char *)((void *)this)) + 1600)));
    sub_141134d50(((struct s_140005030_32 *)(((char *)((void *)this)) + 1608)));
    this->f0x650_64 = 0;
    this->f0x658_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1656) = 0;
    this->f0x688_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6b8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0x6d0_64 = 0;
    ((struct class_1463fad20 *)((struct class_1463fad20 *)((uint64_t)this + 1752)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    this->f0x770_32 = 0x1ffff;
    sub_14525fbb0(((char *)((void *)this)) + 1908);
    *(uint128_t *)(((char *)((void *)this)) + 1920) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1932) = 0;
    this->f0x7a0_64 = 127;
    this->f0x7a8_64 = 127;
    this->f0x7b0_64 = 0x1ffff0001ffff;
    this->f0x820_32 = 0;
    this->f0x850_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1984) = 0;
    this->f0x7d0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    this->f0x7f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2048) = 0;
    this->f0x810_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2096) = 0;
    this->f0x840_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    this->f0x870_64 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 2176)))->ctor();
    this->f0x8c0_64 = 8;
    this->f0x910_64 = 0;
    this->f0x918_16 = 0;
    this->f0x91a_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    this->f0x908_64 = (uint64_t)&g_1466dff70;
    this->f0x930_32 = 0;
    this->f0x938_64 = 0;
    this->f0x940_64 = 0xffffffff;
    this->f0x948_64 = 0xbf800000bf800000;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2384)));
    this->f0x968_64 = 0xbf800000;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2416)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2440)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2464)));
    this->f0x9b8_64 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 2496);
    *(uint64_u *)(((char *)((void *)this)) + 2504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2512) = 0xbf800000ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2520) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 2528) = 0xffffffff;
    this->f0xa18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2552) = v256(0, 0, 0, 0);
    this->f0x9f0_64 = (uint64_t)&g_1461c0200;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    this->f0xa30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa48_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2669) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 2704) = 0;
    this->f0xaa0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2728) = 0;
    this->f0xab8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2752) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2760) = 0xbf800000bf800000;
    this->f0xad0_32 = 0xbf800000;
    this->f0xad4_32 = *(uint32_u *)&g_149dc5d04;
    this->f0xad8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2780) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 2788) = 0x7f7fffff7f7fffff;
    this->f0xaec_64 = 0x40490fdb7f7fffff;
    this->f0xaf4_32 = 0x7f7fffff;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2808)), 0.0f, 0.0f, 0.0f);
    v19 = *(v256_t *)&g_1461702a0;
    this->f0xb10_64 = 0;
    this->f0xb18_32 = 0;
    this->f0xb3c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2848) = 0;
    this->f0xb30_32 = 0;
    this->f0xb44_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2888) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2904) = v19;
    this->f0xb78_8 = 2;
    this->f0xb7c_64 = 0;
    this->f0xb88_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x72;
    if ((*(uint8_t *)&g_14a95501e & 4) == 0) {
        v20 = atomic_or64((uint64_t)&g_14a955018, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x4000000000000) == 0) {
        v21 = atomic_or64((uint64_t)&g_14a955098, 0x4000000000000);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) == 0) {
        v22 = this->f0x52c_f32;
        v23 = f32_unordered(v22, 0.0f);
        if (!f32_lessgreater(v22, 0.0f) && !v23) {
            v24 = (struct s_140a737d0_39 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            if (v24 == NULL) {
                v25 = (uint32_t)v9 + 2;
                if (v25 == this->f0x4e0_32) goto L_b24;
                this->f0x4e0_32 = v25;
                goto L_b24;
            }
            v26 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v24->f0x1c_8, v24->f0x20_64) == 0;
            if (this->f0x4e0_32 != v26) {
                this->f0x4e0_32 = v26;
            }
            sub_144f92060(((uint64_t)(v24)), ((struct s_1401a1ca0_37 *)(&local_68)));
            sub_14027f110(v7, &local_68);
            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v24,   &v27);
            this->f0x52c_32 = v27;
            goto L_b24;
        }
    }
    v28 = (uint32_t)v9 + 2;
    if (v28 != this->f0x4e0_32) {
        this->f0x4e0_32 = v28;
    }
L_b24:
    if (!v9 && (int8_t)this->f0x598_8 >= 0) {
        *(uint128_t *)v14 = v_shuffle32x4(*(uint128_t *)v2, *(uint128_u *)v14, 0, 1, 2, 7);
        v29 = v2->f0x0_32;
        this->f0x2dc_32 = v17;
        v30 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v31 = v2->f0x4_32;
        v32 = v2->f0x8_32;
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v30)));
        v35 = v_shuffle32x4(v34, v30, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v35));
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30), 0, 1, 2, 7);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
        sub_14027f110(v7, &local_68);
        v40 = atan2f(v1->f0x44_32, v1->f0x54_32);
        v41 = as_f32((uint32_t)v40) + this->f0x52c_f32;
        this->f0x52c_32 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41 + 3.1415927f), insert128(v40, as_u32(v41), 0, 32), insert128(v40, as_u32(v41 + 6.2831855f), 0, 32)), insert128(v40, as_u32(v41 + -6.2831855f), 0, 32));
    }
    sub_140500d10(this);
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
    this->f0xc5_8 = this->f0xc5_8 | 3;
    return this;
}

uint64_t sub_140a74200(struct s_140a74200_0 *a1, uint16_t a2, int32_t a3)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    struct s_140a74200_32 *v5;
    void *v6;

    v1 = a1->f0x4c_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ~(a3 >> 31) & a3;
    v3 = v1;
    do {
        v4 = v2 % v1;
        v5 = ((struct s_140a74200_32 *)(*(ptr_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v4 << 3))));
        if (v5 == NULL) goto continue_b6;
        v6 = (void *)v5->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x6b0c8129)   != 0) {
            if ((uint8_t)sub_14057af20(v5->f0x44_32, ((void *)(v5->f0x48_64)), a2) != 0) {
                return (uint64_t)v5;
            }
        }
    continue_b6:
        v2 = v4 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}

void sub_140a74280(struct s_140a74280_0 *a1, struct s_140a74280_1 *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_140a74280_32 *v5;

    v1 = a1->f0x598_64;
    if (!((v1 >> 9) & 1)) {
        v1 = v1 | 0x200;
        a1->f0x598_64 = v1;
    }
    a1->f0x6c0_64 = (uint64_t)sub_141fd42f0;
    a1->f0x6c8_64 = (uint64_t)sub_1411eda80;
    v2 = *(uint32_u *)(((char *)(a3)) + 72);
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)(a3)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) != 0x48000) goto continue_140a742d9;
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x7fff) << 2)) & v5->f0x30_32) != 0 || v5->f0x0_64 == 0) break;
            goto L_b7;
        continue_140a742d9:
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    if (__builtin_expect(!!(((uint8_t)(((uint32_t)v1 >> 11) & 1) | a2->f0x48_8) == 0), 0)) {
        v1 = v1 | 0x800;
        a1->f0x598_64 = v1;
    }
L_b7:
    a1->f0xb54_32 = a2->f0x5c_32;
    if (!((v1 >> 24) & 1)) {
        v1 = v1 | 0x1000000;
        a1->f0x598_64 = v1;
    }
    if (__builtin_expect(!!(a2->f0x6e_8 == 1 && !((v1 >> 25) & 1)), 0)) {
        v1 = v1 | 0x2000000;
        a1->f0x598_64 = v1;
    }
    if (a2->f0x6f_8 == 1 && (int32_t)v1 >= 0) {
        a1->f0x598_64 = v1 | 0x80000000;
    }
    return;
}
