#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14462c630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/peds/peds_1424aeab0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/physics/physics_143bb54b0.h"
#include "americas/src/sub_story/game/physics/physics_143bb5550.h"
#include "americas/src/sub_story/game/physics/physics_143bb6840.h"
#include "americas/src/sub_story/game/task/ai_143bb6880.h"
#include "americas/src/sub_story/game/peds/peds_144330570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146658f40 *class_146658f40::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146658f40_vtbl *)((void *)&g_146658f40));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 560)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 672)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 696)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 720)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 744)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 768)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 792)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 816)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 840)));
    this->f0x360_8 = this->f0x360_8 & 0x80;
    this->f0x364_64 = 0xbf800000bf800000;
    this->f0x36c_32 = 0xbf800000;
    this->f0x370_64 = 0;
    this->f0x378_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11e;
    if ((*(uint8_t *)&g_14a955033 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x40000000);
    }
    return this;
}

struct class_146658f40 *class_146658f40::deleting_dtor(uint32_t a2)
{
    struct s_14462c750_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14462e5a0(this);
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

int8_t class_146658f40__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x96010ce8 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146658f40__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x96010ce8;
    return a2;
}

struct class_146658f40 *class_146658f40__vf4(void)
{
    struct s_14462c860_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146658f40 *v10;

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
            v10 = ((struct class_146658f40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146658f40 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146658f40::vf12(struct s_1400554e0_0 *a2)
{
    uint8_t v1, v2;
    struct s_141728a50_0 *v3;
    uint64_t v4;

    v1 = this->f0x360_8;
    v2 = (v1 >> 1) | ~v1;
    v3 = (struct s_141728a50_0 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if ((v2 & 1) != 0) {
        v4 = sub_141728a50(v3);
    } else {
        v4 = sub_14208b540(v3, a2->f0x0_32, 8.0f, 0.0);
    }
    a2->f0x4_8 = 1;
    return v4;
}

int32_t class_146658f40::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 3) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_14676b5e0 + (v1 << 2)) + (uint64_t)g_14676b5e0;
        switch (v1) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                sub_14462cf10(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_14462cff0(this, v2, a3, ((uint64_t)(g_14676b5e0)));
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14462d0b0(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 0) {
                return sub_14462d0e0(this);
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                return sub_14462d180(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14462d350(this);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                sub_14462d3b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_14462d4a0(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14462d570(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146658f40::vf28()
{
    uint64_t v1, v10;
    uint32_t v2;
    struct s_14462ca20_33 *v3;
    struct s_14462ca20_34 *v4;
    struct s_14462ca20_35 *v5;
    void *v6, *v7;
    int32_t v8, v9;
    uint8_t v11;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14462ca20_33 *)sub_14531ddb0(v2);
    if (v3 != NULL) {
        v4 = (struct s_14462ca20_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v2))));
        v5 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!((void *)v5 == v4), 1)) {
            v6 = (void *)v4->f0x18_64;
            if (v6 == NULL || (*(uint8_t *)v6 & 0x40) != 0) goto L_b8;
        } else {
            v7 = (void *)v4->f0x18_64;
            if (v7 == NULL) {
                v8 = v4->f0x88_32;
                v9 = 0;
                for (;;) {
                    if (v9 < v8) {
                        v4 = (struct s_14462ca20_34 *)v4->f0x80_64;
                        if (v4 != NULL) {
                            v7 = (void *)v4->f0x18_64;
                            v9 = v9 + 1;
                            if (v7 != NULL) break;
                            continue;
                        }
                    }
                    v7 = (void *)v5->f0x18_64;
                    if (v7 != NULL) break;
                    goto L_b8;
                }
            }
            if ((*(uint8_t *)v7 & 0x40) != 0) goto L_b8;
        }
        v10 = sub_140a178a0(*(uint32_u *)v1);
        v3->f0x648_32 = (v3->f0x648_32 & 0xfffffffc) | (uint32_t)v10;
    }
L_b8:
    v11 = this->f0x360_8;
    if ((v11 & 0x10) != 0) {
        this->f0x360_8 = v11 & 0xef;
        sub_14462ced0(this);
    }
    return 0;
}

uint64_t class_146658f40::vf31()
{
    struct s_14462cb00_33 *v1;
    void *v2, *v3;
    struct s_14462cb00_34 *v4;
    uint32_t v5;
    uint128_t v6;
    uint64_t v7, v9, v10, v11, v12;
    struct s_14462cb00_32 *v8;
    struct s_140264ac0_0 *v13;
    uint8_t local_c8[8];
    uint8_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[25];
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14462cb00_33 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    v1->f0x6dec_32 = 0;
    v2 = (void *)v1->f0x1ee8_64;
    if (v2 != NULL) {
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x1e;
        v3 = ((char *)(v2)) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    v4 = (struct s_14462cb00_34 *)sub_144ecfea0(v1);
    local_58 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v5, 1,   &v6);
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    sub_144e2d0f0(local_a8, v6);
    sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_a8)));
    local_78 = 2;
    local_68 = 0x3f00000000000000;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), &local_68, &local_78);
    *(uint64_u *)&local_a8[8] = 2;
    *(uint64_u *)local_a8 = 0x3f00000000000000;
    v1->f0x1490_64 = 0x3f00000000000000;
    v1->f0x1498_64 = 2;
    v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_a8)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_7c, 0, 0);
    v7 = sub_145380a20(v1->f0x8_64, v1->f0x14_32);
    v8 = (struct s_14462cb00_32 *)this->f0x10_64;
    v9 = sub_140394fa0(v8);
    if ((int32_t)v1->f0x1f40_32 > 17 || (v1->f0x1f6c_8 & 1) != 0) {
        if ((uint8_t)sub_144eb1320(v8->f0x9c_32) == 0) {
            if (((uint8_t)v7 & (uint8_t)v9) != 1) {
                if ((((uint8_t)v9 ^ 1) | (uint8_t)v7) == 0) {
                    *(uint64_u *)&local_a8[8] = 2;
                    local_b8 = (uint64_t)local_a8;
                    local_c0 = 0;
                    *(uint32_u *)local_c8 = 0;
                    v10 = 0x3f000000bf800000;
                    v11 = 0xda40a0dc;
                } else if ((uint8_t)v7 == 0) {
                    *(uint64_u *)&local_a8[8] = 2;
                    local_b8 = (uint64_t)local_a8;
                    local_c0 = 0;
                    *(uint32_u *)local_c8 = 0;
                    v10 = 0x3f000000bf800000;
                    v11 = 0x9072a713;
                } else {
                    *(uint64_u *)&local_a8[8] = 2;
                    local_b8 = (uint64_t)local_a8;
                    local_c0 = 0;
                    *(uint32_u *)local_c8 = 0;
                    v10 = 0x3f000000bf800000;
                    v11 = 0x43fb099e;
                }
            } else {
                *(uint64_u *)&local_a8[8] = 2;
                local_b8 = (uint64_t)local_a8;
                local_c0 = 0;
                *(uint32_u *)local_c8 = 0;
                v10 = 0x3f000000bf800000;
                v11 = 0x69a366d3;
            }
            *(uint64_u *)local_a8 = v10;
            sub_140e232d0(v1, v11, 0, 0.0, *(uint64_u *)local_c8, local_c0, local_b8);
        } else {
            *(uint64_u *)&local_a8[8] = 2;
            *(uint64_u *)local_a8 = 0x3f000000bf800000;
            sub_140e232d0(v1, 0x67f65ca9, 0, 0.0, 0, 0, ((uint64_t)(local_a8)));
            sub_1411ca070(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144)));
        }
    }
    sub_14462ce10(((struct s_14003aff0_32 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(this)));
    v12 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v12 != 0) {
        v13 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v12)));
        *(uint8_t *)local_a8 = 1;
        sub_140264ac0(v13, 0x432d1e9f, local_a8, 2);
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void sub_14462ce10(struct s_14462ce10_0 *a1, struct class_1463fa7c0 *a2)
{
    struct class_1463fa7c0 *v1;
    int32_t v2, v7, v8;
    void *v3, *v5, *v10, *v12;
    uint64_t v4, v6;
    int64_t v9, v11;
    uint64_t local_20;

    local_20 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), &local_20);
        v1 = (struct class_1463fa7c0 *)local_20;
    }
    v2 = a1->f0x20_32;
    if (v2 >= 1) {
        v3 = ((char *)((void *)a1)) + 8;
        v4 = (int64_t)v2 << 3;
        v5 = v3;
        v6 = v4;
        while (*(uint64_u *)v5 != (uint64_t)v1) {
            v5 = ((char *)(v5)) + 8;
            if (v6 == 8) break;
            v6 = v6 - 8;
        }
        if ((uint64_t)v5 != (uint64_t)v3 + v4) {
            v7 = (uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 3);
            if (v7 != -1) {
                v8 = v2 - 1;
                if (v8 <= v7) {
                    v9 = (uint32_t)v8;
                } else {
                    v10 = ((char *)((void *)a1)) + ((int64_t)v7 << 3) + 8;
                    v11 = v7;
                    do {
                        v12 = ((char *)(v10)) + 8;
                        v11 = v11 + 1;
                        sub_140872980(v10, ((struct s_1400016d0_33 *)(*(uint64_u *)v12)));
                        v9 = (int64_t)(int32_t)a1->f0x20_32 - 1;
                        v10 = v12;
                    } while (v11 < v9);
                    v1 = (struct class_1463fa7c0 *)local_20;
                }
                a1->f0x20_32 = v9;
            }
        }
    }
    if (v1 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v1)), &local_20);
    }
    return;
}

void sub_14462ced0(struct class_146658f40 *a1)
{
    uint64_t v1;

    a1->f0x384_32 = 0;
    v1 = a1->f0x388_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x388_64 = 0;
    a1->f0x380_32 = 0;
    return;
}

void sub_14462cf10(struct class_146658f40 *a1)
{
    struct s_14462cf10_33 *v1;
    void *v2, *v3;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_1408e2260(((char *)((void *)a1)) + 576, ((void *)(&g_1466594c8)));
    v1 = (struct s_14462cf10_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    local_58 = 2;
    local_48 = 0x3f00000000000000;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), &local_48, &local_58);
    *(uint64_u *)&local_38[8] = 2;
    *(uint64_u *)local_38 = 0x3f00000000000000;
    v1->f0x1490_64 = 0x3f00000000000000;
    v1->f0x1498_64 = 2;
    v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_5c, 0, 0);
    sub_14462d640(((struct s_140019090_34 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
    v2 = (void *)v1->f0x1ee8_64;
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0x60;
    }
    return;
}

void sub_14462cff0(struct class_146658f40 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14462cff0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_14633aab0 *v4;
    void *v5;

    v1 = (struct s_14462cff0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_1411b34c0(v1->f0x9c_32) + 0x6dec);
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 560)), v2, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    v3 = sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x230_64)));
    v4 = (struct class_14633aab0 *)a1->f0x290_64;
    v5 = ((char *)((void *)a1)) + 576;
    if (v4 == NULL) {
        if ((uint8_t)sub_1402130b0(v5) != 0) {
            sub_1404b27c0(((struct class_146657060 *)(v5)), v1, 0);
        }
        v4 = (struct class_14633aab0 *)a1->f0x290_64;
        if (v4 == NULL) {
            return;
        }
    }
    if ((v4->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v5)));
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_14462d0b0(struct class_146658f40 *a1)
{
    sub_14462ce10(((struct s_14003aff0_32 *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 7872)), ((struct class_1463fa7c0 *)(a1))); return;
}

int32_t sub_14462d0e0(struct class_146658f40 *a1)
{
    struct s_14462e410_1 *v1;
    uint32_t v2;
    struct s_14462d0e0_33 *v3;
    void *v4;

    v1 = (struct s_14462e410_1 *)sub_14462e300(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_14462db80(a1, 1);
        sub_14462db80(a1, 0);
        v3 = (struct s_14462d0e0_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_14462d640(((struct s_140019090_34 *)(((char *)((void *)v3)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
        v4 = (void *)v3->f0x1ee8_64;
        if (v4 != NULL) {
            *(uint8_t *)v4 = (*(uint8_t *)v4 & 0x3f) | 0x80;
        }
        sub_14462e410(a1, v1);
        sub_14462d720(a1);
        a1->f0x378_32 = 0x1ffff;
        v2 = 0;
    }
    return v2;
}

int32_t sub_14462d180(struct class_146658f40 *a1)
{
    struct s_14462d180_32 *v1;
    uint64_t v2, v16, v18;
    uint32_t v3, v7, v10, v14;
    void *v4;
    uint8_t v5, v12, v15, v17;
    struct s_14462d180_35 *v6;
    struct s_1406b0800_0 *v8;
    uint128_t v9;
    bool v11;
    struct s_14462d180_36 *v13;

    v1 = (struct s_14462d180_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        if (a1->f0x290_64 == 0) {
            return 0;
        }
    } else if (v1->f0x24_8 == 0) {
        return 0;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = *(ptr_u *)(((char *)(sub_144d9f7c0(v3))) + 7912);
    if (v4 == NULL) {
        return 1;
    }
    v5 = *(uint8_t *)v4;
    if ((v5 & 0x40) == 0) {
        if (((v5 & 0x20) | (a1->f0x360_8 & 0xc)) != 0) {
            return 1;
        }
        v6 = (struct s_14462d180_35 *)sub_14531ddb0(v3);
        if (v6 == NULL) {
            v7 = v3;
        } else {
            v6->f0x5a8_8 = v6->f0x5a8_8 | 1;
            v7 = *(uint32_u *)v2;
        }
        v8 = (struct s_1406b0800_0 *)sub_1450bcca0(v7);
        if (v8 != NULL) {
            sub_1406b0800(v8, 0x8322eb1, 31);
        }
        v9 = sub_1401880c0(((struct class_14633aab0 *)(a1->f0x290_64)), 0xaf227a1, 0);
        v10 = a1->f0x378_32;
        v11 = a1->f0x36c_f32 > as_f32((uint32_t)v9);
        v12 = v11;
        if (v10 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v10 & 0xfffe0000) && v13->f0x0_64 != 0) {
                    v15 = a1->f0x360_8;
                    if ((v15 & 0x20) != 0) {
                        v16 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                        return 0;
                    }
                    v12 = 1;
                    if ((v15 & 0x40) != 0 && !v11) {
                        v16 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                        return 0;
                    }
                }
            }
        }
        v17 = (*(uint8_t *)v4 & 0xfe) | v12;
        *(uint8_t *)v4 = v17;
        v18 = sub_1410b6210(a1->f0x364_32, a1->f0x368_32, v9);
        *(uint8_t *)v4 = ((uint8_t)v18 << 2) | (((uint8_t)v18 << 4) | ((uint8_t)(v18 << 3) | ((v17 & 0xe1) | (uint8_t)(v18 << 1))));
        return 0;
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x1c0dc27d);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x6d412347, 0.25f);
    v16 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
    return 0;
}

void sub_14462d350(struct class_146658f40 *a1)
{
    struct s_14462d350_33 *v1;
    void *v2, *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14462d5e0(a1);
    v1 = (struct s_14462d350_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (void *)v1->f0x1ee8_64;
    if (v2 != NULL) {
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x1e;
        v3 = ((char *)(v2)) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    sub_14462ce10(((struct s_14003aff0_32 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
    sub_144ecf9b0(); return;
}

void sub_14462d3b0(struct class_146658f40 *a1)
{
    struct s_14462d3b0_33 *v1;
    void *v2, *v6;
    struct s_14462d3b0_34 *v3;
    struct s_1403854c0_0 *v4;
    struct s_144e4e3b0_3 *v5;

    v1 = (struct s_14462d3b0_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_14462d640(((struct s_140019090_34 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
    v2 = (void *)v1->f0x1ee8_64;
    sub_14462d720(a1);
    v3 = (struct s_14462d3b0_34 *)sub_14462da10(a1);
    a1->f0x370_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (struct s_1403854c0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x230_64)));
        v5 = (struct s_144e4e3b0_3 *)sub_143bb5510(((void *)(v3->f0x8_64)), v3->f0x10_16, v4);
        if (v5 != NULL) {
            sub_14462db80(a1, 1);
            sub_14462db80(a1, 0);
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x1c0dc27d);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x6d412347, *(uint32_u *)(a1->f0x370_64 + 24));
            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v5);
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xe0) + 1;
            v6 = ((char *)(v2)) + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
        }
    }
    return;
}

int32_t sub_14462d4a0(struct class_146658f40 *a1)
{
    struct s_14462d4a0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1406b0800_0 *v4;

    v1 = (struct s_14462d4a0_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        if (__builtin_expect(!!(a1->f0x290_64 == 0), 0)) {
            return 0;
        }
    } else if (v1->f0x24_8 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = *(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7912);
    if (v3 == NULL) {
        return 1;
    }
    if ((*(uint8_t *)v3 & 0x40) != 0) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x1c0dc27d);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x6d412347, 0.25f);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        return 0;
    }
    v4 = (struct s_1406b0800_0 *)sub_1450bcca0(v2);
    if (v4 != NULL) {
        sub_1406b0800(v4, 0x8322eb1, 31);
    }
    if ((a1->f0x360_8 & 0xc) != 0) {
        return 1;
    }
    return ((uint32_t)*(uint8_t *)v3 >> 5) & 1;
}

void sub_14462d570(struct class_146658f40 *a1)
{
    struct s_14462d570_33 *v1;
    void *v2, *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14462ced0(a1);
    sub_14462d5e0(a1);
    v1 = (struct s_14462d570_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (void *)v1->f0x1ee8_64;
    if (v2 != NULL) {
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xe0) | 0x1e;
        v3 = ((char *)(v2)) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    sub_14462ce10(((struct s_14003aff0_32 *)(((char *)((void *)v1)) + 7872)), ((struct class_1463fa7c0 *)(a1)));
    a1->f0x370_64 = 0;
    sub_144ecf9b0(); return;
}

void sub_14462d5e0(struct class_146658f40 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792))); return;
}

void sub_14462d640(struct s_14462d640_0 *a1, struct class_1463fa7c0 *a2)
{
    uint64_t rax;
    int32_t v1;
    void *v2, *v6, *v8;
    uint8_t v3;
    uint64_t v4, v5, v7;
    struct class_1463fa7c0 *v9;
    uint64_t local_30;

    local_30 = (uint64_t)a2;
    if (a2 != NULL) {
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a2, &local_30,   &rax);
    }
    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = 1;
    if (v1 >= 1) {
        v4 = local_30;
        v5 = (int64_t)v1 << 3;
        v6 = v2;
        v7 = v5;
        while (*(uint64_u *)v6 != v4) {
            v6 = ((char *)(v6)) + 8;
            if (v7 == 8) break;
            v7 = v7 - 8;
        }
        if ((uint64_t)v6 != (uint64_t)v2 + v5) {
            v3 = (uint32_t)(~((uint64_t)v6 - (uint64_t)v2) >> 3) == 0;
        }
    }
    if (v1 <= 2 && v3 != 0) {
        if (a1->f0x28_64 == 0) {
            v8 = (void *)sub_144f97130(2);
            if (v8 != NULL) {
                sub_1424aeab0(v8);
            }
            a1->f0x28_64 = (uint64_t)v8;
        }
        a1->f0x20_32 = v1 + 1;
        sub_140872980(((char *)(v2)) + ((int64_t)v1 << 3), ((struct s_1400016d0_33 *)(a2)));
    }
    v9 = (struct class_1463fa7c0 *)local_30;
    if (v9 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v9)), &local_30);
    }
    return;
}

void sub_14462d720(struct class_146658f40 *a1)
{
    uint128_t v1, v3, v5, v7, v9, v11;
    uint64_t v2, v4, v6, v8, v10, v12;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    a1->f0x360_8 = a1->f0x360_8 & 0xfb;
    local_120 = (uint64_t)sub_14462e270;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    v1 = *(uint128_u *)local_118;
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v2 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_58[24] = v2;
    *(uint128_u *)local_58 = v1;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)), 0x6ce7e59c, local_58, 1);
    a1->f0x360_8 = a1->f0x360_8 & 0xf7;
    local_120 = (uint64_t)sub_14462e290;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_118;
    v4 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_78[24] = v4;
    *(uint128_u *)local_78 = v3;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)), 0x6d81891a, local_78, 1);
    a1->f0x360_8 = a1->f0x360_8 & 0xfe;
    local_120 = (uint64_t)sub_14462e2a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_118;
    v6 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_98[24] = v6;
    *(uint128_u *)local_98 = v5;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)), 0x478983c4, local_98, 1);
    a1->f0x360_8 = a1->f0x360_8 & 0xfd;
    local_120 = (uint64_t)sub_14462e2c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v7 = *(uint128_u *)local_118;
    v8 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_b8[24] = v8;
    *(uint128_u *)local_b8 = v7;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)), 0x62ca195b, local_b8, 1);
    a1->f0x360_8 = a1->f0x360_8 & 0xef;
    local_120 = (uint64_t)sub_14462e2e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v9 = *(uint128_u *)local_118;
    v10 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_d8[24] = v10;
    *(uint128_u *)local_d8 = v9;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)), 0xc3a6f159, local_d8, 1);
    a1->f0x360_8 = a1->f0x360_8 & 0xdf;
    local_120 = (uint64_t)sub_14462e2f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_118)), a1, 0, &local_120, 8);
    *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
    v11 = *(uint128_u *)local_118;
    v12 = *(uint64_u *)&local_118[24];
    *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_118[16];
    *(uint64_u *)&local_f8[24] = v12;
    *(uint128_u *)local_f8 = v11;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)), 0xf455628c, local_f8, 1);
    return;
}

void *sub_14462da10(struct class_146658f40 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v10, v13, v14;
    struct s_14462da10_32 *v2;
    void *v4, *v12;
    uint64_t v6, v11, v15;
    struct s_14462da10_33 *v7;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return NULL;
    }
    if (v2->f0x0_64 == 0) {
        return NULL;
    }
    v4 = (void *)sub_14462ddf0(a1);
    if (v4 != NULL) {
        return v4;
    }
    v5 = a1->f0x378_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    v10 = a1->f0x384_32;
    if (v10 != a1->f0x380_32) {
        v11 = v10;
        v12 = (void *)a1->f0x388_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = a1->f0x384_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a1->f0x388_64)), (uint64_t)v14 << 3);
        }
        v15 = a1->f0x388_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x388_64 = (uint64_t)v12;
        a1->f0x380_32 = v13;
        v11 = a1->f0x384_32;
    }
    a1->f0x384_32 = v11 + 1;
    *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
    a1->f0x378_32 = 0x1ffff;
    return NULL;
}

void sub_14462db80(struct class_146658f40 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e397c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e397c8);
        if (*(uint32_u *)&g_149e397c8 == -1) {
            *(uint64_u *)g_149e397c0 = 0xf3b6d2e6532a89c0;
            sub_1455db934(&g_149e397c8);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149e397d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e397d4);
        if (*(uint32_u *)&g_149e397d4 == -1) {
            *(uint64_u *)&g_149e397cc = 0x9c688f9b3ce6b329;
            sub_1455db934(&g_149e397d4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149e397e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e397e0);
        if (*(uint32_u *)&g_149e397e0 == -1) {
            *(uint64_u *)&g_149e397d8 = 0x229e644db99bab7a;
            sub_1455db934(&g_149e397e0);
        }
    }
    if ((uint8_t)sub_14462dcf0(a1, a2) == 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x290_64)), *(uint32_u *)(g_149e397c0 + ((uint64_t)a2 << 2)), 0); return;
    }
    sub_14462dd90(); return;
}

int32_t sub_14462dcf0(struct class_146658f40 *a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v7;
    struct s_14462dcf0_33 *v4;
    struct s_143bb5590_1 *v5;

    v1 = (void *)sub_143bb6880();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_14462dcf0_33 *)sub_14174b620(((struct s_1404ae1e0_32 *)(v3 + 5136)), a2);
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_143bb5590_1 *)sub_1450976f0(((struct s_1401ee830_0 *)(v4->f0x20_64)), ((struct s_1401ee830_0 *)(v4->f0x70_64)));
    if (v5 == NULL) {
        return v2;
    }
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (!(v6 == 2)) {
        if (v6 != 1) {
            return v2;
        }
        v7 = sub_143bb55f0(v1, v5, a2);
    } else {
        v7 = sub_143bb5550(v1, v5, a2);
    }
    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
}

void sub_14462dd90(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e397ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e397ec);
        if (*(uint32_u *)&g_149e397ec == -1) {
            *(uint64_u *)&g_149e397e4 = 0xdba69d18b455ba3a;
            sub_1455db934(&g_149e397ec); return;
        }
    }
    return;
}

uint64_t sub_14462ddf0(struct class_146658f40 *a1)
{
    uint64_t v1, v4, v5, v8, v11, v12;
    struct s_14462ddf0_32 *v2;
    struct s_14462ddf0_33 *v3;
    struct s_14462ddf0_34 *v6;
    struct s_14462ddf0_36 *v7;
    uint16_t v9;
    uint32_t v10;

    if ((uint8_t)sub_14527f5c0(((void *)(a1->f0x10_64)), 0, 0, 1) != 0) {
        v1 = 13;
        return sub_143bb6840(v1);
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = (struct s_14462ddf0_33 *)sub_14536abf0(*(uint32_u *)(v2->f0x0_64 + (a1->f0x378_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        v1 = 0;
        return sub_143bb6840(v1);
    }
    v4 = v3->f0x78_64;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v1 = 0;
        return sub_143bb6840(v1);
    }
    v6 = ((struct s_14462ddf0_34 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        v1 = 0;
        return sub_143bb6840(v1);
    }
    v7 = ((struct s_14462ddf0_36 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
    if (v7 == NULL) {
        v1 = 0;
        return sub_143bb6840(v1);
    }
    v8 = v4 >> 32;
    if ((uint16_t)(v4 >> 32) != 0xfffe && v7->f0x10_8 == 6) {
        v9 = (uint16_t)sub_1403dc2f0(v6, v8);
        if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
            v1 = 0;
            return sub_143bb6840(v1);
        }
        if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
            v1 = 0;
            return sub_143bb6840(v1);
        }
    }
    v10 = (uint32_t)sub_141a99690(v4);
    if (__builtin_expect(!!(v10 > 6), 0)) {
        v1 = 1;
        return sub_143bb6840(v1);
    }
    switch ((uint64_t)v10) {
    case 0:
        v1 = 6;
        return sub_143bb6840(v1);
    case 1:
        v1 = 7;
        return sub_143bb6840(v1);
    case 2:
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        break;
    case 3:
        v11 = 0;
        break;
    case 4:
        v12 = sub_14462df30(a1, v4);
        v1 = (uint32_t)v12;
        return sub_143bb6840(v1);
    case 5: case 6:
        v1 = 8;
        return sub_143bb6840(v1);
    default:
        __unreachable();
    }
    v12 = sub_14462dfb0(a1, v4, v11);
    v1 = (uint32_t)v12;
    return sub_143bb6840(v1);
}

int32_t sub_14462df30(struct class_146658f40 *a1, uint64_t a2)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_14462dff0(a1, a2);
    if (45.0f > as_f32((uint32_t)v1 & 0x7fffffff)) {
        v2 = 2;
    } else {
        if (as_f32((uint32_t)v1) >= 45.0f) {
            if (135.0f > as_f32((uint32_t)v1)) {
                return 3;
            }
        }
        v2 = ((uint32_t)(v_fcmp_ole32x4(v1, 0xc2340000) & v_fcmp_olt32x4(0xc3070000, v1)) & 1) ^ 5;
    }
    return v2;
}

int32_t sub_14462dfb0(struct class_146658f40 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_14462dff0(a1, a2);
    v2 = (uint64_t)(a3 ^ 1) << 1;
    return !(90.0f > as_f32((uint32_t)(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)(v2 + 10) : (uint32_t)(v2 + 9);
}

float sub_14462dff0(struct class_146658f40 *a1, uint64_t a2)
{
    uint64_t v1, v9, v11;
    uint128_t v2, v3, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_14462dff0_32 *v4;
    struct s_14462dff0_34 *v5;
    int16_t v10;
    struct s_14462dff0_35 *v26;
    float v37;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = u128(0x3f800000, 0x0);
        v3 = 0x3f80000000000000;
    } else {
        v4 = ((struct s_14462dff0_32 *)(*(ptr_u *)v1));
        if (v4 == NULL) {
            v2 = u128(0x3f800000, 0x0);
            v3 = 0x3f80000000000000;
        } else {
            v5 = ((struct s_14462dff0_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 == NULL) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                v9 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) == 0xfffe) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                } else if (v5->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                } else {
                    v10 = (uint16_t)sub_1403dc2f0(v4, v9);
                    if (v10 == 0xffff) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                    } else if (v10 >= v5->f0x9a_16) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                    } else {
                        v11 = v5->f0x78_64 + ((uint32_t)v10 << 6);
                        v6 = *(uint128_t *)v11;
                        v7 = *(uint128_t *)(v11 + 16);
                        v8 = *(uint128_t *)(v11 + 32);
                    }
                }
            }
            v12 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v13 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3);
            v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v20 = rcpps(v19);
            v21 = v_select32x4(v_fcmp_oeq32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
            v22 = v_fmul32x4(v21, v7);
            v23 = v_fmul32x4(v21, v8);
            v24 = (uint32_t)v22;
            v25 = (uint32_t)v23;
            v2 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12))), 0, 0, 1, 2, 7);
            v3 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12))), 0, 0, 1, 2, 7);
        }
    }
    v26 = ((struct s_14462dff0_35 *)(*(ptr_u *)&g_14abbe2e8));
    v27 = *(uint128_t *)(v26->f0x0_64 + (a1->f0x378_32 & 0x1ffff) * v26->f0x8_32 + 80);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v31, v_fneg32x4(v31)), v27);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v2), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v3), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000)))) * 57.295776f;
    return v37;
}

uint64_t sub_14462e270(struct s_14462e270_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 4;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)))));
}

void sub_14462e290(struct s_14462e290_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 8;
    return;
}

uint64_t sub_14462e2a0(struct s_14462e2a0_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 1;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)))));
}

uint64_t sub_14462e2c0(struct s_14462e2c0_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 2;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)))));
}

void sub_14462e2e0(struct s_14462e2e0_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 0x10;
    return;
}

void sub_14462e2f0(struct s_14462e2f0_0 *a1)
{
    a1->f0x360_8 = a1->f0x360_8 | 0x20;
    return;
}

struct s_144e4e3b0_3 *sub_14462e300(struct class_146658f40 *a1)
{
    struct s_14462e300_33 *v1;
    int32_t v2, v5, v7, v9, v10, v13, v15, v16, v17, v18;
    struct s_144e4e3b0_3 *v3;
    struct s_14462e300_34 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint32_t local_1c;

    v1 = (struct s_14462e300_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1->f0x6dec_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v3);
        return v3;
    }
    v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        v3 = NULL;
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v3);
        return v3;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v2 & 0x7f;
    v9 = v2 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v2) goto continue_14462e393;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v3 = NULL;
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v3);
                    return v3;
                }
                local_1c = v1->f0x6df0_32;
                v3 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v3);
                return v3;
            continue_14462e393:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v3 = NULL;
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x290_64)), 0xb4765421, v3);
    return v3;
}

void sub_14462e410(struct class_146658f40 *a1, struct s_14462e410_1 *a2)
{
    struct s_14462e410_32 *v1;
    int32_t v2, v3, v9, v10;
    uint64_t v4, v5, v11, v12;
    int64_t v6, v7, v13, v14;
    struct s_14462e410_33 *v8;
    void *v15;
    float v16;
    uint8_t local_68[44];

    *(uint64_u *)local_68 = a2->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x1465fb01;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
    v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
    v2 = *(uint32_u *)&local_68[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= *(int32_u *)&local_68[16]) & (v2 < v3)) != 0) {
        v4 = v1->f0x20_64;
        v5 = (uint64_t)&v1->f0x20_64 + v4;
        if (((v5 == 0) | (v4 == 1)) == 0) {
            v6 = (int32_t)(v2 + *(uint32_u *)&local_68[12]);
            v7 = v6 / (uint32_t)v3;
            if ((int32_t)v7 != v7) __trap("de");
            a1->f0x36c_32 = *(uint32_u *)(v5 + (uint64_t)(uint32_t)(v6 % (uint32_t)v3) * 80 + 76);
        }
    }
    *(uint64_u *)local_68 = a2->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x550a14cf;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
    v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
    v9 = *(uint32_u *)&local_68[8];
    v10 = v8->f0x1c_32 & 0x7fffffff;
    if (((v9 >= *(int32_u *)&local_68[16]) & (v9 < v10)) != 0) {
        v11 = v8->f0x20_64;
        v12 = (uint64_t)&v8->f0x20_64 + v11;
        if (__builtin_expect(!!(((v11 != 1) & (v12 != 0)) != 0), 0)) {
            v13 = (int32_t)(v9 + *(uint32_u *)&local_68[12]);
            v14 = v13 / (uint32_t)v10;
            if ((int32_t)v14 != v14) __trap("de");
            v15 = (void *)(v12 + (uint64_t)(uint32_t)(v13 % (uint32_t)v10) * 80);
            v16 = *(float_u *)(((char *)(v15)) + 72);
            a1->f0x364_f32 = v16;
            a1->f0x368_32 = *(uint32_u *)(((char *)(v15)) + 76);
            if (v16 >= 0.0f) {
                a1->f0x364_f32 = f32_min_x86(1.0f, v16);
                return;
            }
            return;
        }
    }
    a1->f0x368_32 = 0x3f800000;
    v16 = 1.0f;
    a1->f0x364_f32 = f32_min_x86(1.0f, v16);
    return;
}

void sub_14462e5a0(struct class_146658f40 *a1)
{
    uint64_t v1;

    a1->f0x384_32 = 0;
    v1 = a1->f0x388_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x380_32 = 0;
    a1->f0x388_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 576)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
