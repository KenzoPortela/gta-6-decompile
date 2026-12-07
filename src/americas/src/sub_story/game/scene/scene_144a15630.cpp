#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a15630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/audio/audio_142e46750.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/scene/scene_143121360.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/camera/camera_144a618a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a6ff0.h"
#include "americas/src/sub_story/game/physics/physics_1450a71f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/animation/animation_145756800.h"
#include "americas/src/sub_story/game/animation/animation_145756820.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

struct class_1466ba850 *class_1466ba850::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor();
    this->vt = ((struct class_1466ba850_vtbl *)((void *)&g_1466ba850));
    this->f0x260_8 = 0;
    sub_145756800(((struct s_145756800_0 *)(((char *)((void *)this)) + 620)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f0;
    if ((*(uint8_t *)&g_14a95504e & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x1000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000000000);
    }
    this->f0x250_32 = 1;
    return this;
}

struct class_1466bb130 *class_1466bb130::ctor()
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466bb130_vtbl *)((void *)&g_1466bb130));
    this->f0x250_32 = 0xffffffff;
    this->f0x254_16 = 0;
    this->f0x256_8 = 0;
    this->f0x258_32 = 0;
    this->f0x25c_8 = 0;
    return this;
}

struct class_1466ba850 *class_1466ba850::vf4()
{
    struct s_144a15710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ba850 *v10;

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
            v10 = ((struct class_1466ba850 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ba850 *)(v10))->ctor_2(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ba850::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144a157b0_32 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = a2;
    v2 = (struct s_144a157b0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch (v1) {
        case 0:
            if (a3 == 1) {
                sub_144a15a10(this, v2);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_144a15bd0(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_144a15a60(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a15a50(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v3 = this->f0x26d_8;
                sub_144a15f20(this->f0x260_8, v3, v2->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144a15cc0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a15c20(this, v2);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144a15f80(((struct class_1466bb130 *)(this)));
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v4 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v4 = 0;
    }
    return v4;
}

int32_t class_1466ba850::vf28()
{
    struct s_144a15890_32 *v1;
    uint32_t v2, v4;
    struct s_1402895d0_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a15890_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1402895d0_0 *)sub_144da0df0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_1402895d0(v3);
            sub_1403dd6f0(v3);
            sub_140743850(v3);
            v4 = v1->f0x9c_32;
        }
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v4))), 0);
    }
    sub_144ecf9b0();
    return 0;
}

void class_1466ba850::vf138()
{
    struct s_144a15900_32 *v1;
    struct s_143d1f540_0 *v2;
    struct s_144a15900_33 *v3;
    struct s_144a15900_34 *v4;
    uint32_t v5, v6;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->vf138();
    v1 = (struct s_144a15900_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143d1f540_0 *)sub_144ec2d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_143d1f540(v2, 0);
    }
    if (this->f0x26d_8 != 1) {
        return;
    }
    v3 = (struct s_144a15900_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144a15900_34 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
        if (v4 != NULL) {
            v5 = v4->f0x140_32;
            v6 = (uint32_t)this->f0x260_8 & 4;
            if ((uint8_t)(v6 >> 2) != (uint8_t)((int8_t)v5 < 0)) {
                v4->f0x140_32 = (v6 << 5) | (v5 & 0xffffff7f);
            }
        }
    }
    return;
}

void class_1466bb130::vf138()
{
    if (this->f0x25c_8 == 0) {
        sub_144a159c0(*(uint32_u *)(this->f0x10_64 + 156), this->f0x250_32); return;
    }
    return;
}

uint64_t sub_144a159c0(uint32_t a1, uint32_t a2)
{
    return sub_144a159d0(a1, a2);
}

uint64_t sub_144a159d0(uint32_t a1, uint32_t a2)
{
    struct s_144a159d0_32 *v1;

    v1 = (struct s_144a159d0_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v1 = (struct s_144a159d0_32 *)sub_1402f2c80(v1->f0x130_32, v1->f0x1f8_64);
        if (v1 != NULL) {
            return sub_144a618e0(((struct s_14007f130_32 *)(v1)), a2);
        }
    }
    return (uint64_t)v1;
}

void sub_144a15a10(struct class_1466ba850 *a1, struct s_145756820_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_145756820(((struct s_145756800_0 *)(((char *)((void *)a1)) + 620)), a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_144a15a50(struct class_1466ba850 *a1)
{
    a1->f0x260_8 = a1->f0x260_8 & 0xfe;
    return;
}

void sub_144a15a60(struct class_1466ba850 *a1, struct s_144a15a60_1 *a2)
{
    uint32_t v1, v4;
    struct s_144a15a60_32 *v2;
    uint64_t v3;
    uint8_t v5;
    struct s_143d1f540_0 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144a15a60_32 *)sub_144eb35a0(a2->f0x30_8, v1);
    if (v2->f0xec_16 == 0xffff) {
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if (!(3.4028235e38f > v2->f0x17c_f32)) {
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if (*(uint8_t *)(sub_144e24670(v1) + 4688) == 0) {
        if (v2->f0x160_32 != 1) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    } else {
        v4 = (uint32_t)sub_1413a28a0(v2->f0x194_32);
        v5 = a1->f0x260_8;
        if ((float)(int64_t)(uint64_t)v4 > a1->f0x270_f32) {
            a1->f0x260_8 = v5 & 0xfe;
            sub_144ecf9b0(); return;
        }
        if ((v5 & 1) == 0) {
            a1->f0x264_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x260_8 = v5 | 1;
        }
        if (v4 != 0 && (v4 > 3500 || a1->f0x26d_8 == 0)) {
            v6 = (struct s_143d1f540_0 *)sub_144ec2d10(a2->f0x9c_32);
            sub_143d1f540(v6, 1);
            sub_145415650(v6, 1.0f, 0);
            sub_145299b70(v6, 1.0f, 0);
            sub_145415720(v6, 0.0f);
            sub_1402edd00(v6, 0.0f);
            sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
            sub_144ecf9b0(); return;
        }
        if (v2->f0x160_32 != 1) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_144a15bd0(struct class_1466ba850 *a1, struct s_144a15bd0_1 *a2)
{
    struct s_143d1f540_0 *v1;

    a1->f0x260_8 = a1->f0x260_8 | 2;
    v1 = (struct s_143d1f540_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_143d1f540(v1, 0);
    sub_145299b70(v1, 0.0f, 0); return;
}

void sub_144a15c20(struct class_1466ba850 *a1, struct s_144a15c20_1 *a2)
{
    struct s_144a15c20_32 *v1;
    struct s_144a15c20_33 *v2;
    uint32_t v3;

    sub_144a16000(((struct class_1466bb130 *)(a1)), a2->f0xfa_8);
    a1->f0x268_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x26d_8 != 1) {
        sub_1404f0ed0(a2, 0x11b84735, 0, 0); return;
    }
    v1 = (struct s_144a15c20_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144a15c20_33 *)sub_1451a56d0(((struct class_146628a10 *)(v1->f0x78_64)));
        if (v2 != NULL) {
            v3 = v2->f0x140_32;
            a1->f0x260_8 = (((uint8_t)v3 >> 5) & 4) | (a1->f0x260_8 & 0xfb);
            if ((int8_t)v3 <= -1) {
                v2->f0x140_32 = v3 & 0xffffff7f;
            }
        }
    }
    sub_1404f0ed0(a2, 0x11b84735, 0, 0); return;
}

void sub_144a15cc0(struct class_1466ba850 *a1, struct s_144a15cc0_1 *a2)
{
    void *v1;
    bool v2;
    uint32_t v3, v5, v7, v9, v14;
    struct s_144a15cc0_32 *v4;
    struct s_144a15cc0_33 *v6;
    struct s_144a15cc0_34 *v8;
    uint128_t v10, v11;
    float v12, v13;
    int16_t v15;
    struct s_144a15cc0_35 *v16;
    struct s_144a15cc0_36 *v17;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x260_8 & 2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    } else {
        if (a1->f0x68_32 == 0) {
            v1 = NULL;
        } else {
            v1 = (void *)a1->f0x20_64;
        }
        sub_144a15fb0(((struct class_1466bb130 *)(a1)));
        v2 = v1 == NULL;
        if (!v2) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1452fe170(v1, &local_48);
            sub_1453e5ef0(v1, a1->f0x1d4_32);
        }
        if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x268_32) > a1->f0x274_f32) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        } else {
            v3 = a2->f0x9c_32;
            v4 = (struct s_144a15cc0_32 *)sub_144e24670(v3);
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v5 = v3;
            } else {
                v6 = (struct s_144a15cc0_33 *)sub_144f584d0(v4->f0x130_32, v4->f0x1c8_64);
                if (v6 != NULL) {
                    if (v6->f0x30_8 == 1) {
                        v7 = v6->f0x50_32;
                        if (v7 != 0x1ffff) {
                            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                            if ((~v9 & v8->f0x30_32) == 0) {
                                if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), &local_58);
                                    v10 = local_58;
                                    v11 = v_fmul32x4(v10, v10);
                                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                                    v13 = as_f32(rsqrtss(as_u32(v12)));
                                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > v6->f0x38_f32) {
                                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                                        sub_144ecf9b0();
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    sub_144ecf9b0();
                    return;
                }
                v14 = v4->f0x6e8_32;
                v15 = ((int16_t)v14 < 31 ? v14 : 31) + 3;
                v16 = (struct s_144a15cc0_35 *)sub_144eb7050(((char *)((void *)v4)) + 1488, (uint32_t)v15);
                if (v16 != NULL && (v16->f0xc_32 & 0x80000010) == 16) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    sub_144ecf9b0();
                    return;
                }
                if (35.0f > *(float_u *)(v4->f0x700_64 + (int64_t)v15 * 160 + 148)) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    sub_144ecf9b0();
                    return;
                }
                v5 = a2->f0x9c_32;
            }
            v17 = (struct s_144a15cc0_36 *)sub_144eb3640(v5);
            if (v17 != NULL) {
                if (sub_144dc3fb0(v17->f0x3e04_32) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    sub_144ecf9b0();
                    return;
                }
            }
            if (!v2) {
                sub_1453e5ef0(v1, 255.0f);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144a15f20(uint8_t a1, uint8_t a2, uint32_t a3)
{
    struct s_144a15f20_32 *v1;
    struct s_144a15f20_33 *v2;
    uint32_t v3;
    uint8_t v4;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (struct s_144a15f20_32 *)sub_144fe39f0(a3);
    if (v1 != NULL) {
        v2 = (struct s_144a15f20_33 *)sub_1451a56d0(((struct class_146628a10 *)(v1->f0x78_64)));
        if (v2 != NULL) {
            v3 = v2->f0x140_32;
            v4 = a1 & 4;
            if (v4 >> 2 != (uint8_t)((int8_t)v3 < 0)) {
                v2->f0x140_32 = (uint8_t)(v4 << 5) | (v3 & 0xffffff7f);
            }
        }
    }
    return;
}

void sub_144a15f80(struct class_1466bb130 *a1)
{
    sub_144a159c0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x250_32);
    a1->f0x25c_8 = 1;
    return;
}

void sub_144a15fb0(struct class_1466bb130 *a1)
{
    struct s_144a15fb0_32 *v1;

    v1 = (struct s_144a15fb0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 515) {
        v1->f0x296_16 = ((uint32_t)v1->f0x296_16 & 0xfffffffd) + ((uint64_t)((uint32_t)a1->f0x254_8 ^ 1) << 1);
    }
    return;
}

void sub_144a16000(struct class_1466bb130 *a1, uint8_t a2)
{
    struct s_144a16000_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v1 = (struct s_144a16000_32 *)sub_1402fa380(a2, ((struct s_140fdecc0_1 *)(local_158)), 0);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x256_8 != 1 || (v1->f0xd0_32 & 0x7ff) != 514) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        return;
    }
    v3 = v1->f0x278_32;
    v2 = a1->f0x258_32;
    if (((uint8_t)v2 & 1) == ((uint8_t)v3 & 1)) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (v3 & 0xfffffffe) | (v2 & 1);
        v1->f0x278_32 = v6;
        v4 = a1->f0x258_32;
        v5 = v6;
    }
    v7 = v4 & 2;
    if ((uint8_t)(v7 >> 1) != (uint8_t)((v5 & 2) >> 1)) {
        v8 = (v5 & 0xfffffffd) | v7;
        v1->f0x278_32 = v8;
        v4 = a1->f0x258_32;
        v5 = v8;
    }
    v9 = v4 & 4;
    if ((uint8_t)(v9 >> 2) != (uint8_t)((v5 & 4) >> 2)) {
        v10 = (v5 & 0xfffffffb) | v9;
        v1->f0x278_32 = v10;
        v4 = a1->f0x258_32;
        v5 = v10;
    }
    v11 = v4 & 8;
    if ((uint8_t)(v11 >> 3) != (uint8_t)((v5 & 8) >> 3)) {
        v12 = (v5 & 0xfffffff7) | v11;
        v1->f0x278_32 = v12;
        v5 = v12;
        v4 = a1->f0x258_32;
    }
    v13 = v4 & 0x10;
    if ((uint8_t)(v13 >> 4) != (uint8_t)((v5 & 0x10) >> 4)) {
        v1->f0x278_32 = (v5 & 0xffffffef) | v13;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    return;
}

struct class_1466ba850 *class_1466ba850::ctor_2(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1466ba850_vtbl *)((void *)&g_1466ba850));
    this->f0x260_8 = 0;
    sub_145756800(((struct s_145756800_0 *)(((char *)((void *)this)) + 620)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f0;
    if ((*(uint8_t *)&g_14a95504e & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x1000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000000000);
    }
    this->f0x250_32 = 1;
    return this;
}

struct class_1466bb130 *class_1466bb130::ctor_2(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bb130_vtbl *)((void *)&g_1466bb130));
    this->f0x250_32 = 0xffffffff;
    this->f0x254_8 = 0;
    this->f0x255_8 = a3;
    this->f0x256_8 = 0;
    this->f0x258_32 = 0;
    this->f0x25c_8 = 0;
    return this;
}

struct class_1466bb5a0 *class_1466bb5a0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1466bb5a0_vtbl *)((void *)&g_1466bb5a0));
    this->f0x260_8 = a3;
    this->f0x264_32 = 0;
    this->f0x250_32 = 3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f5;
    if ((*(uint8_t *)&g_14a95504e & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x20000000000000);
    }
    return this;
}

struct class_1466bb5a0 *class_1466bb5a0::vf4()
{
    struct s_144a163d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bb5a0 *v10;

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
            v10 = ((struct class_1466bb5a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bb5a0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x260_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bb5a0::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return this->vf141();
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a16570(this);
            return 0;
        }
        if (a3 == 2) {
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466bb5a0::vf141()
{
    struct s_144a164e0_32 *v1;
    uint32_t v2;
    uint8_t v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a164e0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (this->f0x68_32 == 0)) != 0), 0)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((this->f0xca_8 & 1) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 498) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (__builtin_expect(!!((this->f0x260_8 & 1) != 0), 0)) {
        v3 = v1->f0x266_8;
        this->f0x264_32 = v1->f0x25c_32;
    } else {
        v4 = v1->f0x266_8;
        v3 = v4;
        if ((v4 & 1) != 0) {
            this->f0x264_32 = 1;
        }
    }
    if ((v3 & 2) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144a16570(struct class_1466bb5a0 *a1)
{
    uint32_t v1, v2, v3, v10;
    struct s_144a16570_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v2 = v1 & 0x102234;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v3 = v2 == 0x102234 ? v1 : v1 | 0x102234;
    if (((v3 & 0x800000) | (v2 ^ 0x102234)) != 0) {
        *(uint32_u *)&local_158[64] = v3 & 0xff7fffff;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), a1->f0x260_8, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_1466bba10 *class_1466bba10::ctor(struct s_140fdecc0_1 *a2, float a3)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1466bba10_vtbl *)((void *)&g_1466bba10));
    this->f0x260_32 = as_u32(a3);
    this->f0x268_32 = 0;
    this->f0x250_32 = 5;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f6;
    if ((*(uint8_t *)&g_14a95504e & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x40000000000000);
    }
    return this;
}

struct class_1466bba10 *class_1466bba10::vf4()
{
    struct s_144a16800_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bba10 *v10;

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
            v10 = ((struct class_1466bba10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bba10 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x260_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bba10::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144a16b00(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a16910(this);
            return 0;
        }
        if (a3 == 2) {
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_144a16910(struct class_1466bba10 *a1)
{
    uint32_t v1, v2, v3, v10;
    struct s_144a16910_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v2 = v1 & 0x102234;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v3 = v2 == 0x102234 ? v1 : v1 | 0x102234;
    if (((v3 & 0x800000) | (v2 ^ 0x102234)) != 0) {
        *(uint32_u *)&local_158[64] = v3 & 0xff7fffff;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466bde30 *)((struct class_1466bde30 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), a1->f0x260_32, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t sub_144a16b00(struct class_1466bba10 *a1)
{
    struct s_144a16b00_32 *v1;
    uint32_t v2;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a16b00_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 500) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x254_8 & 1;
    a1->f0x264_8 = v3;
    if (v3 != 0) {
        a1->f0x268_32 = 1;
    }
    if ((v1->f0xd0_32 & 0x1fc0000) == 0x40000 && (v1->f0x254_8 & 8) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

struct class_1466bbe80 *class_1466bbe80::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1466bbe80_vtbl *)((void *)&g_1466bbe80));
    this->f0x250_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f7;
    if (*(int8_t *)&g_14a95504e >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x80000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x80000000000000);
    }
    return this;
}

struct class_1466bbe80 *class_1466bbe80::vf4()
{
    struct s_144a16c10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bbe80 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466bbe80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bbe80 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bbe80::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144a16f00(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a16d10(this);
            return 0;
        }
        if (a3 == 2) {
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_144a16d10(struct class_1466bbe80 *a1)
{
    uint32_t v1, v2, v3, v10;
    struct s_144a16d10_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v2 = v1 & 0x102234;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v3 = v2 == 0x102234 ? v1 : v1 | 0x102234;
    if (((v3 & 0x800000) | (v2 ^ 0x102234)) != 0) {
        *(uint32_u *)&local_158[64] = v3 & 0xff7fffff;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466b88c0 *)((struct class_1466b88c0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), 3.4028235e38f, 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t sub_144a16f00(struct class_1466bbe80 *a1)
{
    struct s_144a16f00_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a16f00_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x7ff) != 495) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)(((int32_t)(v2 << 7) >> 25) - 1) <= 1 && (v1->f0x250_8 & 8) != 0), 1)) {
        return 1;
    }
    if ((v2 & 0x1fc0000) == 0xc0000) {
        if (v1->f0xd4_f32 > 5.0f) {
            return 1;
        }
    }
    return 0;
}

struct class_1466bc2f0 *class_1466bc2f0::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1466bc2f0_vtbl *)((void *)&g_1466bc2f0));
    this->f0x250_32 = 2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f8;
    if ((*(uint8_t *)&g_14a95504f & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x100000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x100000000000000);
    }
    return this;
}

struct class_1466bc2f0 *class_1466bc2f0::vf4()
{
    struct s_144a17010_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bc2f0 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466bc2f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bc2f0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bc2f0::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144a17310(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a17110(this);
            return 0;
        }
        if (a3 == 2) {
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_144a17110(struct class_1466bc2f0 *a1)
{
    uint32_t v1, v2, v3, v10;
    struct s_144a17110_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v2 = v1 & 0x102234;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v3 = v2 == 0x102234 ? v1 : v1 | 0x102234;
    if (((v3 & 0x800000) | (v2 ^ 0x102234)) != 0) {
        *(uint32_u *)&local_158[64] = v3 & 0xff7fffff;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), 2.0f, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t sub_144a17310(struct class_1466bc2f0 *a1)
{
    struct s_144a17310_32 *v1;
    uint8_t v2;

    v1 = (struct s_144a17310_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 507) {
        v2 = v1->f0x268_16;
        if ((v2 & 0x10) != 0) {
            return 1;
        }
        if ((v2 & 1) != 0) {
            if (v1->f0xd4_f32 >= 5.0f) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1466bd510 *class_1466bd510::ctor(uint32_t a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466bd510_vtbl *)((void *)&g_1466bd510));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_8 = 1;
    this->f0x280_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x284_32 = a2;
    this->f0x288_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x237;
    if (*(int8_t *)&g_14a955056 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x80000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x80000000000000);
    }
    return this;
}

struct class_1466bd510 *class_1466bd510::vf4()
{
    struct s_144a17410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bd510 *v10;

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
            v10 = ((struct class_1466bd510 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bd510 *)(v10))->ctor(this->f0x284_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bd510::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (!(a2 == 2)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144a177f0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144a177b0(this);
                }
                return 0;
            }
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (a3 == 1) {
                return sub_144a17570(this);
            }
        } else {
            if (a3 == 1) {
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466bd510::vf28()
{
    struct s_144a17520_32 *v1;
    uint32_t v2;
    struct s_1452eb880_0 *v3;

    v1 = (struct s_144a17520_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v2 = sub_1452eb880(v3, this->f0x284_32) == 0;
        }
    }
    return v2;
}

int32_t sub_144a17570(struct class_1466bd510 *a1)
{
    struct s_144a17570_32 *v1;
    struct s_1452eb880_0 *v2;
    struct s_144a17570_33 *v3;
    uint32_t v4, v23;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v26;
    float v20, v21, v22, v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144a17570_32 *)a1->f0x10_64;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_144a17570_33 *)sub_1452eb880(v2, a1->f0x284_32);
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) == 0) {
        v4 = 1;
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v10 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        sub_14553f3e0(((struct s_14002cd70_0 *)(v3)), &local_78);
        v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v_fsub32x4(local_78, local_68))), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        a1->f0x288_8 = (a1->f0x288_8 & 0xfe) | ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_88);
        v17 = local_88;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20;
        v23 = -(int32_t)(1.1754944e-38f <= v20);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8),   &v24);
        v25 = as_f32((uint32_t)v24) * *(float_u *)&g_14a01e470 * as_f32(v23 & as_u32(v22));
        v26 = insert128(v24, as_u32(v25), 0, 32);
        a1->f0x280_f32 = v25;
        if ((a1->f0x288_8 & 1) != 0) {
            a1->f0x280_32 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v4 = 0;
    }
    return v4;
}

void sub_144a177b0(struct class_1466bd510 *a1)
{
    a1->f0x250_32 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)((a1->f0x288_8 & 1) == 0) << 2));
    a1->f0x25c_64 = 0;
    a1->f0x264_8 = 1;
    return;
}

void sub_144a177f0(struct class_1466bd510 *a1)
{
    struct s_144a177f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_144a177f0_32 *)a1->f0x10_64;
    *(uint64_u *)&local_48[16] = a1->f0x260_64;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)a1)) + 592);
    sub_1408eeb30(v1, ((struct s_1408edd50_32 *)(local_48)), 0);
    if ((uint8_t)sub_144a178e0(a1) != 0) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = a1->f0x280_32;
        v8 = *(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8);
        local_58 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
        sub_14084f1f0(v8, &local_58);
        a1->f0x288_8 = a1->f0x288_8 | 2;
    }
    if ((uint8_t)sub_144a17a20(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int8_t sub_144a178e0(struct class_1466bd510 *a1)
{
    struct s_144a178e0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v3;
    uint128_t local_28;

    if ((a1->f0x288_8 & 2) != 0) {
        return 1;
    }
    v1 = (struct s_144a178e0_32 *)a1->f0x10_64;
    if ((*(uint8_t *)(v1->f0x20_64 + 1034) & 4) == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_28);
        v2 = local_28;
        v3 = *(float_u *)&g_14a01e468;
        v4 = v_fmul32x4(v2, v2);
        if (!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 624), 4, 5, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v10, rsqrtps(v13))), 0, 0, 1, 2, 7);
            v19 = *(uint32_u *)&g_14a01e46c;
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int8_t sub_144a17a20(struct s_144a17a20_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_18;

    if (a2 > *(float_u *)&g_14a01e460) {
        v1 = 1;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_18);
        v2 = local_18;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_14a01e464;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v1;
}

struct s_144a17a80_0 *sub_144a17a80(struct s_144a17a80_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_16 = 0;
    a1->f0x12_8 = 0;
    a1->f0x14_64 = 0x100000000;
    return a1;
}

void sub_144a17ab0(uint64_t a1, void *a2, uint64_t a3)
{
    VCALL(a2, 138)(a2, a1, a3); return;
}

void sub_144a17ad0(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a1 = v1;
    return;
}

uint128_t sub_144a17af0(uint32_t a1)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_18;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1))), &local_18);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
}

__regs_t sub_144a17b60(uint32_t a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(a1), &local_18,   &v1);
    v2 = local_18;
    v3 = v_fmul32x4(v2, v2);
    return __regs(  v1,   v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_144a17b90(struct s_144eb41a0_0 *a1)
{
    uint8_t local_10[4];
    uint8_t local_c[4];

    sub_144fe3300(a1, local_c, local_10);
    return;
}

void sub_144a17bc0(struct s_144a17bc0_0 *a1)
{
    float v1, v16, v17, v22;
    uint128_t v2, v3, v4, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21;
    struct s_144fe3840_0 *v5;
    uint8_t v6, v7;
    uint64_t v8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint128_t local_88;

    a1->f0x10_8 = 0;
    a1->f0x11_8 = (uint8_t)sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    a1->f0x12_8 = (uint8_t)sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    sub_144a17ab0(((uint64_t)(&local_88)), ((void *)(a1->f0x0_64)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x11_8);
    sub_144a17ab0(((uint64_t)(&local_e8)), ((void *)(a1->f0x8_64)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x12_8);
    v1 = *(float_u *)&g_14a01e488;
    v2 = v_fsub32x4(local_e8, local_88);
    v3 = v_fmul32x4(v2, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > v1 * v1) {
        return;
    }
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > *(float_u *)&g_14a01e48c) {
        return;
    }
    v5 = (struct s_144fe3840_0 *)a1->f0x0_64;
    v6 = a1->f0x11_8;
    local_c8 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    sub_144a17ad0(&local_98, &local_c8, v6);
    v7 = a1->f0x12_8;
    local_d8 = *(uint128_t *)(a1->f0x8_64 + 80);
    sub_144a17ad0(&local_a8, &local_d8, v7);
    v8 = local_98;
    v9 = v_fmul32x4((uint128_t)v8, (uint128_t)local_a8);
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        return;
    }
    v10 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    sub_144a17ab0(((uint64_t)(&local_b8)), v5, (uint32_t)(((uint64_t)&local_e8 & 0xffffffffffffff00) | (v6 ^ 1)));
    v11 = v_fsub32x4(local_e8, local_b8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(rsqrtps(v14), v11), v10);
    v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    v17 = f32_fma(as_f32((uint32_t)v15), as_f32((uint32_t)(v8 >> 32)), -(as_f32((uint32_t)v8) * v16));
    a1->f0x18_32 = !(v17 > 0.0f) ? (uint32_t)!(0.0f > v17) : 2;
    if (!(0.0f > f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v15), v16 * as_f32((uint32_t)(v8 >> 32))))) {
        v18 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmul32x4((uint128_t)v8, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(rsqrtps(v20), v2), v10));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        a1->f0x14_32 = 0.0f >= v22;
        if (!(0.0f >= v22)) {
            return;
        }
    } else {
        a1->f0x14_32 = 2;
    }
    a1->f0x10_8 = 1;
    return;
}

void sub_144a17e20(struct s_144a17e20_0 *a1)
{
    struct s_144a17e20_33 *v1;
    struct s_144a17e20_35 *v2;
    uint8_t local_1c[4];

    sub_144a17bc0(a1);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = (struct s_144a17e20_33 *)sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_144a17e20_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL && v2 != NULL) {
        if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) != 0) {
            if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) != 0) {
                a1->f0x10_8 = (uint8_t)sub_143121360(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)), ((uint64_t)(local_1c)));
            }
        }
    }
    return;
}

struct class_1466bd9a0 *class_1466bd9a0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1466bd9a0_vtbl *)((void *)&g_1466bd9a0));
    this->f0x260_64 = 0;
    this->f0x268_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0x1ffffffff;
    this->f0x2a0_32 = 0;
    this->f0x2a4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f3;
    if ((*(uint8_t *)&g_14a95504e & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x8000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x8000000000000);
    }
    this->f0x250_32 = 4;
    return this;
}

struct class_1466bd9a0 *class_1466bd9a0::deleting_dtor(uint32_t a2)
{
    struct s_144a17f80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 640)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->dtor();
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

struct class_1466bd9a0 *class_1466bd9a0::vf4()
{
    struct s_144a18060_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bd9a0 *v10;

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
            v10 = ((struct class_1466bd9a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bd9a0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x255_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bd9a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144a18110_32 *v1;
    struct s_144dc42f0_1 *v2;
    uint32_t v3;

    v1 = (struct s_144a18110_32 *)this->f0x10_64;
    v2 = (struct s_144dc42f0_1 *)sub_14198efc0(this->f0x1f0_32);
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a18300(v1->f0x9c_32, v2);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_144a183f0(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a18340(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                sub_144a18730(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a185e0(this, v1->f0xfa_8);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144a15f80(((struct class_1466bb130 *)(this)));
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
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466bd9a0::vf28()
{
    struct s_142e46750_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_142e46750_0 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_14198efc0(this->f0x1f0_32)));
        if (sub_14198efc0(this->f0x1f0_32) == 0) {
            v2 = 1;
        } else {
            v4 = (uint8_t)sub_142e46750(v1, v3);
            this->f0x268_8 = (this->f0x268_8 & 0xfe) | v4;
            if (v4 == 0) {
                v2 = 0;
            } else {
                this->f0x260_32 = this->f0x260_32 + 1;
                this->f0x264_32 = *(uint32_u *)&g_14abbef40;
                v2 = 0;
            }
        }
    }
    return v2;
}

void class_1466bd9a0::vf138()
{
    struct s_144a182a0_32 *v1;
    struct s_144a182a0_33 *v2;
    uint64_t v3;

    ((struct class_1466bb130 *)((struct class_1466bb130 *)this))->vf138();
    v1 = (struct s_144a182a0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144a182a0_33 *)sub_14198efc0(this->f0x1f0_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
            if (v3 != 0) {
                sub_144dc4620(((struct s_140005030_32 *)(v3 + 0x3c04)), v2->f0x9c_32); return;
            }
        }
    }
    return;
}

void sub_144a18300(uint32_t a1, struct s_144dc42f0_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc4490(a1)));
    if (v1 != 0) {
        sub_144dc42f0(((void *)(v1 + 32)), a2, 10, 0, 1);
    }
    return;
}

void sub_144a18340(struct class_1466bd9a0 *a1, struct s_144a18340_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x298_32);
    a1->f0x29e_16 = 0;
    a1->f0x2a0_32 = 0;
    v1 = (void *)a1->f0x280_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x29c_16 << 6);
        if (a1->f0x29c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x280_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x29c_16);
        }
    }
    sub_144a16000(((struct class_1466bb130 *)(a1)), a2->f0xfa_8); return;
}

void sub_144a183f0(struct class_1466bd9a0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    int64_t v3, v6, v7, v8;
    uint8_t v4;
    struct s_144a183f0_32 *v5;
    void *v9, *v10;
    bool v11;
    uint8_t local_68[24];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144a17a80(((struct s_144a17a80_0 *)(local_68)), ((uint64_t)(a2)), ((uint64_t)(a3)));
    sub_144a17e20(((struct s_144a17bc0_0 *)(local_68)));
    if (*(uint8_t *)&local_68[16] == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144a18e30(a1->f0x255_8, a1->f0x264_32, ((struct s_140001440_32 *)(*(uint64_u *)&local_68[8])), *(uint32_u *)&local_68[20]) == 0), 0)) {
            if ((uint8_t)sub_144a18f60(a1->f0x255_8, ((struct s_144a18f60_1 *)(local_68))) != 0) {
                sub_144a18fe0(((struct s_144a18fe0_0 *)(local_68)));
            }
        } else {
            v1 = a1->f0x2a0_32;
            if (v1 != 3) {
                if (v1 == 4) {
                    v2 = *(uint32_u *)(a1->f0x280_64 + 32);
                    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
                    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                        v4 = 0;
                    } else if (*(uint64_u *)v3 != 0) {
                        v4 = 1;
                    } else {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                        v4 = 0;
                    }
                    sub_144e71130(a1->f0x298_32);
                    a1->f0x29e_16 = 0;
                    a1->f0x2a0_32 = 0;
                    v5 = (struct s_144a183f0_32 *)a1->f0x280_64;
                    if (v5 != NULL) {
                        memset(v5, 0, (uint32_t)a1->f0x29c_16 << 6);
                        if (a1->f0x29c_16 != 0) {
                            v6 = 0;
                            v7 = 42;
                            do {
                                v6 = v6 + 1;
                                v8 = a1->f0x280_64 + v7;
                                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v8 = 0;
                                *(uint16_u *)(v8 - 2) = 0xffff;
                                v7 = v7 + 64;
                            } while (v6 < a1->f0x29c_16);
                        }
                    }
                    if ((v4 & (a1->f0x2a0_32 != 3)) != 1) goto L_b15;
                }
                ((void (*)(FD_ANYARGS))sub_144a18e90)(&local_28, local_68);
                v9 = ((char *)((void *)a1)) + 624;
                local_38 = *(uint128_t *)v9;
                *(uint128_t *)v9 = local_28;
                sub_144a18a20(a1, ((struct s_144a18a50_0 *)(local_68)), &local_38);
            }
        }
    }
L_b15:
    v11 = a1->f0x68_32 == 0;
    v10 = (void *)a1->f0x20_64;
    sub_144a15fb0(((struct class_1466bb130 *)(a1)));
    if (((v10 == NULL) | v11) == 0) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        sub_1452fe170(v10, &local_48);
        sub_1453e5ef0(v10, a1->f0x1d4_32);
    }
    return;
}

void sub_144a185e0(struct class_1466bd9a0 *a1, uint8_t a2)
{
    struct s_1452dfc40_1 *v1;
    uint128_t local_168;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(uint64_u *)&local_158[92] = 0;
    v1 = (struct s_1452dfc40_1 *)sub_1402fa380(a2, ((struct s_140fdecc0_1 *)(local_158)), 0);
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    sub_1452fe170(v1, &local_168);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    return;
}

void sub_144a18730(struct class_1466bd9a0 *a1, void *a2, void *a3)
{
    struct s_144a18730_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v8, v9, v11, v12, v13;
    struct s_144a18730_33 *v6, *v10;
    uint128_t v14;
    uint8_t local_48[17];
    uint128_t local_28;

    if ((a1->f0x268_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v1 = (struct s_144a18730_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || v1->f0x230_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_144a17a80(((struct s_144a17a80_0 *)(local_48)), ((uint64_t)(a2)), ((uint64_t)(a3)));
    sub_144a17e20(((struct s_144a17bc0_0 *)(local_48)));
    if (*(uint8_t *)&local_48[16] == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144a18990)(a1, local_48) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return;
    }
    v2 = a1->f0x2a0_32;
    if (v2 != 4) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(a1->f0x280_64 + 32);
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
            if (*(uint64_u *)v5 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                sub_144e71130(a1->f0x298_32);
                a1->f0x29e_16 = 0;
                a1->f0x2a0_32 = 0;
                v6 = (struct s_144a18730_33 *)a1->f0x280_64;
                if (v6 == NULL) goto L_b22;
                memset(v6, 0, (uint32_t)a1->f0x29c_16 << 6);
                if (a1->f0x29c_16 == 0) goto L_b22;
                v7 = 0;
                v8 = 42;
                do {
                    v7 = v7 + 1;
                    v9 = a1->f0x280_64 + v8;
                    *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v9 = 0;
                    *(uint16_u *)(v9 - 2) = 0xffff;
                    v8 = v8 + 64;
                } while (v7 < a1->f0x29c_16);
                goto L_b22;
            }
        }
        sub_144e71130(a1->f0x298_32);
        a1->f0x29e_16 = 0;
        a1->f0x2a0_32 = 0;
        v10 = (struct s_144a18730_33 *)a1->f0x280_64;
        if (v10 != NULL) {
            memset(v10, 0, (uint32_t)a1->f0x29c_16 << 6);
            if (a1->f0x29c_16 != 0) {
                v11 = 0;
                v12 = 42;
                do {
                    v11 = v11 + 1;
                    v13 = a1->f0x280_64 + v12;
                    *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v13 = 0;
                    *(uint16_u *)(v13 - 2) = 0xffff;
                    v12 = v12 + 64;
                } while (v11 < a1->f0x29c_16);
            }
        }
        v3 = a1->f0x2a0_32;
    }
    if (v3 != 3) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 624);
        sub_144a18a20(a1, ((struct s_144a18a50_0 *)(local_48)), &local_28);
    }
L_b22:
    ((uint128_t (*)(FD_ANYARGS))sub_144a17af0)(*(uint32_u *)(*(uint64_u *)&local_48[8] + 156),   &v14);
    sub_1453e5ef0(v1, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), a1->f0x1d4_f32)), 0, 32));
    return;
}

int8_t sub_144a18990(struct class_1466bd9a0 *a1, struct s_144a18990_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144a17ab0(((uint64_t)(&local_38)), ((void *)(a2->f0x0_64)), (a3 & 0xffffffffffffff00) | a2->f0x11_8);
    v1 = a2->f0x11_8;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624), local_38);
    local_58 = *(uint128_t *)(a2->f0x0_64 + 80);
    sub_144a17ad0(&local_48, &local_58, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, local_48), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

void sub_144a18a20(struct class_1466bd9a0 *a1, struct s_144a18a50_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144a18a50(a2, &local_18, ((struct s_144a18a50_2 *)(((char *)((void *)a1)) + 640)));
    return;
}

void sub_144a18a50(struct s_144a18a50_0 *a1, void *a2, struct s_144a18a50_2 *a3)
{
    uint128_t v1, v12, v13;
    uint32_t v2;
    uint64_t v3, v16, v17, v18, v19, v21, v25;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_144a18a50_32 *v10;
    struct s_144a18a50_34 *v11;
    struct s_144a18a50_35 *v14;
    struct s_144a18a50_37 *v15, *v22, *v24;
    uint16_t v20;
    void *v23;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    sub_144a17ab0(((uint64_t)(&local_e08)), ((void *)(a1->f0x0_64)), ((uint64_t)a3 & 0xffffffffffffff00) | a1->f0x11_8);
    v1 = *(uint32_u *)&g_14a01e4a8;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc0[1056];
        v5 = *(v256_u *)&local_dc0[1088];
        v6 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1056] = v4;
        v7 = *(v256_u *)&local_dc0[1144];
        v8 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v6;
        *(v256_u *)local_438 = v7;
        *(v256_u *)&local_438[32] = v8;
        v9 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v9;
    }
    v10 = (struct s_144a18a50_32 *)a1->f0x0_64;
    *(ptr_u *)local_8d8 = local_438;
    v11 = (struct s_144a18a50_34 *)a1->f0x8_64;
    sub_1450a6ff0(((struct s_140095710_0 *)(local_8d8)), v10);
    sub_1450a6ff0(((struct s_140095710_0 *)(local_8d8)), v11);
    sub_1450a71f0(local_8d8, ((struct s_14002cd70_0 *)(v10->f0x38_64)));
    sub_1450a71f0(local_8d8, ((struct s_14002cd70_0 *)(v11->f0x38_64)));
    *(uint64_u *)&local_8b0[1112] = 2560;
    v12 = local_e08;
    v13 = *(uint128_t *)a2;
    v14 = (struct s_144a18a50_35 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v12;
    local_df8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v13;
    sub_1453159b0(v14, local_de8, &local_df8);
    v14->f0x60_8 = 1;
    *(ptr_u *)&local_438[376] = a3;
    if (__builtin_expect(!!(a3->f0x20_32 == 3), 0)) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v15 = (struct s_144a18a50_37 *)a3->f0x0_64;
        if (v15 == NULL) goto L_b18;
        memset(v15, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = a3->f0x0_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < a3->f0x1c_16);
        }
    }
    v19 = a3->f0x0_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v20 = a3->f0x1c_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_144a18a50_37 *)sub_144f97130(v21);
        if (__builtin_expect(!!(v20 != 0 && v22 != NULL), 1)) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        a3->f0x0_64 = (uint64_t)v22;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v19 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v19)), a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a3;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v25 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

int8_t sub_144a18e30(uint8_t a1, uint32_t a2, struct s_144a18e30_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t v2;
    float v3;

    if (a4 == 1) {
        if ((a1 & 1) == 0) {
            v1 = sub_144dc06c0(a2);
            if (*(float_u *)&g_14a01e490 > (float)(int64_t)(uint64_t)(uint32_t)v1) {
                return 0;
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144a17b60)(a3->f0x9c_32,   &v2);
        v3 = *(float_u *)&g_14a01e494;
        return !(v3 * v3 > as_f32((uint32_t)v2));
    }
    return 0;
}

void sub_144a18e90(void *a1, struct s_144a18e90_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144a17ab0(((uint64_t)(&local_38)), ((void *)(a2->f0x0_64)), (a3 & 0xffffffffffffff00) | a2->f0x11_8);
    sub_144a17ab0(((uint64_t)(&local_48)), ((void *)(a2->f0x8_64)), (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x12_8);
    v1 = a2->f0x12_8;
    local_68 = *(uint128_t *)(a2->f0x8_64 + 80);
    sub_144a17ad0(&local_58, &local_68, v1);
    v2 = local_48;
    v3 = v_fsub32x4(local_38, v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) + *(float_u *)&g_14a01e498);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_58, v2);
    return;
}

int8_t sub_144a18f60(uint8_t a1, struct s_144a18f60_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v4;
    float v3, v5;

    if (__builtin_expect(!!((a1 & 2) == 0 || a2->f0x14_32 != 2), 0)) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144a17b60)(*(uint32_u *)(a2->f0x8_64 + 156),   &v2);
        v3 = *(float_u *)&g_14a01e49c;
        if (!(v3 * v3 > as_f32((uint32_t)v2))) {
            ((uint128_t (*)(FD_ANYARGS))sub_144a17af0)(*(uint32_u *)(a2->f0x0_64 + 156),   &v4);
            v5 = as_f32((uint32_t)v4) + *(float_u *)&g_14a01e4a0;
            v1 = !(as_f32((uint32_t)v2) > v5 * v5);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_144a18fe0(struct s_144a18fe0_0 *a1)
{
    struct s_144a18fe0_32 *v1;
    struct s_144a18fe0_33 *v2;
    struct s_14311f910_0 *v3;
    uint128_t v4, v5;
    uint8_t local_48[16];

    v1 = (struct s_144a18fe0_32 *)a1->f0x0_64;
    v2 = (struct s_144a18fe0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14311f910_0 *)v2->f0x700_64;
        ((void (*)(FD_ANYARGS))sub_144a17b90)(v1,   &v4);
        if (a1->f0x18_32 != 0) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = *(uint32_u *)&g_14a01e4a4;
        sub_144a17ab0(((uint64_t)(local_48)), ((void *)(a1->f0x0_64)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x11_8);
        sub_14311f910(v3, local_48, v4, v5);
    }
    return;
}
