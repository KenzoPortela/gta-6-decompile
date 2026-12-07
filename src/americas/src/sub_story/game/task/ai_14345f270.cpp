#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab40.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/task/ai_142d36420.h"
#include "americas/src/sub_story/game/peds/peds_142d58b40.h"
#include "americas/src/sub_story/game/peds/peds_142d58c10.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/audio/audio_142df00b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb950.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/scene/scene_142e05610.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"
#include "americas/src/sub_story/game/task/ai_145bfc7c0.h"

struct class_146408130 *class_146408130::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146408130_vtbl *)((void *)&g_146408130));
    this->f0x118_64 = 0;
    this->f0x120_16 = 0;
    this->f0x122_16 = 0;
    this->f0x128_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x130_64 = 0xffffffff0001ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    this->f0x1c8_32 = 0;
    sub_14055a920(((struct s_14055a920_0 *)(((char *)((void *)this)) + 472)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16c;
    if ((*(uint8_t *)&g_14a95503d & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x100000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x100000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x100000000000);
    }
    this->f0x1e8_32 = 0;
    return this;
}

struct class_146408130 *class_146408130::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v7, v9, v11;
    struct s_14345f370_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    v1 = (struct s_1450cb0e0_0 *)this->f0x128_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 296);
    }
    this->f0x128_64 = 0;
    if (this->f0x122_16 != 0) {
        v2 = this->f0x118_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_146408130 *class_146408130::vf4()
{
    struct s_14345f480_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146408130 *v10;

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
            v10 = ((struct class_146408130 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146408130 *)(v10))->ctor_2(((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 472)), ((struct s_1400016d0_33 *)(this->f0x128_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146408130::vf21()
{
    uint32_t v1;

    v1 = this->f0x1e8_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        sub_143462b80(*(uint32_u *)(this->f0x10_64 + 156));
    }
    return (v1 & 0x40) >> 6;
}

int32_t class_146408130::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14345f560_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_14345f560_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                return sub_14345f790(this, v1);
            }
            sub_14345fa50(((struct class_1463fa7c0 *)(this)));
            break;
        case 1:
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_14345ffb0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_14345fa60(this, v1);
            }
            sub_143460150(v1->f0x9c_32);
            break;
        case 2:
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_1434601c0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_143460170(this, v1);
            }
            sub_143460430(this, v1->f0x9c_32);
            break;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1434604b0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143460470(this);
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146408130::vf28()
{
    struct s_14345f670_32 *v1;
    uint32_t v2, v4, v7;
    struct s_14345f670_33 *v3;
    struct s_14345f670_34 *v5;
    struct s_14345f670_35 *v6;
    uint64_t v8;

    v1 = (struct s_14345f670_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14345f670_33 *)sub_14549d080(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x14_8 = v3->f0x14_8 | 1;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14345f670_34 *)sub_144e59150(v4);
    if (v5 != NULL) {
        this->f0x1e8_32 = (this->f0x1e8_32 & 0xffffffbf) | (((uint32_t)v5->f0x2b_8 << 4) & 0x40);
    }
    v6 = (struct s_14345f670_35 *)sub_14345f780(this);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = ((uint64_t)(sub_140dafa30(v6->f0x28_32, v6->f0x64_32, 0)));
        v7 = (v8 != (uint64_t)v1) & (v8 != 0);
    }
    return v7;
}

struct s_14345f700_16 *class_146408130::vf31()
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_14345f700_16 *v5;

    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 308, 0);
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), ((char *)((void *)this)) + 456);
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_14345f700_16 *)sub_141680e70(v4);
    if (v5 != NULL) {
        v5->f0x285_8 = 0;
    }
    return v5;
}

void class_146408130::vf33()
{
    this->f0x1e8_8 = this->f0x1e8_8 & 0xfe;
    return;
}

uint64_t sub_14345f780(void *a1)
{
    return ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(a1)) + 472)))));
}

int32_t sub_14345f790(struct class_146408130 *a1, struct s_14345f790_1 *a2)
{
    struct s_14345f790_33 *v1;
    bool v2, v13;
    struct s_14345f790_34 *v3;
    uint32_t v4, v6, v7, v8;
    uint64_t v5, v15, v17;
    struct s_142de8f80_1 *v9;
    struct s_14345f790_36 *v10;
    struct s_14345f790_37 *v11;
    uint8_t v12;
    struct s_14345f790_38 *v14;
    void *v16, *v18;
    uint128_t v19;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14345f790_33 *)sub_144efb210(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        sub_142dfdbd0(v1, a2);
        sub_142dfdcd0(v1, a2);
    }
    v3 = (struct s_14345f790_34 *)sub_14345f780(a1);
    if (v3 == NULL) {
        v4 = a1->f0x1d8_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            if (v2) {
                return 1;
            }
            v6 = v1->f0x184_32;
            a1->f0x1d8_32 = v6;
            v5 = v6;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = a1->f0x1d8_32;
        }
        if ((uint32_t)v5 == 0) {
            v7 = 6;
        } else {
            v8 = a1->f0x1dc_32;
            if (v8 == 20) {
                v7 = 6;
            } else {
                v7 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
            }
        }
        local_38 = 0;
        local_3c = v7;
        v9 = (struct s_142de8f80_1 *)sub_142deb410(a2, &local_3c, v5, 0, ((uint64_t)(&local_38)));
        if (v9 == NULL) {
            sub_142de9010(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 472)));
            return 1;
        }
        sub_142de8f80(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 472)), v9);
    }
    if (!v2) {
        if (sub_1406e5ea0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a2, 0) != 0) {
            v10 = (struct s_14345f790_36 *)sub_14099e5d0(v1->f0x184_32);
            v11 = (struct s_14345f790_37 *)sub_144e59150(a2->f0x9c_32);
            if (v10 != NULL) {
                if (a1->f0x128_64 == 0) {
                    v12 = v11->f0x2b_8;
                    v13 = (v12 & 2) == 0;
                    if ((v12 & 4) != 0 || (v13 & (v12 ^ 1)) != 0) {
                        v14 = (struct s_14345f790_38 *)sub_143027fa0(v10->f0x164_32, ((void *)(v10->f0x168_64)), a2, ((struct s_14055a920_0 *)(((char *)((void *)a1)) + 472)));
                        if ((((void *)v14 == a2) | (v14 == NULL)) == 0) {
                            if ((uint8_t)sub_140d6c680(v14->f0x9c_32, 0, 0, 1) != 0) {
                                v15 = sub_144f3aef0(v14->f0x9c_32);
                                if (v15 != 0) {
                                    v16 = (void *)(v15 + 1232);
                                    if ((uint32_t)sub_14068e100(v16, 75) != 0) goto L_b33;
                                    v17 = sub_14068e100(v16, 5);
                                    if (v3 == NULL || (uint32_t)v17 != 0) {
                                        if ((uint32_t)v17 != 0) goto L_b33;
                                    } else if ((uint32_t)sub_14068e100(v16, 74) != 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2)   != 0 && v3->f0x228_32 == 2) goto L_b33;
                                    }
                                }
                                sub_145302dc0(((char *)((void *)a1)) + 296, v14);
                                a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
                                sub_143461630(a1);
                            }
                        }
                    }
                }
            }
        }
    }
L_b33:
    v18 = (void *)a1->f0x128_64;
    if (v18 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_145bfc7c0(v18, a2, 1, 0) != 0) {
        v19 = sub_14503ff50(0.0, 1.0f);
        a1->f0x1e8_32 = (a1->f0x1e8_32 & 0xfffffeff) | ((uint32_t)(0.5f >= as_f32((uint32_t)v19)) << 8);
    }
    return 0;
}

void sub_14345fa50(struct class_1463fa7c0 *a1)
{
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_14345fa60(struct class_146408130 *a1, struct s_14345fa60_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2, *v9, *v18, *v19, *v20, *v22, *v25, *v27, *v31;
    struct s_145224ba0_1 *v3;
    uint32_t v4, v16;
    uint128_t v5, v6;
    uint64_t v7, v8, v11, v12, v13, v14, v17, v23, v24, v29, v30;
    struct s_14345fa60_32 *v10;
    bool v15;
    uint16_t v21, v28;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_14345fa60_33 *v35;
    uint8_t local_a99;
    uint8_t local_a98[16];
    uint128_t local_a88;
    uint128_t local_a78;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint64_t local_9b8;
    uint8_t local_988[820];
    uint64_t local_608;
    uint8_t local_600[237];
    uint8_t local_510[84];
    uint8_t local_3b8[21];
    uint8_t local_3a0[732];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)sub_14345f780(a1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_145224ba0_1 *)a1->f0x128_64;
    if (v3 == NULL) {
        return 1;
    }
    local_a78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_a78, local_a98);
    if ((a1->f0x1e9_8 & 1) != 0) {
        v4 = 0x3fc00000;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 2)   == 0) {
        v4 = 0x3fc00000;
    } else {
        sub_143461410(a1, local_a98);
        v4 = 0x3dcccccd;
    }
    v5 = v_fadd32x4(*(uint128_t *)local_a98, u128(0x3f800000, 0x0));
    local_a99 = 0;
    local_a58 = v5;
    v6 = sub_140039840(&local_a58, &local_a99, 0, -1.0f, 4);
    if (local_a99 == 1) {
        *(uint32_u *)&local_a98[8] = v6;
    }
    if ((a1->f0x1e9_8 & 1) != 0) {
        ((struct class_1466e0030 *)((struct class_1466e0030 *)&local_9b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), ((struct s_1400016d0_33 *)(a1->f0x128_64)));
        local_a48 = *(uint128_t *)local_a98;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_3b8)), &local_a48);
        v7 = *(uint64_u *)&local_3b8[13];
        *(uint128_t *)&local_600[216] = *(uint128_t *)local_3b8;
        *(uint64_u *)&local_600[229] = v7;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_510)), ((struct s_1400028d0_0 *)(local_3a0)));
        *(uint64_u *)&local_510[24] = *(uint64_u *)&local_3a0[24];
        *(uint32_u *)&local_988[816] = v4;
        *(uint32_u *)&local_988[708] = v4;
        v8 = *(uint64_u *)&local_600[24] & 0xffff7fbf7fffffff;
        *(uint32_u *)&local_510[80] = v4;
        *(uint32_u *)&local_510[76] = v4;
        *(uint64_u *)&local_600[24] = v8 | 0x800080000000;
        sub_1458ec230(((struct s_14040bf10_0 *)(&local_9b8)), ((struct s_1400016d0_33 *)(a1->f0x128_64)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
        v9 = *(ptr_u *)&local_3a0[48];
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
            *(uint64_u *)&local_3a0[48] = 0;
        }
        if (*(uint32_u *)&local_3a0[728] != 11) {
            *(uint32_u *)&local_3a0[728] = 11;
        }
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0xfffffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_1466e0030 *)((struct class_1466e0030 *)v19))->ctor_2(((struct s_140f21460_2 *)(&local_9b8)));
                if (*(uint64_u *)&local_3a0[48] != (uint64_t)v19) {
                    *(ptr_u *)&local_3a0[48] = v19;
                    *(uint8_t *)&local_3a0[56] = 0;
                }
                v20 = ((char *)((void *)a1)) + 312;
                if (a1->f0x178_32 != -1) {
                    a1->f0x178_32 = 0xffffffff;
                }
                sub_140f20540(v1, ((struct class_1461bf888 *)(&local_a48)), ((struct class_14641c458 *)(local_3b8)));
                sub_140f20b70(((struct class_1461bf888 *)(v20)), ((struct class_1461bf888 *)(&local_a48)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
                local_9b8 = (uint64_t)&g_1466e1680;
                v21 = *(uint16_u *)&local_600[18];
                if (v21 == 0) goto L_b43;
                v22 = *(ptr_u *)&local_600[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (v26 != NULL) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                goto L_b41;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    local_a68 = *(uint128_t *)local_a98;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_9b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_a68);
    local_a88 = *(uint128_t *)local_a98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_988[16])) & 7) == 0) {
        sub_1451b9ca0(local_988, &local_a88);
    }
    *(uint32_u *)&local_988[816] = v4;
    *(uint32_u *)&local_988[708] = v4;
    *(uint8_t *)&local_600[34] = *(uint8_t *)&local_600[34] | 0x80;
    *(uint64_u *)&local_600[24] = (*(uint64_u *)&local_600[24] & 0xffff7fbf7fffffff) | 0x800000000000;
    sub_1458ec230(((struct s_14040bf10_0 *)(&local_9b8)), ((struct s_1400016d0_33 *)(a1->f0x128_64)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3b8)), 5, ((struct s_1403f7a80_1 *)(&local_9b8)));
    v27 = ((char *)((void *)a1)) + 312;
    if (a1->f0x178_32 != -1) {
        a1->f0x178_32 = 0xffffffff;
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(&local_a48)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(v27)), ((struct class_1461bf888 *)(&local_a48)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    local_9b8 = (uint64_t)&g_1466e1680;
    v28 = *(uint16_u *)&local_600[18];
    if (v28 != 0) {
        v22 = *(ptr_u *)&local_600[8];
        v29 = (uint32_t)v28 << 3;
        v30 = 0;
        do {
            v31 = ((char *)(v22)) + v30;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, v31);
            }
            v30 = v30 + 8;
            *(uint64_u *)v31 = 0;
        } while (v29 != v30);
    L_b41:
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
L_b43:
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_600));
    if (v33 != NULL) {
        sub_1450cb0e0(v33, local_600);
    }
    *(uint64_u *)local_600 = 0;
    v34 = (struct s_1450cb0e0_0 *)local_608;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_608);
    }
    v35 = (struct s_14345fa60_33 *)sub_141680e70(a2->f0x9c_32);
    if (v35 != NULL) {
        v35->f0x285_8 = 1;
    }
    return 0;
}

int32_t sub_14345ffb0(struct class_146408130 *a1, struct s_14345ffb0_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    struct s_14345ffb0_32 *v2;
    void *v3;
    uint32_t v4, v9;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_14345ffb0_35 *v7;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14534c870(a2) == 0) {
        v2 = (struct s_14345ffb0_32 *)sub_144efb210(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_140083270(v2->f0x18c_32) != 0) {
                sub_142d949f0(a2, ((char *)((void *)a1)) + 456);
            }
        }
    }
    if ((uint8_t)sub_143461280(a1, a2) != 0) {
        if ((a1->f0x1e8_32 & 1) == 0) {
            sub_143460d50(a1, a2);
        }
    }
    v3 = ((char *)((void *)a1)) + 312;
    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        v4 = a2->f0x9c_32;
    } else {
        v5 = sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v3)));
        v4 = a2->f0x9c_32;
        if ((uint8_t)v5 == 0) {
            v6 = 0;
            goto L_b13;
        }
    }
    if (sub_144da6540(v4) == 0) {
        return 1;
    }
    v6 = 1;
L_b13:
    v7 = ((struct s_14050c850_32 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v4) + 1632) + 32)));
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 47))(v7)   == 0) {
            v7 = NULL;
        }
    }
    v8 = sub_141059680(v1, ((struct class_1461bf888 *)(v3)));
    if (v7 == NULL || (uint32_t)v8 != 11 || (v7->f0xd0_32 & 0x1fc07ff) != 0x1800fb) {
        if ((v6 | (uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3)))) != 1) {
            return 0;
        }
    }
    v9 = a1->f0x1e8_32;
    if ((uint8_t)sub_143461360((uint16_t)v9, a2) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        a1->f0x1e8_32 = v9 | 8;
    }
    return 0;
}

void sub_143460150(uint32_t a1)
{
    struct s_143460150_32 *v1;

    v1 = (struct s_143460150_32 *)sub_141680e70(a1);
    if (v1 != NULL) {
        v1->f0x285_8 = 0;
    }
    return;
}

int32_t sub_143460170(struct class_146408130 *a1, struct s_143460d50_1 *a2)
{
    uint32_t v1, v2;

    if (a1->f0x128_64 == 0) {
        v1 = 1;
    } else {
        sub_143460d50(a1, a2);
        v2 = a1->f0x1e8_32;
        a1->f0x1e8_32 = ((int8_t)v2 < 0 ? v2 : v2 & 0xfffff17f) & 0xffffff7f;
        a1->f0x1cc_32 = 0;
        v1 = 0;
    }
    return v1;
}

int32_t sub_1434601c0(struct class_146408130 *a1, struct s_143460d50_1 *a2)
{
    struct s_1434601c0_32 *v1, *v2;
    uint64_t v3, v5, v10, v13, v15, v18, v19;
    uint32_t v4, v6, v8, v9, v11;
    uint16_t v7;
    int32_t v12, v14, v17;
    struct s_1434601c0_33 *v16;
    uint8_t local_158[304];

    v1 = (struct s_1434601c0_32 *)sub_143460900(a1);
    if (a1->f0x128_64 != (uint64_t)v1) {
        sub_145302dc0(((char *)((void *)a1)) + 296, v1);
        a1->f0x1cc_32 = 0;
        a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
        v2 = (struct s_1434601c0_32 *)a1->f0x128_64;
        if (v2 != NULL) {
            v3 = sub_144f3aef0(v2->f0x9c_32);
            if (v3 != 0) {
                if ((uint32_t)sub_14068e100(((void *)(v3 + 1232)), 74) == 0) {
                    a1->f0x1e9_8 = a1->f0x1e9_8 & 0xf5;
                }
            }
        }
        sub_143460d50(a1, a2);
        v1 = (struct s_1434601c0_32 *)a1->f0x128_64;
    }
    if (v1 == NULL) {
        return 1;
    }
    sub_143460ea0(a1, a2);
    v4 = a1->f0x1e8_32;
    if (((uint8_t)v4 & 0x10) == 0) {
        if (((uint8_t)v4 & 2) != 0) {
            v5 = 3;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
            return 0;
        }
        v6 = (uint32_t)sub_143460fc0(a1);
        if (v6 == 0) {
            v7 = v4;
        } else {
            v8 = v4 & 0xfffffded;
            a1->f0x1e8_32 = v8;
            if (v6 == 4) {
                v9 = v8;
            } else {
                if (v6 == 1) {
                    a1->f0x1e8_32 = (v4 & 0x100) ^ 0x100 ^ ((v4 & 0xfffff9ed) | 0x400);
                    v5 = 1;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                    return 0;
                }
                if (((v6 != 3) & !((v4 >> 11) & 1)) == 0) {
                    v10 = a1->f0x1d4_32;
                    *(uint32_u *)(a1->f0x118_64 + (v10 * 9 + v10 * 18 + v10) + 16) = 2;
                    sub_1434610e0(*(uint32_u *)(a1->f0x128_64 + 156), 1);
                    return 0;
                }
                v11 = v8 | 0x800;
                a1->f0x1e8_32 = v11;
                v9 = v11;
            }
            v7 = v9;
        }
        v12 = a1->f0x68_32;
        if (v12 < 1) {
            return 1;
        }
        v13 = (int64_t)v12 + 1;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
            if (v15 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v14 << 3) + 40) = v15;
                v14 = v14 + 1;
            }
            v13 = v13 - 1;
        } while (v13 > 1);
        if (v14 == 0) {
            return 1;
        }
        for (;;) {
            v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v14 << 3) + 32)));
            if ((v16->f0xd0_32 & 0x7ff) == 343) break;
            v17 = v16->f0x68_32;
            v14 = v14 - 1;
            if (v17 < 1) goto continue_b31;
            v18 = (int64_t)v17 + 1;
            do {
                v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v14 << 3) + 40) = v19;
                    v14 = v14 + 1;
                }
                v18 = v18 - 1;
            } while (v18 > 1);
        continue_b31:
            if (v14 == 0) {
                return 1;
            }
        }
        if (!((v7 >> 8) & 1)) {
            if (sub_143460760(a1, a2) != 0) {
                v5 = 3;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                return 0;
            }
            v7 = a1->f0x1e8_32;
        }
        if ((v7 >> 9) & 1) {
            return 0;
        }
        if ((uint8_t)sub_143461140(a1, a2) == 0) {
            return 0;
        }
        sub_1434611f0(a1, a2);
        a1->f0x1e9_8 = a1->f0x1e9_8 | 2;
        return 0;
    }
    sub_142d58b40(a2, ((struct s_14003d350_38 *)(a1->f0x128_64)));
    return 1;
}

void sub_143460430(struct class_146408130 *a1, uint32_t a2)
{
    struct s_143460430_32 *v1;

    v1 = (struct s_143460430_32 *)sub_144da6540(a2);
    if (v1 != NULL && v1->f0x2788_64 != 0) {
        a1->f0x1e8_8 = a1->f0x1e8_8 & 0xbf;
    }
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    return;
}

int32_t sub_143460470(struct class_146408130 *a1)
{
    uint32_t v1;

    if ((a1->f0x1e9_8 & 1) != 0) {
        v1 = 1;
    } else {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        a1->f0x130_32 = 0x1ffff;
        a1->f0x1e8_8 = a1->f0x1e8_8 | 4;
        v1 = 0;
    }
    return v1;
}

int32_t sub_1434604b0(struct class_146408130 *a1, struct s_144f3ef00_1 *a2)
{
    void *v1;
    uint32_t v2, v6, v7, v8, v11, v15, v16, v17, v30;
    uint64_t v3, v4, v9, v12, v14, v19, v21, v24, v26, v28;
    struct s_1434604b0_32 *v5;
    struct s_1434604b0_33 *v10;
    struct s_1434604b0_37 *v13;
    int32_t v18, v20, v23;
    struct s_1434604b0_34 *v22;
    struct s_14134c740_0 *v25;
    struct s_1434604b0_36 *v27;
    struct s_1434604b0_35 *v29;
    uint8_t local_158[304];

    v1 = (void *)sub_14345f780(a1);
    if (v1 == NULL) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   == 0) {
        return 1;
    }
    v2 = a1->f0x130_32;
    if (v2 == 0x1ffff) {
        v3 = __clobbered_r9;
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 != 0) {
            v3 = v8;
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = v8;
            v4 = 0;
        } else {
            v9 = v5->f0x0_64;
            if (v9 == 0) {
                v3 = v8;
                v4 = 0;
            } else {
                v4 = v9 + v6 * v5->f0x8_32;
                v10 = (struct s_1434604b0_33 *)sub_140b6ab40(a2);
                if (v10 == NULL) {
                    v3 = __clobbered_r9;
                } else {
                    v11 = v10->f0x8_32;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 != 0x1ffff) {
                        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v13 == NULL) {
                            v14 = 0;
                            v3 = __clobbered_r9;
                        } else {
                            v15 = v13->f0x30_32;
                            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                            v17 = (v16 >> 17) & 0x3ff;
                            v14 = (((v11 >> 22) ^ v17) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                            v3 = v17;
                        }
                    } else {
                        v14 = 0;
                        v3 = __clobbered_r9;
                    }
                    if (v14 == v4) {
                        return 0;
                    }
                }
            }
        }
    }
    v18 = a1->f0x68_32;
    if (v18 >= 1) {
        v19 = (int64_t)v18 + 1;
        v20 = 0;
        do {
            v21 = *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3) + 16);
            if (v21 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v20 << 3) + 40) = v21;
                v20 = v20 + 1;
            }
            v19 = v19 - 1;
        } while (v19 > 1);
        if (v20 != 0) {
            for (;;) {
                v22 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v20 << 3) + 32)));
                if ((v22->f0xd0_32 & 0x7ff) == 13) break;
                v23 = v22->f0x68_32;
                v20 = v20 - 1;
                if (v23 < 1) goto continue_b23;
                v24 = (int64_t)v23 + 1;
                do {
                    v3 = *(uint64_u *)(((char *)((void *)v22)) + (v24 << 3) + 16);
                    if (v3 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v20 << 3) + 40) = v3;
                        v20 = v20 + 1;
                    }
                    v24 = v24 - 1;
                } while (v24 > 1);
            continue_b23:
                if (v20 == 0) goto L_b27;
            }
            v25 = (struct s_14134c740_0 *)a1->f0x20_64;
            if (v25 != NULL) {
                if ((uint8_t)sub_14134c740(v25, 1, 0, (v3 & 0xffffffffffffff00) | 1, 0) == 0) {
                    return 0;
                }
            }
        }
    }
L_b27:
    v26 = sub_143460760(a1, a2);
    if (v26 == 0) {
        a1->f0x130_32 = 0x1ffff;
        v27 = (struct s_1434604b0_36 *)a1->f0x128_64;
        if (v27 == NULL) {
            return 1;
        }
        if ((uint32_t)sub_141fddbe0(v1) == 0) {
            return 1;
        }
        v28 = sub_144f3aef0(v27->f0x9c_32);
        if (v28 == 0) {
            return 1;
        }
        if ((uint32_t)sub_14068e100(((void *)(v28 + 1232)), 74) == 0) {
            return 1;
        }
        a1->f0x1e8_32 = (a1->f0x1e8_32 & 0xffffff7b) | 0x80;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    } else if (v26 != v4) {
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v30 = (uint32_t)((v26 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        a1->f0x130_32 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        sub_1434607e0(a1, a2);
        return 0;
    }
    return 0;
}

uint64_t sub_143460760(struct class_146408130 *a1, void *a2)
{
    struct s_143460760_32 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_143460760_32 *)sub_14345f780(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   != 0) {
            local_38 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_38, local_28);
            *(float_u *)&local_28[8] = *(float_u *)&local_28[8] + 0.5f;
            local_48 = *(uint128_t *)local_28;
            v2 = ((uint64_t)(sub_142dfb950(((struct class_14637e0e0 *)(v1)), &local_48, 1.2f)));
            return v2;
        }
    }
    return 0;
}

void sub_1434607e0(struct class_146408130 *a1, struct s_14546b690_1 *a2)
{
    uint32_t v1, v3, v4, v13;
    struct s_1434607e0_32 *v2;
    void *v5, *v15, *v16;
    struct s_1457698c0_16 *v6;
    struct s_1434607e0_33 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;

    v1 = a1->f0x130_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1457698c0_16 *)sub_1457698c0(2, a2, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 33);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v16))->ctor(0x20008, v6);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void *sub_143460900(struct class_146408130 *a1)
{
    uint64_t rbx;
    struct s_143460900_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v10, v11, v16, v20, v25, v29, v30, v33, v34, v41, v43;
    uint8_t v3, v9, v32, v38;
    void *v5, *v15, *v26, *v35, *v42;
    struct s_143460900_33 *v12;
    struct s_143460900_34 *v13;
    struct s_143460900_35 *v14;
    uint32_t v17, v19, v21, v22, v23, v24, v37, v39, v40, v45;
    uint16_t v18, v44;
    struct s_143460900_36 *v27;
    struct s_143460900_37 *v28;
    struct s_143460900_38 *v31;
    struct s_143460900_39 *v36;
    uint32_t local_7c;

    v1 = (struct s_143460900_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = sub_144f3aef0(v1->f0x9c_32);
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)(v4 + 1232);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14068e100(v5, 75) != 0);
            v6 = sub_14068e100(v5, 74);
            v3 = (uint32_t)v6 != 0;
        }
    }
    v7 = a1->f0x1d4_32;
    v8 = a1->f0x118_64;
    v9 = (uint8_t)v2 | v3;
    v10 = v7 * 9 + v7 * 18;
    if (v9 == 1) {
        v11 = v8 + (v10 + v7) + 16;
        if (*(uint32_u *)v11 != 1) {
            *(uint32_u *)v11 = 1;
        }
    }
    v12 = (struct s_143460900_33 *)a1->f0x10_64;
    v13 = (struct s_143460900_34 *)sub_144efb210(v12->f0x9c_32);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (struct s_143460900_35 *)sub_14099e5d0(v13->f0x184_32);
    if (v14 == NULL) {
        return NULL;
    }
    v15 = (void *)sub_143027fa0(v14->f0x164_32, ((void *)(v14->f0x168_64)), v12, ((struct s_14055a920_0 *)(v8 + v7 + v10)));
    v16 = a1->f0x1d4_32;
    v17 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    local_7c = v17;
    if (v15 != NULL && *(uint32_u *)(a1->f0x118_64 + (v16 * 9 + v16 * 18 + v16) + 16) != 2) {
        v17 = (v2 & 0xffffffffffffff00) | (v9 & ((uint32_t)sub_144dc06c0(a1->f0x1d0_32) > 1999));
    }
    v18 = a1->f0x120_16;
    if (v18 == 0) {
        v19 = 16;
    } else {
        v20 = 0;
        v21 = v18;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (uint32_t)(v16 + v20) % v21;
            v25 = (uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24;
            v26 = (void *)(a1->f0x118_64 + v25);
            v27 = (struct s_143460900_36 *)sub_14055a9a0(((struct s_14055a920_0 *)(v26)));
            if (v27 == NULL) {
                *(uint32_u *)(((char *)(v26)) + 16) = 2;
                v22 = v22 + 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 2)   == 0) {
                *(uint32_u *)(a1->f0x118_64 + v25 + 16) = 2;
                v22 = v22 + 1;
            } else {
                v28 = (struct s_143460900_37 *)sub_143027fa0(v14->f0x164_32, ((void *)(v14->f0x168_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14055a920_0 *)(a1->f0x118_64 + v25)));
                if (v28 == NULL) {
                    *(uint32_u *)(a1->f0x118_64 + v25 + 16) = 2;
                    v22 = v22 + 1;
                } else {
                    if ((uint8_t)sub_144e23920(v28->f0x9c_32) != 0) {
                        v29 = a1->f0x1d4_32;
                        *(uint32_u *)(a1->f0x118_64 + (v29 * 9 + v29 * 18 + v29) + 16) = 2;
                        v22 = v22 + 1;
                        goto continue_b45;
                    }
                    v30 = a1->f0x118_64;
                    v31 = (struct s_143460900_38 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v31 == NULL) {
                        v32 = 0;
                    } else {
                        v33 = v30 + v25 + 20;
                        v34 = sub_140da1f60(((struct s_14020b540_0 *)(v31)), v28);
                        v35 = (void *)(v31->f0x8_64 & 0xfffffffffffffff0);
                        v36 = (struct s_143460900_39 *)sub_14067d720(((struct s_1400016d0_33 *)(v35)), v28, v34, *(uint32_u *)v33);
                        if (v36 != NULL) {
                            if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v35)), v28->f0x30_8, v28->f0x9c_32, v36) != 0) {
                                if (v36->f0x104_8 != 2) {
                                    v37 = 0;
                                } else {
                                    v37 = *(uint32_u *)&g_14abbef40;
                                }
                                *(uint32_u *)v33 = v37;
                                v38 = v36->f0x104_8;
                                v32 = v38;
                                if (((v38 == 2) | (v36->f0xfc_32 != 0)) != 0) goto L_b35;
                                v36->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                goto L_b35;
                            }
                        }
                        *(uint32_u *)v33 = *(uint32_u *)&g_14abbef40;
                        v39 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                        if (v39 > 255) {
                            v40 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                        } else {
                            sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v39 << 5))), ((struct s_1400016d0_33 *)(v35)), v28, v34);
                        }
                        v32 = 2;
                    }
                L_b35:
                    v41 = a1->f0x118_64 + v25;
                    *(uint8_t *)(v41 + 24) = v32 == 1;
                    if (((v24 != a1->f0x1d4_32) & (uint8_t)v17) == 1) {
                        a1->f0x1d4_32 = v24;
                        v17 = 0;
                        v15 = (void *)v28;
                    }
                    v42 = (void *)(v41 + 16);
                    if (*(uint32_u *)v42 != 2) {
                        v23 = v23 + (v27->f0x228_32 == 2);
                    } else {
                        v43 = sub_144f3aef0(v28->f0x9c_32);
                        if (v43 != 0) {
                            if ((uint32_t)sub_14068e100(((void *)(v43 + 1232)), 74) == 0) {
                                v22 = v22 + 1;
                            } else {
                                *(uint32_u *)v42 = 1;
                                sub_1434610e0(v28->f0x9c_32, 0);
                            }
                            goto continue_b45;
                        }
                        v22 = v22 + 1;
                    }
                }
            }
        continue_b45:
            v44 = a1->f0x120_16;
            v45 = (uint32_t)v20 + 1;
            v20 = v45;
            v21 = v44;
        } while (v45 < v44);
        if (v22 >= v44) {
            v19 = 16;
        } else {
            if (v22 + v23 < v44) {
                return v15;
            }
            v19 = 2;
        }
    }
    a1->f0x1e8_32 = a1->f0x1e8_32 | v19;
    return v15;
}

uint64_t sub_143460d50(struct class_146408130 *a1, struct s_143460d50_1 *a2)
{
    void *v1;
    struct s_143460d50_32 *v2;
    uint128_t local_478;
    uint8_t local_468[64];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = ((char *)((void *)a1)) + 308;
    sub_14541a710(a2->f0x9c_32, v1, 0);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x858b4849;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x128_64)), 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 101, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(a2, v1, ((struct s_1401013c0_1 *)(local_288)), 1);
    v2 = (struct s_143460d50_32 *)sub_144da6540(a2->f0x9c_32);
    if (v2 != NULL && v2->f0x2788_64 != 0) {
        a1->f0x1e8_8 = a1->f0x1e8_8 | 0x40;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_142d949f0(a2, ((char *)((void *)a1)) + 456);
    sub_145071840(((struct s_1400ff690_0 *)(local_468)));
    local_478 = 0;
    sub_141029040(((struct s_1400ff690_0 *)(local_468)), ((struct s_1400016d0_33 *)(a1->f0x128_64)), 0x34c53e77, &local_478);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94d40(1, ((struct s_14048a690_39 *)(local_468))))), 1);
    a1->f0x1e8_8 = a1->f0x1e8_8 | 1;
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

void sub_143460ea0(struct class_146408130 *a1, struct s_143460ea0_1 *a2)
{
    struct s_143460ea0_32 *v1;
    uint64_t v2;
    struct s_143460ea0_33 *v3;
    uint32_t v4;
    struct s_142df00b0_0 *v5;
    float v6;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143460ea0_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1e8_8 & 0x20) != 0) {
        return;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((uint32_t)sub_14068e100(((void *)(v2 + 1232)), 74) == 0) {
        return;
    }
    v3 = (struct s_143460ea0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14345f780)(a1, 74);
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2)   != 0 && v3->f0x228_32 == 2) {
            return;
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_142df00b0_0 *)sub_144efb210(v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454387b0(v4) != 0) {
        local_24 = 0xa0cb478c;
        sub_142d58c10(a2, ((struct s_14003d350_38 *)(a1->f0x128_64)), &local_24);
        a1->f0x1e8_8 = a1->f0x1e8_8 | 0x20;
    }
    v6 = as_f32((uint32_t)sub_142df00b0(v5));
    if (v6 >= 0.0f) {
        if (0.5f >= v6) {
            local_28 = 0xda8f44d7;
            sub_142d58c10(a2, ((struct s_14003d350_38 *)(a1->f0x128_64)), &local_28);
            a1->f0x1e8_8 = a1->f0x1e8_8 | 0x20;
        }
    }
    return;
}

int32_t sub_143460fc0(struct class_146408130 *a1)
{
    struct s_143460fc0_32 *v1;
    struct s_143460fc0_33 *v2;
    uint32_t v3, v8;
    uint64_t v4, v6;
    uint8_t v5;
    void *v7;

    v1 = (struct s_143460fc0_32 *)a1->f0x128_64;
    if ((a1->f0x1e9_8 & 1) == 0) {
        if (a1->f0xd4_f32 > 4.0f) {
            if (v1 != NULL) {
                v2 = (struct s_143460fc0_33 *)sub_144fe0500(v1->f0x9c_32);
                if (v2 != NULL) {
                    if (v2->f0xd0_32 == 2) {
                        return 1;
                    }
                }
            }
        }
    }
    v3 = a1->f0x1cc_32;
    v4 = sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
    if (v1 == NULL) {
        v5 = 0;
        return v5 != 0 ? 0 : ((uint32_t)v4 < 5001 ? 0 : (uint32_t)(v3 != 0) << 1);
    }
    v6 = sub_144f3aef0(v1->f0x9c_32);
    if (v6 != 0) {
        v7 = (void *)(v6 + 1232);
        v8 = (uint32_t)sub_14068e100(v7, 74);
        v5 = v8 != 0;
        if ((uint32_t)sub_14068e100(v7, 3) != 0) {
            return 3;
        }
        if ((uint32_t)sub_14068e100(v7, 0) == 0) {
            return v5 != 0 ? 0 : ((uint32_t)v4 < 5001 ? 0 : (uint32_t)(v3 != 0) << 1);
        }
        return (uint32_t)v4 < 8001 ? 0 : (uint32_t)(v8 == 0) << 2;
    }
    v5 = 0;
    return v5 != 0 ? 0 : ((uint32_t)v4 < 5001 ? 0 : (uint32_t)(v3 != 0) << 1);
}

void sub_1434610e0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1232);
        if (a2 == 0) {
            sub_141a5ce40(((struct s_141a5ce40_0 *)(v2)), 5); return;
        }
        sub_1414a6cf0(v2, 5, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
    }
    return;
}

int32_t sub_143461140(struct class_146408130 *a1, struct s_143461140_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143461140_32 *v2;
    uint64_t v3;
    struct s_143461140_33 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xd4_f32 > 3.0f) {
        return v1;
    }
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_143461140_32 *)a1->f0x128_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return v1;
    }
    if ((uint8_t)sub_144efb010(v2->f0x9c_32) != 0) {
        v3 = sub_140082c90(v2, 24, a2);
        if ((uint32_t)sub_144dc06c0((uint32_t)v3) <= 0x2710) {
            v4 = (struct s_143461140_33 *)sub_144fe0500(*(uint32_u *)(a1->f0x128_64 + 156));
            if (v4 != NULL) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)(v4->f0xd0_32 == 3);
            }
        }
    }
    return 0;
}

void sub_1434611f0(struct class_146408130 *a1, struct s_1434611f0_1 *a2)
{
    struct s_1434611f0_32 *v1;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        v1 = (struct s_1434611f0_32 *)sub_140871a00();
        if (v1 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(((struct s_1400016d0_33 *)(a1->f0x128_64)), 41, 0, 0, 0xffffffff);
            v1->f0xc4_32 = 0xc44a908a;
            v1->f0x20_8 = v1->f0x20_8 | 1;
            sub_140871790(a2->f0x9c_32, v1);
            a1->f0x1cc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

int8_t sub_143461280(struct class_146408130 *a1, struct s_143461280_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_143461280_32 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x128_64;
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v2 = a1->f0x1d4_32;
    if (*(uint8_t *)(a1->f0x118_64 + (v2 * 9 + v2 * 18 + v2) + 24) != 1) {
        return 0;
    }
    v3 = (struct s_143461280_32 *)sub_144efb210(a2->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_143461280_32 *)sub_140083270(v3->f0x18c_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            local_48 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_38, local_28);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x4244000042440000, 0x4244000042440000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_143461360(uint16_t a1, struct s_143461360_1 *a2)
{
    struct s_143461360_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143461360_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x11e8_64;
    if (v2 == 0) {
        if ((a1 >> 8) & 1) {
            return 0;
        }
    } else {
        v3 = *(uint128_t *)(v2 + 0x27d0);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = v_fsub32x4(local_38, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fmul32x4(v3, v3);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        if ((v8 & !((a1 >> 8) & 1)) == 0) {
            return 0;
        }
        v2 = (v2 & 0xffffffffffffff00) | v8;
    }
    return ((uint8_t)a1 & 8) == 0;
}

void sub_143461410(struct class_146408130 *a1, void *a2)
{
    struct s_143461410_33 *v1;
    uint128_t v2, v5, v6, v12, v13, v14, v15, v16, v17, v18;
    uint16_t v3;
    int32_t v4;
    uint64_t v7, v8;
    struct s_143461410_34 *v9;
    struct s_143461410_35 *v10;
    struct s_143461410_32 *v11;
    uint64_t local_f0;
    uint8_t local_e8[64];

    v1 = (struct s_143461410_33 *)sub_144efb210(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x120_16;
        local_f0 = (uint64_t)a2;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v3 - 1) * 0.66f);
            v7 = 0;
            v5 = 0;
            v4 = 0;
            v8 = 0;
            do {
                v9 = (struct s_143461410_34 *)sub_14055a9a0(((struct s_14055a920_0 *)(a1->f0x118_64 + v7)));
                if (v9 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 2)   == 0) goto continue_b8;
                v10 = (struct s_143461410_35 *)sub_14099e5d0(v1->f0x184_32);
                if (v10 == NULL) goto continue_b8;
                v11 = (struct s_143461410_32 *)a1->f0x10_64;
                if (sub_143027fa0(v10->f0x164_32, ((void *)(v10->f0x168_64)), v11, ((struct s_14055a920_0 *)(a1->f0x118_64 + v7))) != 0) {
                    sub_142e05610(v9, local_e8, v11, 0);
                    v12 = *(uint32_u *)local_e8;
                    v13 = *(uint32_u *)&local_e8[4];
                    v14 = *(uint32_u *)&local_e8[8];
                    VCALL(v9, 20)(v9, local_e8);
                    v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
                    VCALL(v9, 21)(v9, local_e8);
                    v5 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_e8, v_fadd32x4(v15, v5));
                    v4 = v4 + 1;
                }
            continue_b8:
                v8 = v8 + 1;
                v7 = v7 + 28;
            } while (v8 < a1->f0x120_16);
        }
        v16 = (uint128_t)as_u32((float)(v4 > 1 ? v4 : 1));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v5);
        a2 = (void *)local_f0;
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143461630(struct class_146408130 *a1)
{
    struct s_143461630_32 *v1;
    struct s_143461630_33 *v2;
    uint16_t v3, v6;
    void *v4, *v5, *v13, *v17;
    struct s_143461630_34 *v7, *v10, *v19;
    uint64_t v8, v9, v12, v14, v15;
    struct s_143461630_35 *v11;
    uint128_t v16;
    int64_t v18;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_84[28];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_143461630_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143461630_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x48_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x40_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        local_98 = (uint64_t)v5;
        do {
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_68)), ((struct class_14637e0e0 *)(*(uint64_u *)v4)));
            sub_14157adc0(((struct s_14055a920_0 *)(local_84)), ((struct s_1400f8e20_33 *)(local_68)));
            *(uint64_u *)&local_84[16] = 0;
            *(uint8_t *)&local_84[24] = 0;
            v6 = a1->f0x120_16;
            v7 = (struct s_143461630_34 *)a1->f0x118_64;
            if (v6 != a1->f0x122_16) {
                v8 = v6;
                goto continue_b15;
            }
            local_a0 = (uint64_t)v7;
            v9 = (uint64_t)v6 + 16;
            local_90 = v9;
            v7 = (struct s_143461630_34 *)sub_144d9c140(4, v6 + (v9 * 9 + v9 * 18) + 16);
            if (v6 != 0) {
                v10 = v7;
                v11 = (struct s_143461630_35 *)local_a0;
                v12 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6;
                do {
                    if (v10 != NULL) {
                        sub_14157adc0(((struct s_14055a920_0 *)(v10)), ((struct s_1400f8e20_33 *)(v11)));
                        v10->f0x10_64 = v11->f0x10_64;
                        v10->f0x18_8 = v11->f0x18_8;
                    }
                    v10 = ((struct s_143461630_34 *)(((char *)((void *)v10)) + 28));
                    v11 = ((struct s_140030e90_1 *)(((char *)((void *)v11)) + 28));
                    v12 = v12 - 28;
                } while (v12 != 0);
            }
            v13 = ((char *)((void *)v7)) + v6 + ((uint64_t)v6 * 9 + (uint64_t)v6 * 18);
            if (v7 != NULL) {
                sub_14055a920(((struct s_14055a920_0 *)(v13)));
                *(uint64_u *)(((char *)(v13)) + 16) = 0;
                *(uint8_t *)(((char *)(v13)) + 24) = 0;
            }
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 28)));
            *(uint64_u *)(((char *)(v13)) + 44) = 0;
            *(uint8_t *)(((char *)(v13)) + 52) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 56)));
            *(uint64_u *)(((char *)(v13)) + 72) = 0;
            *(uint8_t *)(((char *)(v13)) + 80) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 84)));
            *(uint64_u *)(((char *)(v13)) + 100) = 0;
            *(uint8_t *)(((char *)(v13)) + 108) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 112)));
            *(uint64_u *)(((char *)(v13)) + 128) = 0;
            *(uint8_t *)(((char *)(v13)) + 136) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 140)));
            *(uint64_u *)(((char *)(v13)) + 156) = 0;
            *(uint8_t *)(((char *)(v13)) + 164) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 168)));
            *(uint64_u *)(((char *)(v13)) + 184) = 0;
            *(uint8_t *)(((char *)(v13)) + 192) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 196)));
            *(uint64_u *)(((char *)(v13)) + 212) = 0;
            *(uint8_t *)(((char *)(v13)) + 220) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 224)));
            *(uint64_u *)(((char *)(v13)) + 240) = 0;
            *(uint8_t *)(((char *)(v13)) + 248) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 252)));
            *(uint64_u *)(((char *)(v13)) + 268) = 0;
            *(uint8_t *)(((char *)(v13)) + 276) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 280)));
            *(uint64_u *)(((char *)(v13)) + 296) = 0;
            *(uint8_t *)(((char *)(v13)) + 304) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 308)));
            *(uint64_u *)(((char *)(v13)) + 324) = 0;
            *(uint8_t *)(((char *)(v13)) + 332) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 336)));
            *(uint64_u *)(((char *)(v13)) + 352) = 0;
            *(uint8_t *)(((char *)(v13)) + 360) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 364)));
            *(uint64_u *)(((char *)(v13)) + 380) = 0;
            *(uint8_t *)(((char *)(v13)) + 388) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 392)));
            *(uint64_u *)(((char *)(v13)) + 408) = 0;
            *(uint8_t *)(((char *)(v13)) + 416) = 0;
            sub_14055a920(((struct s_14055a920_0 *)(((char *)(v13)) + 420)));
            v14 = local_a0;
            *(uint64_u *)(((char *)(v13)) + 436) = 0;
            *(uint8_t *)(((char *)(v13)) + 444) = 0;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v5 = (void *)local_98;
            a1->f0x122_16 = local_90;
            a1->f0x118_64 = (uint64_t)v7;
            v8 = a1->f0x120_16;
        continue_b15:
            v4 = ((char *)(v4)) + 8;
            a1->f0x120_16 = v8 + 1;
            v15 = (uint16_t)v8;
            v16 = *(uint128_u *)local_84;
            v17 = ((char *)((void *)v7)) + (v15 * 9 + v15 * 18 + v15);
            *(uint128_u *)(((char *)(v17)) + 12) = *(uint128_u *)&local_84[12];
            *(uint128_u *)v17 = v16;
        } while (v4 != v5);
    }
    *(ptr_u *)local_58 = (void *)sub_1434619d0;
    *(ptr_u *)&local_58[16] = a1;
    v18 = a1->f0x120_16;
    v19 = (struct s_143461630_34 *)a1->f0x118_64;
    sub_143461ae0(v19, ((struct s_143461630_34 *)(((char *)((void *)v19)) + (v18 * 9 + v18 * 18) + v18)), v18, ((struct s_140014c50_0 *)(local_58)));
    sub_1434629f0(a1);
    return;
}

int8_t sub_1434619d0(void *a1, struct s_14055a9a0_0 *a2, struct s_14055a9a0_0 *a3)
{
    void *v1, *v2, *v4;
    uint8_t v3, v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)sub_14055a9a0(a2);
    v2 = (void *)sub_14055a9a0(a3);
    if (v1 == NULL) {
        v3 = 0;
    } else if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = (void *)sub_14345f780(a1);
        if (v4 == NULL) {
            v5 = __clobbered_rcx;
        } else {
            VCALL(v1, 15)(v1, &local_78);
            VCALL(v4, 15)(v4, &local_58);
            v6 = v_fsub32x4(local_78, local_58);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            VCALL(v2, 15)(v2, &local_78);
            VCALL(v4, 15)(v4, &local_68);
            v9 = v_fsub32x4(local_78, local_68);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        }
        v3 = (v4 != NULL) & v5;
    }
    return v3;
}

void sub_143461ae0(struct s_143461ae0_0 *a1, struct s_143461ae0_0 *a2, int64_t a3, struct s_143461ae0_3 *a4)
{
    uint64_t v1, v4, v5, v6, v17, v18, v19, v31, v32, v44, v45, v63, v64, v102, v104, v105, v106, v111,
        v113, v132, v137, v145, v156, v157;
    struct s_143461ae0_0 *v2, *v7, *v72, *v73, *v74, *v75, *v79, *v80, *v81, *v91, *v95, *v154, *v155,
        *v158, *v159, *v162;
    void *v3, *v9, *v12, *v15, *v20, *v22, *v24, *v26, *v29, *v33, *v35, *v37, *v39, *v42, *v46, *v47,
        *v49, *v52, *v54, *v57, *v59, *v61, *v66, *v68, *v70, *v77, *v83, *v86, *v89, *v93, *v97, *v100,
        *v110, *v115, *v117, *v118, *v120, *v122, *v124, *v126, *v127, *v128, *v139, *v141, *v142, *v144,
        *v147, *v149, *v152, *v153;
    uint128_t v8, v10, v11, v13, v14, v16, v21, v23, v25, v27, v28, v30, v34, v36, v38, v40, v41, v43,
        v48, v50, v53, v55, v56, v58, v60, v62, v65, v67, v69, v71, v76, v78, v82, v84, v85, v87, v88,
        v90, v92, v94, v96, v98, v99, v101, v116, v119, v123, v125, v131, v140, v143, v148, v150, v160,
        v161;
    struct s_14157adc0_1 *v51;
    int64_t v103, v107, v108, v109, v112, v114, v121, v130, v133, v134, v135, v136, v138, v146, v151;
    uint8_t v129;
    uint8_t local_9c[92];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 923) {
        *(uint64_u *)&local_9c[36] = a3;
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 28;
                *(ptr_u *)&local_9c[68] = v2;
                *(ptr_u *)&local_9c[28] = a2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * 7905747460161236407) >> 1;
                *(uint64_u *)&local_9c[60] = v5;
                v6 = v5 * 9 + v5 * 18;
                v7 = ((struct s_143461630_34 *)(((char *)((void *)a1)) + v5 + v6));
                *(uint64_u *)&local_9c[52] = v6;
                if ((int64_t)v4 < 1121) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, a1)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                        *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                        *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                        v8 = *(uint128_u *)a1;
                        v9 = ((char *)((void *)a1)) + 12;
                        *(uint128_u *)(((char *)((void *)v7)) + 12) = *(uint128_u *)v9;
                        *(uint128_u *)v7 = v8;
                        v10 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)a1 = *(uint128_u *)local_9c;
                        *(uint128_u *)v9 = v10;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v3, v7)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v3)));
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)((void *)a2)) - 4);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)((void *)a2)) - 12);
                        v11 = *(uint128_u *)v7;
                        v12 = ((char *)((void *)v7)) + 12;
                        *(uint128_u *)(((char *)((void *)a2)) - 16) = *(uint128_u *)v12;
                        *(uint128_u *)v3 = v11;
                        v13 = *(uint128_u *)local_9c;
                        *(uint128_u *)v12 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v7 = v13;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, a1)   != 0) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                            *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                            *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                            v14 = *(uint128_u *)a1;
                            v15 = ((char *)((void *)a1)) + 12;
                            *(uint128_u *)v12 = *(uint128_u *)v15;
                            *(uint128_u *)v7 = v14;
                            v16 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)a1 = *(uint128_u *)local_9c;
                            *(uint128_u *)v15 = v16;
                        }
                    }
                } else {
                    *(ptr_u *)&local_9c[76] = v3;
                    v17 = (v4 >> 2) * 0x6db6db6db6db6db7 + 1;
                    v18 = v17 >> 3;
                    v19 = (v18 + (v17 & 0xfffffffffffffff8)) * 3;
                    v20 = ((char *)((void *)a1)) + v18 + v19;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v20, a1)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v20)));
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v20)) + 24);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v20)) + 16);
                        v21 = *(uint128_u *)a1;
                        v22 = ((char *)((void *)a1)) + 12;
                        *(uint128_u *)(((char *)(v20)) + 12) = *(uint128_u *)v22;
                        *(uint128_u *)v20 = v21;
                        v23 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)a1 = *(uint128_u *)local_9c;
                        *(uint128_u *)v22 = v23;
                    }
                    v24 = ((char *)((void *)a1)) + v18 * 56;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v24, v20)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v24)));
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v24)) + 24);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v24)) + 16);
                        v25 = *(uint128_u *)v20;
                        v26 = ((char *)(v20)) + 12;
                        *(uint128_u *)(((char *)(v24)) + 12) = *(uint128_u *)v26;
                        *(uint128_u *)v24 = v25;
                        v27 = *(uint128_u *)local_9c;
                        *(uint128_u *)v26 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v20 = v27;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v20, a1)   != 0) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v20)));
                            *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v20)) + 24);
                            *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v20)) + 16);
                            v28 = *(uint128_u *)a1;
                            v29 = ((char *)((void *)a1)) + 12;
                            *(uint128_u *)v26 = *(uint128_u *)v29;
                            *(uint128_u *)v20 = v28;
                            v30 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)a1 = *(uint128_u *)local_9c;
                            *(uint128_u *)v29 = v30;
                        }
                    }
                    *(ptr_u *)&local_9c[44] = v20;
                    v31 = a4->f0x10_64;
                    v32 = ((-v18 << 3) - v18) * 3;
                    *(uint64_u *)&local_9c[84] = v32;
                    v33 = ((char *)((void *)v7)) + (v32 - v18);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(v31, v7, v33)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                        *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                        *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                        v34 = *(uint128_u *)v33;
                        v35 = ((char *)(v33)) + 12;
                        *(uint128_u *)(((char *)((void *)v7)) + 12) = *(uint128_u *)v35;
                        *(uint128_u *)v7 = v34;
                        v36 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v33 = *(uint128_u *)local_9c;
                        *(uint128_u *)v35 = v36;
                    }
                    v37 = ((char *)((void *)v7)) + (v19 + v18);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v37, v7)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v37)));
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v37)) + 24);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v37)) + 16);
                        v38 = *(uint128_u *)v7;
                        v39 = ((char *)((void *)v7)) + 12;
                        *(uint128_u *)(((char *)(v37)) + 12) = *(uint128_u *)v39;
                        *(uint128_u *)v37 = v38;
                        v40 = *(uint128_u *)local_9c;
                        *(uint128_u *)v39 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v7 = v40;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v33)   != 0) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                            *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                            *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                            v41 = *(uint128_u *)v33;
                            v42 = ((char *)(v33)) + 12;
                            *(uint128_u *)v39 = *(uint128_u *)v42;
                            *(uint128_u *)v7 = v41;
                            v43 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v33 = *(uint128_u *)local_9c;
                            *(uint128_u *)v42 = v43;
                        }
                    }
                    v44 = v18 << 1;
                    v45 = *(uint64_u *)&local_9c[76];
                    v46 = (void *)(v45 - v18 + *(uint64_u *)&local_9c[84]);
                    v47 = (void *)(((-v44 << 3) - v44) * 3 - v44 + v45);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v46, v47)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v46)));
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v46)) + 24);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v46)) + 16);
                        v48 = *(uint128_u *)v47;
                        v49 = ((char *)(v47)) + 12;
                        *(uint128_u *)(((char *)(v46)) + 12) = *(uint128_u *)v49;
                        *(uint128_u *)v46 = v48;
                        v50 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v47 = *(uint128_u *)local_9c;
                        *(uint128_u *)v49 = v50;
                    }
                    v51 = ((struct s_1400f8e20_33 *)(*(ptr_u *)&local_9c[76]));
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v51, v46)   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), v51);
                        v52 = *(ptr_u *)&local_9c[28];
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v52)) - 4);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v52)) - 12);
                        v53 = *(uint128_u *)v46;
                        v54 = ((char *)(v46)) + 12;
                        *(uint128_u *)(((char *)((void *)v51)) + 12) = *(uint128_u *)v54;
                        *(uint128_u *)v51 = v53;
                        v55 = *(uint128_u *)local_9c;
                        *(uint128_u *)v54 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v46 = v55;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v46, v47)   != 0) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v46)));
                            *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v46)) + 24);
                            *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v46)) + 16);
                            v56 = *(uint128_u *)v47;
                            v57 = ((char *)(v47)) + 12;
                            *(uint128_u *)v54 = *(uint128_u *)v57;
                            *(uint128_u *)v46 = v56;
                            v58 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v47 = *(uint128_u *)local_9c;
                            *(uint128_u *)v57 = v58;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, *(uint64_u *)&local_9c[44])   != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                        v59 = *(ptr_u *)&local_9c[44];
                        *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                        *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                        v60 = *(uint128_u *)v59;
                        v61 = ((char *)(v59)) + 12;
                        *(uint128_u *)(((char *)((void *)v7)) + 12) = *(uint128_u *)v61;
                        *(uint128_u *)v7 = v60;
                        v62 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v59 = *(uint128_u *)local_9c;
                        *(uint128_u *)v61 = v62;
                    }
                    v63 = ((fn_t)a4->f0x0_64)(a4->f0x10_64, v46, v7);
                    a2 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
                    if ((uint8_t)v63 != 0) {
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v46)));
                        v64 = *(uint64_u *)&local_9c[44];
                        *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v46)) + 24);
                        *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v46)) + 16);
                        v65 = *(uint128_u *)v7;
                        v66 = ((char *)((void *)v7)) + 12;
                        *(uint128_u *)(((char *)(v46)) + 12) = *(uint128_u *)v66;
                        *(uint128_u *)v46 = v65;
                        v67 = *(uint128_u *)local_9c;
                        *(uint128_u *)v66 = *(uint128_u *)&local_9c[12];
                        *(uint128_u *)v7 = v67;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v64)   != 0) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                            v68 = *(ptr_u *)&local_9c[44];
                            *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                            *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                            v69 = *(uint128_u *)v68;
                            v70 = ((char *)(v68)) + 12;
                            *(uint128_u *)v66 = *(uint128_u *)v70;
                            *(uint128_u *)v7 = v69;
                            v71 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v68 = *(uint128_u *)local_9c;
                            *(uint128_u *)v70 = v71;
                        }
                    }
                }
                while ((uint64_t)v7 > (uint64_t)a1) {
                    v72 = ((struct s_143461630_34 *)(((char *)((void *)v7)) - 28));
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v72, v7)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v72)   != 0) break;
                    v7 = v72;
                }
                v73 = ((struct s_143461630_34 *)(((char *)((void *)a1)) + (*(uint64_u *)&local_9c[52] + *(uint64_u *)&local_9c[60]) + 28));
                while ((uint64_t)v73 < (uint64_t)a2) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v73, v7)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v73)   != 0) break;
                    v73 = ((struct s_143461630_34 *)(((char *)((void *)v73)) + 28));
                }
                v74 = v73;
                v75 = v7;
                for (;;) {
                    if ((uint64_t)v73 < (uint64_t)a2) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v73)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v73, v7)   != 0) goto L_b54;
                            if (v73 != v74) {
                                sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v74)));
                                *(uint8_t *)&local_9c[24] = v74->f0x18_8;
                                *(uint64_u *)&local_9c[16] = v74->f0x10_64;
                                v76 = *(uint128_u *)v73;
                                v77 = ((char *)((void *)v73)) + 12;
                                *(uint128_u *)(((char *)((void *)v74)) + 12) = *(uint128_u *)v77;
                                *(uint128_u *)v74 = v76;
                                v78 = *(uint128_u *)&local_9c[12];
                                *(uint128_u *)v73 = *(uint128_u *)local_9c;
                                *(uint128_u *)v77 = v78;
                            }
                            v74 = ((struct s_143461630_34 *)(((char *)((void *)v74)) + 28));
                        }
                        v73 = ((struct s_143461630_34 *)(((char *)((void *)v73)) + 28));
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v75 <= (uint64_t)a1) {
                        v79 = v75;
                    } else {
                        v80 = ((struct s_143461630_34 *)(((char *)((void *)v75)) - 28));
                        for (;;) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v80, v7)   != 0) goto continue_b61;
                            v79 = ((struct s_143461630_34 *)(((char *)((void *)v80)) + 28));
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v7, v80)   != 0) goto L_b64;
                            v81 = ((struct s_143461630_34 *)(((char *)((void *)v7)) - 28));
                            if (v79 != v7) {
                                sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v81)));
                                *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)((void *)v7)) - 4);
                                *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)((void *)v7)) - 12);
                                v82 = *(uint128_u *)v80;
                                v83 = ((char *)((void *)v80)) + 12;
                                *(uint128_u *)(((char *)((void *)v7)) - 16) = *(uint128_u *)v83;
                                *(uint128_u *)v81 = v82;
                                v84 = *(uint128_u *)&local_9c[12];
                                *(uint128_u *)v80 = *(uint128_u *)local_9c;
                                *(uint128_u *)v83 = v84;
                            }
                            v7 = v81;
                        continue_b61:
                            if ((uint64_t)v80 > (uint64_t)a1) {
                                v80 = ((struct s_143461630_34 *)(((char *)((void *)v80)) - 28));
                            } else {
                                break;
                            }
                        }
                        v79 = v80;
                    }
                L_b64:
                    if ((uint64_t)v73 == *(uint64_u *)&local_9c[28] && v79 == a1) break;
                    if (v79 == a1) {
                        if (v74 != v73) {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                            *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                            *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                            v85 = *(uint128_u *)v74;
                            v86 = ((char *)((void *)v74)) + 12;
                            *(uint128_u *)(((char *)((void *)v7)) + 12) = *(uint128_u *)v86;
                            *(uint128_u *)v7 = v85;
                            v87 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v74 = *(uint128_u *)local_9c;
                            *(uint128_u *)v86 = v87;
                        }
                        v74 = ((struct s_143461630_34 *)(((char *)((void *)v74)) + 28));
                        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v7)));
                        *(uint8_t *)&local_9c[24] = v7->f0x18_8;
                        *(uint64_u *)&local_9c[16] = v7->f0x10_64;
                        v88 = *(uint128_u *)v73;
                        v89 = ((char *)((void *)v73)) + 12;
                        *(uint128_u *)(((char *)((void *)v7)) + 12) = *(uint128_u *)v89;
                        *(uint128_u *)v7 = v88;
                        v90 = *(uint128_u *)&local_9c[12];
                        a2 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
                        *(uint128_u *)v73 = *(uint128_u *)local_9c;
                        *(uint128_u *)v89 = v90;
                        v73 = ((struct s_143461630_34 *)(((char *)((void *)v73)) + 28));
                        v7 = ((struct s_143461630_34 *)(((char *)((void *)v7)) + 28));
                        v75 = a1;
                    } else {
                        v75 = ((struct s_143461630_34 *)(((char *)((void *)v79)) - 28));
                        if ((uint64_t)v73 == *(uint64_u *)&local_9c[28]) {
                            v91 = ((struct s_143461630_34 *)(((char *)((void *)v7)) - 28));
                            if (v79 != v7) {
                                sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v75)));
                                *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)((void *)v79)) - 4);
                                *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)((void *)v79)) - 12);
                                v92 = *(uint128_u *)v91;
                                v93 = ((char *)((void *)v7)) - 16;
                                *(uint128_u *)(((char *)((void *)v79)) - 16) = *(uint128_u *)v93;
                                *(uint128_u *)v75 = v92;
                                v94 = *(uint128_u *)&local_9c[12];
                                *(uint128_u *)v91 = *(uint128_u *)local_9c;
                                *(uint128_u *)v93 = v94;
                            }
                            v95 = ((struct s_143461630_34 *)(((char *)((void *)v74)) - 28));
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v91)));
                            *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)((void *)v7)) - 4);
                            a2 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
                            *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)((void *)v7)) - 12);
                            v96 = *(uint128_u *)v95;
                            v97 = ((char *)((void *)v74)) - 16;
                            *(uint128_u *)(((char *)((void *)v7)) - 16) = *(uint128_u *)v97;
                            *(uint128_u *)v91 = v96;
                            v98 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v95 = *(uint128_u *)local_9c;
                            *(uint128_u *)v97 = v98;
                            v7 = v91;
                            v74 = v95;
                        } else {
                            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v73)));
                            a2 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
                            *(uint8_t *)&local_9c[24] = v73->f0x18_8;
                            *(uint64_u *)&local_9c[16] = v73->f0x10_64;
                            v99 = *(uint128_u *)v75;
                            v100 = ((char *)((void *)v79)) - 16;
                            *(uint128_u *)(((char *)((void *)v73)) + 12) = *(uint128_u *)v100;
                            *(uint128_u *)v73 = v99;
                            v101 = *(uint128_u *)&local_9c[12];
                            *(uint128_u *)v75 = *(uint128_u *)local_9c;
                            *(uint128_u *)v100 = v101;
                            v73 = ((struct s_143461630_34 *)(((char *)((void *)v73)) + 28));
                        }
                    }
                }
                v102 = *(uint64_u *)&local_9c[36];
                v103 = *(uint64_u *)&local_9c[68] - (uint64_t)v74;
                v104 = (v102 >> 2) + (v102 >> 1);
                *(uint64_u *)&local_9c[36] = v104;
                if ((int64_t)((uint64_t)v7 - (uint64_t)a1) >= v103) {
                    sub_143461ae0(v74, ((struct s_143461630_34 *)(*(uint64_u *)&local_9c[28])), v104, a4);
                    a2 = v7;
                } else {
                    sub_143461ae0(a1, v7, v104, a4);
                    a2 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
                    a1 = v74;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 924) goto L_b1;
                v2 = a2;
            } while (*(uint64_u *)&local_9c[36] != 0);
        }
        *(ptr_u *)&local_9c[28] = a2;
        v105 = (v1 >> 2) * 0x6db6db6db6db6db7;
        *(uint64_u *)&local_9c[36] = v105 >> 1;
        v106 = v105 - 1;
        *(uint64_u *)&local_9c[68] = v106;
        v107 = v106 >> 1;
        *(ptr_u *)&local_9c[60] = ((char *)((void *)a1)) + (v105 + (v106 * 9 + v106 * 18) - 1);
        *(ptr_u *)&local_9c[52] = ((char *)((void *)a1)) + (v107 * 9 + v107 * 18) + v107;
        do {
            v108 = *(uint64_u *)&local_9c[36];
            v109 = v108 - 1;
            v110 = ((char *)((void *)a1)) + (v108 + (v109 * 9 + v109 * 18) - 1);
            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v110)));
            v111 = *(uint64_u *)(((char *)(v110)) + 16);
            *(uint64_u *)&local_9c[36] = v109;
            *(uint64_u *)&local_9c[16] = v111;
            *(uint8_t *)&local_9c[24] = *(uint8_t *)(((char *)(v110)) + 24);
            if (v108 <= v107) {
                v112 = *(uint64_u *)&local_9c[36];
                do {
                    v113 = v112 << 1;
                    v109 = v113 + 1;
                    v114 = v113 + 2;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, ((char *)((void *)a1)) + (v114 * 9 + v114 * 18 + v113 + 2), ((char *)((void *)a1)) + (v109 * 9 + v109 * 18 + v113 + 1))   == 0) {
                        v109 = v114;
                    }
                    v115 = ((char *)((void *)a1)) + (v109 * 9 + v109 * 18 + v109);
                    v116 = *(uint128_u *)(((char *)(v115)) + 12);
                    v117 = ((char *)((void *)a1)) + (v112 * 9 + v112 * 18 + v112);
                    *(uint128_u *)v117 = *(uint128_u *)v115;
                    *(uint128_u *)(((char *)(v117)) + 12) = v116;
                    v112 = v109;
                } while (v112 < v107);
            }
            if (((uint8_t)v105 & 1) == 0 && v109 == v107) {
                v118 = *(ptr_u *)&local_9c[60];
                v109 = *(uint64_u *)&local_9c[68];
                v119 = *(uint128_u *)v118;
                v120 = *(ptr_u *)&local_9c[52];
                *(uint128_u *)(((char *)(v120)) + 12) = *(uint128_u *)(((char *)(v118)) + 12);
                *(uint128_u *)v120 = v119;
            }
            if (v109 >= v108) {
                for (;;) {
                    v121 = (v109 - 1) >> 1;
                    v122 = ((char *)((void *)a1)) + (v121 * 9 + v121 * 18) + v121;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v122, local_9c)   == 0) break;
                    v123 = *(uint128_u *)v122;
                    v124 = ((char *)((void *)a1)) + (v109 * 9 + v109 * 18 + v109);
                    *(uint128_u *)(((char *)(v124)) + 12) = *(uint128_u *)(((char *)(v122)) + 12);
                    *(uint128_u *)v124 = v123;
                    if (v121 < v108) {
                        v109 = v121;
                        break;
                    }
                    v109 = v121;
                }
            }
            v125 = *(uint128_u *)local_9c;
            v126 = ((char *)((void *)a1)) + (v109 * 9 + v109 * 18 + v109);
            *(uint128_u *)(((char *)(v126)) + 12) = *(uint128_u *)&local_9c[12];
            *(uint128_u *)v126 = v125;
        } while (v108 > 1);
        if ((int64_t)(*(uint64_u *)&local_9c[28] - (uint64_t)a1) < 29) {
            return;
        }
        for (;;) {
            v127 = *(ptr_u *)&local_9c[28];
            v128 = ((char *)(v127)) - 28;
            sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v128)));
            v129 = *(uint8_t *)(((char *)(v127)) - 4);
            *(ptr_u *)&local_9c[28] = v128;
            v130 = (uint64_t)v128 - (uint64_t)a1;
            *(uint64_u *)&local_9c[36] = v130;
            *(uint8_t *)&local_9c[24] = v129;
            *(uint64_u *)&local_9c[16] = *(uint64_u *)(((char *)(v127)) - 12);
            v131 = *(uint128_u *)(((char *)((void *)a1)) + 12);
            v132 = (v130 >> 2) * 7905747460161236407;
            *(uint128_u *)v128 = *(uint128_u *)a1;
            *(uint128_u *)(((char *)(v127)) - 16) = v131;
            v133 = v132 - 1;
            v134 = v133 >> 1;
            if (v134 < 1) {
                v135 = 0;
            } else {
                v136 = 0;
                do {
                    v137 = v136 << 1;
                    v135 = v137 + 1;
                    v138 = v137 + 2;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, ((char *)((void *)a1)) + (v138 * 9 + v138 * 18 + v137 + 2), ((char *)((void *)a1)) + (v135 * 9 + v135 * 18 + v137 + 1))   == 0) {
                        v135 = v138;
                    }
                    v139 = ((char *)((void *)a1)) + (v135 * 9 + v135 * 18 + v135);
                    v140 = *(uint128_u *)(((char *)(v139)) + 12);
                    v141 = ((char *)((void *)a1)) + (v136 * 9 + v136 * 18 + v136);
                    *(uint128_u *)v141 = *(uint128_u *)v139;
                    *(uint128_u *)(((char *)(v141)) + 12) = v140;
                    v136 = v135;
                } while (v136 < v134);
            }
            if (((uint8_t)v132 & 1) == 0 && v135 == v134) {
                v142 = ((char *)((void *)a1)) + (v133 * 9 + v133 * 18 + v133);
                v143 = *(uint128_u *)v142;
                v144 = ((char *)((void *)a1)) + (v134 * 9 + v134 * 18 + v134);
                *(uint128_u *)(((char *)(v144)) + 12) = *(uint128_u *)(((char *)(v142)) + 12);
                *(uint128_u *)v144 = v143;
                v135 = v133;
            }
            if (v135 < 1) goto continue_b111;
            for (;;) {
                v145 = v135 - 1;
                v146 = v145 >> 1;
                v147 = ((char *)((void *)a1)) + (v146 * 9 + v146 * 18) + v146;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, v147, local_9c)   == 0) break;
                v148 = *(uint128_u *)v147;
                v149 = ((char *)((void *)a1)) + (v135 * 9 + v135 * 18 + v135);
                *(uint128_u *)(((char *)(v149)) + 12) = *(uint128_u *)(((char *)(v147)) + 12);
                *(uint128_u *)v149 = v148;
                if (v145 <= 1) {
                    v135 = 0;
                    break;
                }
                v135 = v146;
            }
        continue_b111:
            v150 = *(uint128_u *)local_9c;
            v151 = *(uint64_u *)&local_9c[36];
            v152 = ((char *)((void *)a1)) + (v135 * 9 + v135 * 18 + v135);
            *(uint128_u *)(((char *)(v152)) + 12) = *(uint128_u *)&local_9c[12];
            *(uint128_u *)v152 = v150;
            if (v151 <= 28) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v153 = ((char *)((void *)a1)) + 28;
    *(ptr_u *)&local_9c[28] = v153;
    if (v153 == a2) {
        return;
    }
    v154 = ((struct s_143461630_34 *)(*(ptr_u *)&local_9c[28]));
    v155 = a1;
    v156 = 0;
    do {
        sub_14157adc0(((struct s_14055a920_0 *)(local_9c)), ((struct s_1400f8e20_33 *)(v154)));
        *(uint64_u *)&local_9c[16] = v155->f0x2c_64;
        *(uint8_t *)&local_9c[24] = v155->f0x34_8;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x0_64))(a4->f0x10_64, local_9c, a1)   == 0) {
            v157 = ((fn_t)a4->f0x0_64)(a4->f0x10_64, local_9c, ((char *)((void *)v154)) - 28);
            v158 = v154;
            v159 = v154;
            while ((uint8_t)v157 != 0) {
                v159 = ((struct s_143461630_34 *)(((char *)((void *)v158)) - 28));
                v160 = *(uint128_u *)v159;
                *(uint128_u *)(((char *)((void *)v158)) + 12) = *(uint128_u *)(((char *)((void *)v158)) - 16);
                *(uint128_u *)v158 = v160;
                v157 = ((fn_t)a4->f0x0_64)(a4->f0x10_64, local_9c, ((char *)((void *)v158)) - 56);
                v158 = v159;
            }
        } else {
            memmove(((void *)(*(uint64_u *)&local_9c[28])), a1, v156 + (v156 * 9 + v156 * 18) + 28);
            v159 = a1;
        }
        v161 = *(uint128_u *)local_9c;
        v162 = ((struct s_143461630_34 *)(((char *)((void *)v154)) + 28));
        *(uint128_u *)(((char *)((void *)v159)) + 12) = *(uint128_u *)&local_9c[12];
        *(uint128_u *)v159 = v161;
        v155 = v154;
        v156 = v156 + 1;
        v154 = v162;
    } while (v154 != a2);
    return;
}

void sub_1434629f0(struct class_146408130 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7, v8;
    void *v5;
    int64_t v6;

    if (sub_14345f780(a1) == 0) {
        return;
    }
    v1 = a1->f0x120_16;
    if (v1 < 2) {
        return;
    }
    v2 = 28;
    v3 = 1;
    v4 = v1;
    do {
        v5 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(a1->f0x118_64 + v2)));
        if (v5 == NULL) goto continue_b5;
        v6 = (uint32_t)v3;
        v7 = sub_143462aa0(a1, v5, (uint32_t)v3);
        v4 = a1->f0x120_16;
        if ((uint8_t)v7 == 0) {
            v8 = a1->f0x118_64;
            sub_143307fb0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 280)), ((void *)(v6 * 9 + v6 * 18 + v6 + v8)), ((void *)(v4 + v8 + (v4 * 9 + v4 * 18)))); return;
        }
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 28;
    } while (v3 < (uint16_t)v4);
    return;
}

int8_t sub_143462aa0(struct class_146408130 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;

    if (((a3 < 1) | (a1->f0x120_16 <= a3)) != 0) {
        return 0;
    }
    v1 = (uint32_t)a3;
    v2 = v1 * 9 + v1 * 18 + v1;
    v3 = 0;
    do {
        v4 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(a1->f0x118_64 + v3)));
        if (v4 == NULL) goto continue_b4;
        VCALL(v4, 15)(v4, &local_68);
        VCALL(a2, 15)(a2, &local_78);
        v5 = v_fsub32x4(local_68, local_78);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (9.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 28;
    } while (v2 != v3);
    return 0;
}

void sub_143462b80(uint32_t a1)
{
    struct s_143462b80_32 *v1;
    struct s_143462b80_33 *v2;
    uint16_t v3;
    uint64_t v4;
    void *v5, *v8;
    v256_t v6, v7;
    uint8_t local_68[80];

    v1 = (struct s_143462b80_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143462b80_33 *)v1->f0x2788_64;
    if (v2 != NULL) {
        *(uint64_u *)local_68 = 0x3f80000000003009;
        *(uint64_u *)&local_68[8] = 0x6400000064;
        *(uint32_u *)&local_68[16] = 0;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_68[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_68[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_68[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_68[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_68[40])));
        v3 = v2->f0xf8_16;
        if (v3 != v2->f0xfa_16) {
            v4 = v3;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v3 + 16, v3);
            v4 = v2->f0xf8_16;
        }
        v5 = (void *)v2->f0xf0_64;
        v2->f0xf8_16 = v4 + 1;
        v6 = *(v256_u *)local_68;
        v7 = *(v256_u *)&local_68[32];
        v8 = ((char *)(v5)) + ((uint32_t)((uint64_t)(uint16_t)v4 * 5) << 4);
        *(v256_u *)(((char *)(v8)) + 48) = *(v256_u *)&local_68[48];
        *(v256_u *)(((char *)(v8)) + 32) = v7;
        *(v256_u *)v8 = v6;
    }
    return;
}

struct class_146408130 *class_146408130::ctor_2(struct s_1400f8e20_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146408130_vtbl *)((void *)&g_146408130));
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x128_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 296);
    }
    this->f0x130_64 = 0xffffffff0001ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    this->f0x1d4_32 = 0;
    sub_14157adc0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 472)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16c;
    if ((*(uint8_t *)&g_14a95503d & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x100000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x100000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x100000000000);
    }
    this->f0x1e8_32 = 0;
    return this;
}
