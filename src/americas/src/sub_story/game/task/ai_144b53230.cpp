#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b53230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_1424aeab0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1436acab0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_14462c630.h"
#include "americas/src/sub_story/game/peds/peds_1446929c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

struct class_1466d9260 *class_1466d9260::ctor(uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct class_1466d9260 *self = this;
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a6;
    v2 = (void *)a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466d9260_vtbl *)((void *)&g_1466d9260));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    v3 = *(uint32_u *)a4;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_32 = *(uint32_u *)a3;
    self->f0x12c_32 = v3;
    self->f0x130_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x148_8 = v1;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 336)));
    self->f0x160_64 = a2;
    *(uint128_t *)(((char *)((void *)self)) + 368) = *(uint128_t *)v2;
    self->f0x180_64 = 0xffffffffffffffff;
    self->f0x188_8 = self->f0x188_8 & 0xc0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x190_64))->ctor();
    self->f0x190_64 = (uint64_t)&g_1466dfbd0;
    self->f0x1c0_32 = 0x1ffff;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 456)));
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    self->f0x1e0_32 = 0xffffffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x25;
    if ((*(uint8_t *)&g_14a955014 & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955010, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x2000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955090, 0x2000000000);
    }
    return self;
}

void sub_144b53380(struct s_144b53380_0 *a1)
{
    a1->f0x30_32 = 0x1ffff;
    return;
}

void sub_144b53390(struct s_144b53390_0 *a1, struct s_144b53390_1 *a2, struct s_144b53390_2 *a3)
{
    uint32_t v1, v3, v4, v5, v13;
    struct s_144b53390_32 *v2;
    void *v6, *v7, *v15, *v16, *v17;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL || a3->f0x0_64 == 0) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint32_u *)(((char *)(v7)) + 208) & 0x7ff) != 16) {
        return;
    }
    v8 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v2->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v2->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v14 = v2->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v2->f0x30_32;
            v15 = (void *)v2->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v2->f0x8_32 * (uint32_t)v8;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v16);
            }
            v17 = ((char *)((void *)a2)) + 1664;
            ((struct class_146660100 *)((struct class_146660100 *)v16))->ctor(((struct s_1400028d0_0 *)(v17)));
            sub_145c32e00(((struct s_1437afee0_1 *)(v16)), ((struct s_1400016d0_33 *)(a2->f0x890_64)), a3, ((struct s_1400028d0_0 *)(v17)), 1, 0);
            sub_145d985d0(((struct s_140632300_0 *)(v7)), ((struct class_1463ca1c0 *)(v16))); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_1466d9260 *class_1466d9260::deleting_dtor(uint32_t a2)
{
    struct s_144b534d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b54360(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466d9260 *class_1466d9260::vf4()
{
    struct s_144b535a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d9260 *v10;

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
            v10 = ((struct class_1466d9260 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d9260 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d9260::vf27(int32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_144b53ab0_1 *v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            v2 = (struct s_144b53ab0_1 *)this->f0x10_64;
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return sub_144b53ab0(this, v2);
            }
            if (a3 == 1) {
                return sub_144b53b70(this, v2);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 0) {
                return sub_144b53960(this->f0x128_32, this->f0x12c_32);
            }
            if (a3 == 1) {
                return sub_144b53970(this, __noarg, __noarg, a4);
            }
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466d9260::vf28()
{
    sub_144b53810(this);
    return 0;
}

int32_t class_1466d9260::vf31()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144b536c0_33 *v3;
    void *v5;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144b536c0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (void *)v3->f0x1ee8_64;
        if (v5 != NULL) {
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
        }
        v3->f0x6dec_32 = 0;
        sub_14462ce10(((struct s_14003aff0_32 *)(((char *)((void *)v3)) + 7872)), ((struct class_1463fa7c0 *)(this)));
        v4 = *(uint32_u *)v1;
    }
    return sub_141885c60(v4, ((struct s_140003340_34 *)(((char *)((void *)this)) + 464)));
}

int32_t class_1466d9260::vf32(uint32_t a2, struct s_144b53730_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint32_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return v1;
    }
    if (a2 != 0) {
        return 0;
    }
    if (a3 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 456) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 < 56) {
        if (v2 == 32) {
            if ((a3->f0x180_8 & 3) != 0 || ((a3->f0xe8_8 & 4) != 0 && (a3->f0xb3_8 & 1) != 0)) {
                return v1;
            }
            *(uint32_u *)a4 = 1;
        } else if (v2 == 45 && a3->f0xa8_32 == 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 47))(a3)   == 37) {
                return v1;
            }
        }
    } else if ((uint32_t)(v2 - 56) < 2 || v2 == 266) {
        return v1;
    }
    return 0;
}

void class_1466d9260::vf117()
{
    this->f0x131_8 = 1;
    return;
}

int32_t class_1466d9260::vf118(int32_t a2, uint32_t a3, uint64_t a4)
{
    return this->vf27((uint32_t)a2, a3, a4);
}

void sub_144b53810(struct class_1466d9260 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v6, v8;
    uint32_t v4;
    struct s_144b53810_33 *v5;
    void *v7;
    uint32_t local_fc;
    uint8_t local_f8[137];
    uint8_t local_68[72];

    v1 = a1->f0x1c8_16;
    if ((uint8_t)sub_144ddb170(v1) != 0) {
        v2 = v1;
    } else {
        v3 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v3 == 0) {
            v2 = v1;
        } else {
            sub_1431fd110(((struct s_140030170_0 *)(v3 + 8144)), ((struct s_1401bd0b0_0 *)(local_f8)), 0x26faa196);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 456)), local_f8);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_f8)));
            v2 = a1->f0x1c8_16;
        }
    }
    if ((uint8_t)sub_144ddb170(v2) != 0) {
        sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 456)), 7);
    }
    local_fc = 0xd3819f6d;
    v4 = a1->f0x1e0_32;
    if (v4 != -1) {
        v5 = (struct s_144b53810_33 *)sub_140c5ad30(*(uint32_u *)(a1->f0x10_64 + 156), v4);
        if (v5 == NULL) {
            return;
        }
        v6 = ((uint64_t)(sub_1419e6220(0xd3819f6d)));
        if (v6 == 0) {
            return;
        }
        if (*(uint32_u *)v6 == v5->f0x48_32) {
            return;
        }
    }
    v7 = ((char *)((void *)a1)) + 464;
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140afa170(((struct s_140afa170_0 *)(local_f8)), &local_fc, 9, ((struct s_14048a690_39 *)(local_68)), 0);
    *(uint8_t *)&local_f8[136] = *(uint8_t *)&local_f8[136] | 0x10;
    sub_1411ca5b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(v7)), ((struct s_14007cb10_16 *)(local_f8)));
    if (*(uint16_u *)&local_f8[130] == 0) {
        return;
    }
    v8 = *(uint64_u *)&local_f8[120];
    if (v8 == 0) {
        return;
    }
    sub_144d9c130(v8);
    return;
}

int32_t sub_144b53960(uint32_t a1, uint32_t a2)
{
    return (clz32(a2) | clz32(a1)) >> 5;
}

int32_t sub_144b53970(struct class_1466d9260 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18;
    struct s_144b53970_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_1c;

    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 336)), a1->f0x128_32, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x150_64))) == 0) {
        return 0;
    }
    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_144b53a34;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 1;
                }
                v16 = a1->f0x12c_32;
                local_1c = v16;
                if (((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, &local_1c, (uint8_t)v16)   == 0) {
                    return 1;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                return 0;
            continue_144b53a34:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v18 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    return v18;
}

int32_t sub_144b53ab0(struct class_1466d9260 *a1, struct s_144b53ab0_1 *a2)
{
    struct s_144b53ab0_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = (struct s_144b53ab0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((a1->f0x188_8 & 2) == 0) {
            v1->f0x6dec_32 = a1->f0x128_32;
            v1->f0x6df0_32 = a1->f0x12c_32;
        }
        sub_14462d640(((struct s_140019090_34 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
        v3 = (void *)v1->f0x1ee8_64;
        if (v3 != NULL) {
            sub_1424aead0(v3);
            *(uint8_t *)v3 = *(uint8_t *)v3 | 0x41;
        }
        a1->f0x180_32 = *(uint32_u *)&g_14abbef40 + 250;
        v4 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52860(v4) == 0) {
            v2 = 0;
        } else {
            sub_140dd3000(v4, 20);
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_144b53b70(struct class_1466d9260 *a1, struct s_144b53b70_1 *a2)
{
    uint64_t r14;
    uint64_t r13;
    uint32_t v1, v3, v8, v17, v22;
    struct s_144b53b70_32 *v2;
    void *v4, *v25;
    uint64_t v5, v14, v18;
    uint8_t v6, v15, v16, v19, v21, v26;
    struct s_144b53b70_33 *v7;
    uint128_t v9, v10, v11, v12, v13;
    struct s_144b53b70_34 *v20;
    struct s_144b53b70_35 *v23;
    struct s_144b53b70_36 *v24;
    uint8_t local_82;
    uint8_t local_81[25];
    uint64_t local_68;
    uint64_t local_60;

    if (a1->f0x131_8 != 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x184_32 < v1) {
        return 1;
    }
    v2 = (struct s_144b53b70_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = (void *)v2->f0x1ee8_64;
        if (v4 == NULL || (*(int8_t *)v4 >= 0 && a1->f0x180_32 < v1)) {
            return 1;
        }
        *(ptr_u *)&local_81[1] = v2;
        sub_144b53f80(v2);
        *(uint8_t *)local_81 = 0;
        local_82 = 0;
        v5 = sub_144da28f0(a2->f0x9c_32);
        v6 = 1;
        if ((uint8_t)v5 != 0) {
            v7 = (struct s_144b53b70_33 *)sub_1450718b0(a2, 1);
            if (v7 != NULL) {
                sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_68, v7->f0x2b58_16, v7->f0x2b5a_8);
                v8 = *(uint32_u *)&g_14a9b3f50;
                v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), v8) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_60, v7->f0x2b54_16, v7->f0x2b56_8);
                v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v8);
                v11 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v10, 0, 1, -1, 4);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = (r13 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.001f);
                sub_140f57ac0(a2, local_81, &local_82);
                *(uint64_u *)&local_81[9] = sub_142232c90(v7);
                r14 = (uint64_t)&local_60;
                v6 = 0;
                goto L_b11;
            }
        }
        *(uint64_u *)&local_81[9] = 0;
        v14 = 0;
        v7 = NULL;
    L_b11:
        v15 = *(uint8_t *)v4;
        if ((v15 & 4) == 0) {
            v16 = v15;
            v17 = 0;
        } else {
            v18 = sub_144e238f0(a2->f0x9c_32);
            v19 = v15 | 0x20;
            v17 = (uint8_t)v18 ^ 1;
            *(uint8_t *)v4 = v19;
            v16 = v19;
        }
        v20 = ((struct s_144b53b70_34 *)(*(ptr_u *)&local_81[1]));
        *(uint64_u *)&local_81[17] = v14;
        if (__builtin_expect(!!((v16 & 1) == 0), 0)) {
            if (local_82 == 1) {
                if ((v16 & 0x10) != 0 || (a1->f0x188_8 & 0x10) != 0) goto L_144b53dba;
            }
            if (((uint8_t)v14 == 0 || ((v16 & 4) == 0 && *(uint8_t *)&g_14a950338 == 0)) && (*(uint8_t *)&local_81[9] == 0 || (a1->f0x188_8 & 0x20) == 0 || *(uint8_t *)&g_14a950339 == 0)) {
                if (*(uint8_t *)local_81 == 1) {
                    v21 = 1;
                    if ((v16 & 2) != 0 || (a1->f0x188_8 & 8) != 0) {
                        v3 = 1;
                        goto L_b32;
                    }
                }
                sub_144b54000(a1);
                if ((*(uint8_t *)v4 & 8) == 0 || v6 != 0) {
                    v3 = v17;
                } else {
                    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_68, v7->f0x2ba8_16, v7->f0x2baa_8);
                    v22 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), 0, 0.5f, v22) == 0) {
                        v21 = 0;
                        v20 = ((struct s_144b53b70_34 *)(*(ptr_u *)&local_81[1]));
                        v3 = v17;
                        goto L_b32;
                    }
                    v23 = (struct s_144b53b70_35 *)sub_144da10f0(a2->f0x9c_32);
                    v24 = (struct s_144b53b70_36 *)sub_1400febc0(((void *)(v23->f0x650_64)), ((void *)(v23->f0x660_64)), 16, 1);
                    if (v24 != NULL) {
                        v24->f0x35c_32 = *(uint32_u *)&g_14abbef40;
                    }
                    v3 = 1;
                }
                v21 = 0;
                v20 = ((struct s_144b53b70_34 *)(*(ptr_u *)&local_81[1]));
                goto L_b32;
            }
        L_144b53dba:
            v21 = 0;
            v3 = 1;
        } else {
            v21 = 0;
            v3 = v17;
        }
    L_b32:
        v25 = ((char *)(v4)) + 1;
        if ((*(uint8_t *)v25 & 1) != 0 && a1->f0x184_32 == -1) {
            a1->f0x184_32 = *(uint32_u *)&g_14abbef40 + 1500;
            *(uint8_t *)v25 = *(uint8_t *)v25 | 4;
        }
        v26 = a1->f0x188_8;
        a1->f0x188_8 = (uint8_t)(*(uint8_t *)&local_81[17] != 0 ? (uint32_t)(v26 & 4) : 4) | (v26 & 8) | (uint8_t)(*(uint8_t *)&local_81[9] != 0 ? (uint32_t)(v26 & 0x20) : 32) | ((v26 & 0xd3) | ((local_82 << 4) ^ 0x10)) | ((*(uint8_t *)local_81 << 3) ^ 8);
        if (v21 != 0) {
            sub_144b541f0(((struct s_140031a00_38 *)(v20->f0x1ee8_64)));
            v3 = v3;
        }
    }
    return v3;
}

void sub_144b53f80(struct s_14534a630_0 *a1)
{
    struct s_144b53f80_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint8_t local_38[25];

    v1 = (struct s_144b53f80_32 *)sub_144ecfea0(a1);
    local_48 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, v3);
    sub_144e2c700(a1, ((struct s_144e2c710_1 *)(local_38)));
    sub_14534a630(a1, *(uint32_u *)&g_14a951450);
    return;
}

void sub_144b54000(struct class_1466d9260 *a1)
{
    struct s_144b54000_32 *v1;
    uint32_t v2, v6, v8;
    struct s_144b54000_33 *v3;
    struct s_140fe67e0_0 *v4;
    struct class_1466d9260 *v5;
    struct s_144b54000_34 *v7;
    uint64_t v9;
    struct s_1452e2b10_0 *v10;
    uint8_t local_158[269];

    v1 = (struct s_144b54000_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    v3 = (struct s_144b54000_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140fe67e0_0 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint64_u *)&local_158[256] = 0;
    *(uint128_t *)&local_158[240] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140fe67e0(v4, ((struct s_1400028d0_0 *)(local_158)), 0, 2084, 0, 0);
    v5 = a1;
    for (;;) {
        v5 = (struct class_1466d9260 *)v5->f0x18_64;
        if (v5 == NULL) {
            v6 = 0x1ffff;
            break;
        }
        if ((v5->f0xd0_32 & 0x7ff) == 16) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            break;
        }
    }
    a1->f0x1c0_32 = v6;
    ((int32_t (*)(FD_ANYARGS))sub_1437af0c0)(((char *)((void *)a1)) + 400, v1, local_158, 0x63e71eb5);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v9 = *(uint64_u *)&local_158[256];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_158[232]);
    }
    return;
}

void sub_144b541f0(struct s_144b541f0_0 *a1)
{
    a1->f0x1_8 = a1->f0x1_8 | 2;
    return;
}

struct class_1466d9260 *class_1466d9260::ctor_2(struct class_1466d9260 *a2)
{
    struct class_1466d9260 *self = this;
    uint64_t v1, v3, v4;
    uint8_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466d9260_vtbl *)((void *)&g_1466d9260));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    v1 = a2->f0x128_64;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_64 = v1;
    self->f0x130_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x148_8 = a2->f0x148_8;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 336)));
    self->f0x160_64 = a2->f0x160_64;
    *(uint128_t *)(((char *)((void *)self)) + 368) = *(uint128_t *)(((char *)((void *)a2)) + 368);
    self->f0x180_64 = 0xffffffffffffffff;
    v2 = (self->f0x188_8 & 0xfe) | (a2->f0x188_8 & 1);
    self->f0x188_8 = v2;
    self->f0x188_8 = (v2 & 0xc1) | (a2->f0x188_8 & 2);
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x190_64))->ctor();
    self->f0x190_64 = (uint64_t)&g_1466dfbd0;
    self->f0x1c0_32 = 0x1ffff;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 456)));
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    self->f0x1e0_32 = 0xffffffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x25;
    if ((*(uint8_t *)&g_14a955014 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x2000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x2000000000);
    }
    return self;
}

void sub_144b54360(struct class_1466d9260 *a1)
{
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 456)));
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)a1 + 400)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 336)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
