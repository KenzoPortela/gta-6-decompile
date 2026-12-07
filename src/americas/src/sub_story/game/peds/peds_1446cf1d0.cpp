#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cf1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_14173fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/network/network_142f534e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1457c1940.h"

int32_t class_146669e00::vf118(uint32_t a2, uint32_t a3)
{
    struct s_1446cf1d0_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4;

    v1 = (struct s_1446cf1d0_32 *)this->f0x10_64;
    v2 = sub_142f534e0(a2);
    v3 = a3 != 1;
    if ((v3 | (uint8_t)v2) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((int32_t)a2 >= 0) {
            if (a2 > 5) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (!v3) {
                    sub_141790270(this, v1);
                    return 0;
                }
                break;
            case 1:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_1446cf350)(v1, 144);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_14178fd70(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1446cf360)(v1->f0x9c_32, 144);
                return 0;
            case 2:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v4 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v4;
                }
                if (a3 != 0) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1457c1940)(v1, 144);
                return 0;
            case 3:
                if (__builtin_expect(!!(a3 == 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_1446cf370)(v1->f0x9c_32, 144);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1446cf380(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1446cf3e0(this, v1);
                return 0;
            case 4:
                if (__builtin_expect(!!(a3 == 0), 1)) {
                    sub_1446cf410(this, v1->f0x9c_32);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_1446cf460(((struct s_14036c0e0_0 *)(this->f0x20_64)), this->f0x68_32, v1);
                }
                if (a3 == 2) {
                    v4 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v4;
                }
                return 0;
            case 5:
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
        v4 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
}

void sub_1446cf350(struct s_1417917a0_0 *a1)
{
    sub_1417917a0(a1); return;
}

void sub_1446cf360(uint32_t a1)
{
    sub_1411b96e0(a1, 33, 0); return;
}

void sub_1446cf370(uint32_t a1)
{
    sub_1446cf950(a1); return;
}

void sub_1446cf380(struct class_146669e00 *a1, struct s_1446cf380_1 *a2)
{
    struct s_1446cf380_32 *v1;
    struct s_1446cf750_1 *v2;

    v1 = (struct s_1446cf380_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1446cf750_1 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            sub_1446cf750(a1, v2, a2); return;
        }
    }
    return;
}

void sub_1446cf3e0(struct class_146669e00 *a1, struct s_1446cf3e0_1 *a2)
{
    struct s_1446cf3e0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1446cf3e0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 & 0xdf;
    }
    sub_144ecf9b0(); return;
}

void sub_1446cf410(struct class_146669e00 *a1, uint32_t a2)
{
    struct s_1446cf410_32 *v1;

    v1 = (struct s_1446cf410_32 *)sub_144dd7540(a2);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1446cf490())), 0); return;
}

int8_t sub_1446cf460(struct s_1446cf460_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;

    if (((a1 == NULL) | (a2 == 0)) != 0) {
        v1 = 1;
    } else {
        v1 = (a1->f0xc0_8 & 2) >> 1;
    }
    return (a3 == NULL) | v1;
}

struct class_1466652d0 *sub_1446cf490(void)
{
    struct s_1446cf490_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466652d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466652d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466652d0 *)(v10))->ctor_2();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466652d0 *class_1466652d0::ctor_2()
{
    uint64_t v1, v2;
    struct s_1417733c0_0 *v3;

    ((struct class_146665760 *)((struct class_146665760 *)this))->ctor();
    this->vt = ((struct class_1466652d0_vtbl *)((void *)&g_1466652d0));
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 893) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1000)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1144)))->ctor_5();
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x518_64 = 0xffffffff00000000;
    this->f0x520_32 = 0;
    this->f0x524_8 = 0;
    this->f0x534_32 = 0;
    this->f0x528_64 = 0;
    this->f0x530_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1354) = v256(0, 0, 0, 0);
    this->f0x56c_64 = 0;
    this->f0x574_16 = 0;
    this->f0x578_64 = 0;
    this->f0x580_16 = 0;
    this->f0x584_32 = 0x1ffff;
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x598_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 2;
    if ((*(uint8_t *)&g_14a955010 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 4);
    }
    if ((*(uint8_t *)&g_14a955090 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 4);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xfffffffffffffffe;
    this->f0x320_32 = 0xffffffff;
    this->f0x334_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 804) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0x7f7fffff;
    v3 = (struct s_1417733c0_0 *)sub_144f97130(2304);
    if (v3 != NULL) {
        sub_1417733c0(v3);
    }
    this->f0x3e0_64 = (uint64_t)v3;
    return this;
}

struct class_146665760 *class_146665760::ctor()
{
    ((struct class_14666b780 *)((struct class_14666b780 *)this))->ctor_2();
    this->vt = ((struct class_146665760_vtbl *)((void *)&g_146665760));
    return this;
}

struct class_14666b780 *class_14666b780::ctor_2()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666b780_vtbl *)((void *)&g_14666b780));
    ((struct class_14666b770 *)((struct class_14666b770 *)((uint64_t)this + 256)))->ctor();
    return this;
}

void sub_1446cf750(struct class_146669e00 *a1, struct s_1446cf750_1 *a2, struct s_14166aa10_0 *a3)
{
    struct s_1446cf750_32 *v1;
    struct s_1446cf750_33 *v2;
    uint32_t v3, v7, v11, v12;
    uint64_t v4, v8, v9;
    uint8_t v5;
    void *v6;
    struct s_1446cf750_34 *v10;
    uint128_t local_c8;
    uint128_t local_88;
    uint8_t local_70[60];

    v1 = (struct s_1446cf750_32 *)sub_14166aa10(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446cf750_33 *)sub_140b26a60(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x14c0_32;
    v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(a2->f0x9c_32) + 64)), a3);
    *(uint32_u *)&local_70[56] = 0;
    sub_141091720(a2, v3, (uint32_t)v4, ((struct s_140060340_1 *)(local_70)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   == 0 || *(int32_u *)&local_70[56] < 1) {
        local_c8 = 0;
        if (a1->f0x11e_8 != 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a3, 0)   == 0) {
                local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                v5 = 0;
            } else {
                v6 = ((char *)((void *)a1)) + 352;
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) == 0) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                    v5 = 0;
                } else {
                    sub_144fa06b0(((struct s_1401013c0_1 *)(v6)), ((uint64_t)(&local_c8)));
                    v5 = 1;
                }
            }
        } else {
            VCALL(v2, 37)(v2, &local_c8);
            v5 = 1;
        }
        v7 = a1->f0x188_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
            }
        }
        local_88 = local_c8;
        VCALL(v2, 24)(v2, a3, &local_88, v9, v5, 0, 0, 0);
        a1->f0x118_8 = 0;
    } else {
        sub_14250ab20(((struct s_14250ab20_0 *)(*(uint64_u *)local_70)), ((struct s_14029a420_1 *)(&local_c8)));
        sub_14250e5d0(((struct s_14250e5d0_0 *)(v2)), &local_c8);
    }
    return;
}

uint64_t sub_1446cf950(uint32_t a1)
{
    struct s_1446cf950_32 *v1;
    struct s_1446cf950_33 *v2;

    v1 = (struct s_1446cf950_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_1446cf950_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140271460)(((struct class_1465435f0 *)(sub_144da0df0(v2->f0x9c_32))), 0)));
        }
        v1 = (struct s_1446cf950_32 *)v2;
    }
    return   (uint64_t)v1;
}
