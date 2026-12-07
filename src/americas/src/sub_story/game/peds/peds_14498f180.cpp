#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14498f180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7880.h"
#include "americas/src/sub_story/game/camera/camera_1431a78c0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7900.h"
#include "americas/src/sub_story/game/camera/camera_1431a7aa0.h"
#include "americas/src/sub_story/game/task/ai_143428490.h"
#include "americas/src/sub_story/game/physics/physics_143c81450.h"
#include "americas/src/sub_story/game/physics/physics_143c81520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_1466a5220 *class_1466a5220::ctor(void *a2)
{
    v256_t v1;
    uint64_t v2, v3;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a5220_vtbl *)((void *)&g_1466a5220));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->ctor();
    this->f0x2a0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 680) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 712) = v1;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 744)));
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 760)));
    this->f0x3a4_16 = 0;
    this->f0x3a0_32 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 936)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 960)));
    *(uint64_u *)(((char *)((void *)this)) + 992) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0x1ffff00000000;
    this->f0x3f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x3f80000000000000;
    this->f0x420_64 = 0x3e8000003e800000;
    this->f0x428_8 = this->f0x428_8 & 0xf8;
    *(uint64_u *)(((char *)((void *)this)) + 1072) = 10;
    *(uint64_u *)(((char *)((void *)this)) + 1080) = 0x1ffff00000000;
    this->f0x440_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x3f80000000000000;
    this->f0x470_64 = 0x3e8000003e800000;
    this->f0x478_8 = this->f0x478_8 & 0xf8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa2;
    if ((*(uint8_t *)&g_14a955024 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955020, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x400000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a0, 0x400000000);
    }
    return this;
}

struct class_1466a5220 *class_1466a5220::deleting_dtor(uint32_t a2)
{
    struct s_14498f2f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144990070(this);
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

struct class_1466a5220 *class_1466a5220::vf4()
{
    struct s_14498f3c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a5220 *v10;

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
            v10 = ((struct class_1466a5220 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a5220 *)(v10))->ctor(((char *)((void *)this)) + 680);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1466a5220::vf15()
{
    if ((this->f0x39c_8 & 2) != 0) {
        sub_14093d2e0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 760))); return;
    }
    return;
}

int32_t class_1466a5220::vf21()
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((int8_t)this->f0x2c4_8 <= -1) {
        if (this->f0x3a0_8 == 1) {
            v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98));
            (void)(atomic_xchg8(v1, 1));
        }
    }
    if (this->f0x3a0_8 != 1) {
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(this->f0x10_64 + 48)) == 0) {
            sub_14498f740(this);
        }
        v2 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(this->f0x280_64 != 0);
    } else {
        if (this->f0x3a2_8 == 0) {
            if ((uint8_t)sub_1400c71d0(*(uint8_t *)(this->f0x10_64 + 48)) == 0) {
                sub_14498f6d0(this);
            }
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466a5220::vf27(int32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14498f520_32 *v1;

    v1 = (struct s_14498f520_32 *)this->f0x10_64;
    if ((uint8_t)sub_1400c71d0(v1->f0x30_8) != 0) {
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if ((uint32_t)a3 == 2) {
                    sub_14498ffd0(this);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_14498ff20(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_14498fc70(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_14498faa0(this, __noarg, a3, a4);
                return 0;
            }
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466a5220::vf28()
{
    struct s_140315fb0_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_1400c71d0(*(uint8_t *)(this->f0x10_64 + 48)) != 0) {
        sub_14498f740(this);
    }
    if (this->f0x3a3_8 == 1) {
        sub_14498f7e0(this);
    }
    if (this->f0x3a4_8 == 1) {
        this->f0x3a4_8 = 0;
        v1 = (struct s_140315fb0_0 *)sub_14531ddb0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_1451d3090(v1, ((struct s_140315ed0_1 *)(((char *)((void *)this)) + 992)));
            sub_1451d3090(v1, ((struct s_140315ed0_1 *)(((char *)((void *)this)) + 1072)));
        }
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1466a5220::vf31()
{
    sub_14498f6c0(this);
    if (this->f0x3a2_8 == 0) {
        sub_14498f6d0(this);
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void class_1466a5220::vf142()
{
    struct s_14498f690_32 *v1;

    v1 = (struct s_14498f690_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 268) {
            VCALL(v1, 142)(v1); return;
        }
    }
    return;
}

void sub_14498f6c0(struct class_1466a5220 *a1)
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960))); return;
}

void sub_14498f6d0(struct s_14498f6d0_0 *a1)
{
    struct s_14498f6d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14498f6d0_32 *)a1->f0x10_64;
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x2e0_32;
    if (v3 != 0x8451f94f) {
        sub_1403c4850(((struct s_1403c4850_0 *)(v2 + 1232)), v3);
    }
    v4 = a1->f0x2e4_32;
    if (v4 != 0) {
        ((struct class_14637af90 *)((struct class_14637af90 *)(v2 + 1288)))->vf2(v4); return;
    }
    return;
}

uint64_t sub_14498f740(struct class_1466a5220 *a1)
{
    struct s_14498f740_32 *v1;
    uint32_t v2;
    struct s_14498f740_33 *v3;
    struct s_141a90d70_0 *v4;

    v1 = (struct s_14498f740_32 *)a1->f0x10_64;
    if (v1->f0x30_8 != 3) {
        return   (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_14498f740_32 *)sub_144da10f0(v2);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v3 = (struct s_14498f740_33 *)sub_144dd11b0(v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v4 = (struct s_141a90d70_0 *)a1->f0x290_64;
        if (v4 != NULL) {
            ((int8_t (*)(FD_ANYARGS))sub_141a90d70)(v4, (a1->f0x2c4_8 & 0x40) == 0,   &v3);
        }
    } else if ((a1->f0x2c4_8 & 8) == 0) {
        v3 = (struct s_14498f740_33 *)sub_144efcdd0(v2);
        if ((uint8_t)(uint64_t)v3 == 0) {
            v3 = (struct s_14498f740_33 *)sub_144e63d10(v2);
            v3->f0x220_8 = v3->f0x220_8 | 1;
        }
    }
    if (__builtin_expect(!!((a1->f0x39c_8 & 2) != 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14020cc30)(v1, 2)));
    }
    return   (uint64_t)v3;
}

void sub_14498f7e0(struct class_1466a5220 *a1)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x280_64 == 0) {
        v1 = 1;
    } else {
        sub_14498f6c0(a1);
        local_60 = (uint64_t)sub_14498f8a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), a1, 0, &local_60, 8);
        *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
        v2 = *(uint128_u *)local_38;
        v3 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_58[24] = v3;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint128_u *)local_58 = v2;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)), 0xcf667aab, local_58, 0, 1);
        a1->f0x3a5_8 = 1;
        v1 = 0;
    }
    a1->f0x3a3_8 = v1;
    return;
}

void sub_14498f8a0(struct s_14498f8a0_0 *a1, struct s_14498f8a0_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_14498f8a0_32 *v2;
    uint64_t v3, v5, v10;
    struct s_14498f8a0_33 *v4;
    void *v6, *v7;
    uint128_t v8, v13;
    bool v9;
    int32_t v11, v12, v16, v19, v20;
    uint8_t v14, v17;
    struct s_14498f8a0_34 *v15;
    struct s_14498f8a0_35 *v18;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a2->f0x0_32 != 0xcf667aab) {
        return;
    }
    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = (struct s_14498f8a0_32 *)a1->f0x10_64;
    v3 = sub_1431a7aa0(v1);
    v4 = (struct s_14498f8a0_33 *)sub_14498fa60(((struct s_140001440_32 *)(a1->f0x10_64)), (uint8_t)v3);
    if (v4 != NULL) {
        v5 = sub_1431a73b0(v1);
        v6 = ((char *)((void *)a1)) + 992;
        v7 = ((char *)((void *)a1)) + 1072;
        ((void (*)(FD_ANYARGS))sub_1431a7880)(v1,   &v8);
        v9 = (uint8_t)v5 != 0;
        v10 = v9 ? (uint64_t)v7 : (uint64_t)v6;
        v11 = v9 ? (uint32_t)0xe3e181a : 0x8801c767;
        *(uint32_u *)(v10 + 64) = v8;
        v12 = v9 ? (uint32_t)0xafce3373 : 0x3ec3bb37;
        ((void (*)(FD_ANYARGS))sub_1431a78c0)(v1,   &v13);
        *(uint32_u *)(v10 + 68) = v13;
        v14 = v4->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v10 + 12) = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        sub_1431a7900(v1, &local_6c);
        *(uint32_u *)(v10 + 16) = local_6c;
        *(uint32_u *)(v10 + 8) = v11;
        *(uint32_u *)(v10 + 4) = v12;
        a1->f0x3a4_8 = 1;
        if (a1->f0x3a5_8 == 1) {
            v17 = v2->f0x30_8;
            v18 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v2 - v18->f0x0_64) / v18->f0x8_32) << 2;
            v20 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v17 << 4)) + ((uint64_t)(v19 >> 5) << 2)) >> ((uint8_t)v19 & 0x1f);
            if ((((v20 & 4) >> 2) | (((v20 & 2) >> 1) | (v20 & 1))) != 0) {
                a1->f0x3a5_8 = 0;
                *(ptr_u *)&local_60[8] = (void *)sub_143428490;
                *(ptr_u *)local_60 = &local_68;
                local_68 = (uint64_t)v2;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
    return;
}

void *sub_14498fa60(struct s_14498fa60_0 *a1, uint8_t a2)
{
    struct s_14498fa60_32 *v1;
    void *v2;

    if (a2 == 0) {
        v1 = (struct s_14498fa60_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x898_64;
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return (void *)a1;
}

void sub_14498faa0(struct class_1466a5220 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8;
    void *v2, *v3, *v5;
    struct s_1453de340_3 *v4;
    struct s_14498faa0_32 *v6;
    struct class_14633aab0 *v7;
    struct s_1453de340_3 *v9;
    uint32_t local_14;

    v1 = a1->f0x2a8_32;
    if (v1 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 744)), v1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x2e8_64))) == 0) {
            return;
        }
    }
    sub_14498f740(a1);
    v2 = ((char *)((void *)a1)) + 560;
    local_14 = (a1->f0x2c4_8 & 4) == 0 ? (uint32_t)0xff220fc0 : 0xe9f8d930;
    if (a1->f0x278_64 == 0) {
        sub_1408e2260(v2, &local_14);
        if (a1->f0x280_64 != 0) {
            sub_1450e0910(((struct s_1400196d0_0 *)(v2)));
        }
        sub_1402104d0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_14, 0);
        if (a1->f0x2b0_32 == 0) {
            sub_140210500(((struct class_146657060 *)(v2)));
        } else {
            v3 = (void *)a1->f0x18_64;
            if (v3 != NULL) {
                if (VCALL(v3, 62)(v3)   != 0) {
                    v4 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x2b0_32, 0x6f0783f5);
                    sub_140a0d870(((struct class_14633aab0 *)(a1->f0x280_64)), 0x49dc73b3, v4);
                    v5 = (void *)a1->f0x18_64;
                    v6 = (struct s_14498faa0_32 *)VCALL(v5, 62)(v5);
                    sub_140210530(((struct class_14633aab0 *)(v6->f0x50_64)), ((struct class_14633aab0 *)(a1->f0x280_64)), a1->f0x2b4_32);
                }
            }
        }
    } else {
        if ((uint8_t)sub_1450903f0(a1->f0x238_32) == 0) {
            sub_1408e2260(v2, &local_14);
        }
        v7 = (struct class_14633aab0 *)a1->f0x280_64;
        if (v7 == NULL) {
            if ((uint8_t)sub_1402130b0(v2) != 0) {
                sub_1404b27c0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
            }
            v7 = (struct class_14633aab0 *)a1->f0x280_64;
            if (v7 == NULL) {
                return;
            }
        }
        if ((v7->f0x22c_8 & 2) == 0) {
            sub_140210500(((struct class_146657060 *)(v2)));
        }
        v8 = a1->f0x2b0_32;
        if (v8 != 0) {
            v9 = (struct s_1453de340_3 *)sub_1402a23d0(v8, 0x6f0783f5);
            sub_140a0d870(((struct class_14633aab0 *)(a1->f0x280_64)), 0x49dc73b3, v9);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_14498fc70(struct class_1466a5220 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    struct s_144e4e3b0_3 *v2;
    struct s_14498fc70_32 *v3;
    void *v5, *v10, *v13, *v27;
    uint128_t v7, v11, v19, v28;
    struct s_140c7d590_0 *v18, *v21;
    float v20;
    struct s_1450caf90_0 *v22;
    struct class_1466a6998 *v23;
    struct s_143c81450_0 *v24;
    uint64_t v25, v26, v29;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x2a8_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v5 = (void *)v3->f0x28_64;
            v6 = v4 - 1;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = v1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_14498fcfe;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) {
                            v2 = NULL;
                            goto break_b12;
                        }
                        v2 = (struct s_144e4e3b0_3 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20, ((char *)((void *)a1)) + 684, 0);
                        goto break_b12;
                    continue_14498fcfe:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v2 = NULL;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    }
break_b12:
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0xe71bd32a, v2);
    sub_140210930(((struct class_14633aab0 *)(a1->f0x280_64)), 0x204169a7, (uint8_t)((a1->f0x2c4_32 & 2) >> 1));
    v18 = (struct s_140c7d590_0 *)a1->f0x290_64;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_141148da0)(v18,   &v19);
    }
    v20 = a1->f0x2c0_f32;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xa27f482b, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 != 0.0f), (uint128_t)as_u32(v20), v19));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x7e68c088, a1->f0x2bc_32);
    if (*(uint8_t *)(a1->f0x10_64 + 48) == 3) {
        v21 = (struct s_140c7d590_0 *)a1->f0x290_64;
        if (v21 != NULL) {
            sub_140c7d590(v21, a1->f0x2bc_32);
        }
    }
    v22 = (struct s_1450caf90_0 *)a1->f0x2a0_64;
    if (v22 != NULL) {
        v23 = (struct class_1466a6998 *)sub_144f97130(16);
        if (v23 != NULL) {
            v23->vt = ((struct class_1466a6998_vtbl *)((void *)&g_1466a6998));
            v23->f0x8_64 = (uint64_t)v22;
            sub_1450caf90(v22, ((char *)((void *)v23)) + 8);
        }
        v24 = (struct s_143c81450_0 *)sub_144f97130(224);
        if (v24 != NULL) {
            sub_143c81450(v24, ((struct class_14653d718 *)(v23)));
        }
        a1->f0x298_64 = (uint64_t)v24;
    }
    if (*(uint8_t *)(a1->f0x10_64 + 48) == 3) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    v25 = a1->f0x2d8_64;
    if (v25 != 0) {
        v26 = a1->f0x2d0_64;
        v27 = ((char *)((void *)a1)) + 560;
        if (v26 == 0) {
            ((fn_t)v25)(v27);
        } else {
            ((fn_t)v25)(v26, v27);
        }
    }
    local_70 = (uint64_t)sub_14498ffe0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), a1, 0, &local_70, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v28 = *(uint128_u *)local_48;
    v29 = *(uint64_u *)&local_48[24];
    *(uint64_u *)&local_68[24] = v29;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint128_u *)local_68 = v28;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936)), 0x9acf9318, local_68, 1);
    return;
}

void sub_14498ff20(struct class_1466a5220 *a1)
{
    struct s_14498ff20_32 *v1;
    struct s_143c81520_0 *v2;
    uint32_t v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14498ff20_32 *)a1->f0x10_64;
    if (((v1 == NULL) | (v1->f0x30_8 != 3)) == 0) {
        v2 = (struct s_143c81520_0 *)a1->f0x298_64;
        if (v2 != NULL) {
            sub_143c81520(v2, v1, ((struct s_143c81520_2 *)(((char *)((void *)a1)) + 560)));
        }
        if (__builtin_expect(!!(a1->f0x290_64 == 0), 1)) {
            v3 = v1->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v3) != 0 && (a1->f0x2c4_8 & 8) == 0) {
                if ((uint8_t)sub_144efcdd0(v3) == 0) {
                    v4 = sub_144e63d10(v3) + 544;
                    *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
                }
            }
        }
    }
    if (((a1->f0x2c4_8 & 1) == 0 && a1->f0x3a0_8 != 0) || a1->f0x3a1_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_14498ffd0(struct class_1466a5220 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936))); return;
}

void sub_14498ffe0(struct s_14498ffe0_0 *a1)
{
    a1->f0x3a0_8 = 1;
    if (__builtin_expect(!!(a1->f0x3a2_8 == 0), 1)) {
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(a1->f0x10_64 + 48)) != 0) {
            sub_14498f6d0(a1); return;
        }
    }
    return;
}

struct class_1466a6998 *class_1466a6998::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466a6998_vtbl *)((void *)&g_1466a6998));
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_144990070(struct class_1466a5220 *a1)
{
    void *v1, *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (void *)a1->f0x298_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936)));
    sub_140f60c90(((struct s_14093d2e0_0 *)(((char *)((void *)a1)) + 760)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 744)));
    v3 = (struct s_1450cb0e0_0 *)a1->f0x2a0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 672);
    }
    a1->f0x2a0_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
