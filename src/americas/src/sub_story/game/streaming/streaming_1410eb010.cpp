#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_140f9db70.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

uint64_t class_1466984a0::vf1()
{
    struct class_1466598c0 *v1;
    struct s_1410eb010_35 *v2;
    struct s_1410eb010_36 *v3;
    uint32_t v4, v5;

    this->f0x120_64 = 0;
    this->f0x17c_64 = 0x3e80000000000000;
    this->f0x194_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 388) = 0;
    this->f0x128_64 = ((uint64_t)(sub_1410eb190(((struct s_1410eb190_0 *)(this)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 8))))));
    this->f0x130_64 = ((uint64_t)(sub_1410eb1f0()));
    v1 = (struct class_1466598c0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    this->f0xb8_64 = (uint64_t)v1;
    this->f0x19c_64 = 0x3f80000000000000;
    v2 = (struct s_1410eb010_35 *)this->f0x168_64;
    if (v2 != NULL) {
        v3 = (struct s_1410eb010_36 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        this->f0x168_64 = 0;
    }
    this->f0x178_32 = 0;
    this->f0x1c8_8 = 0;
    this->f0x1a4_32 = 0xff7fffff;
    this->f0x170_64 = 0xffffffff00000000;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xe6b3cf4d);
    return this->vt->vf18(this, 0xe6b3cf4d);
}

struct class_1466950a0 *class_1466950a0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1466950a0_vtbl *)((void *)&g_1466950a0));
    return this;
}

struct s_1410eb190_16 *sub_1410eb190(struct s_1410eb190_0 *a1, struct s_144e3f3b0_1 *a2)
{
    struct s_1410eb190_16 *v1;

    v1 = (struct s_1410eb190_16 *)sub_144f97130(64);
    sub_14521d3d0(v1, a2, 0, 0, 1);
    v1->f0x10_64 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152) + 168);
    return v1;
}

struct class_14669aff0 *sub_1410eb1f0(void)
{
    struct class_14669aff0 *v1;

    v1 = (struct class_14669aff0 *)sub_1401379f0(80);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x10_32 = 1;
        v1->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
        sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 24)), 1);
        v1->f0x48_16 = 0;
    }
    return v1;
}
