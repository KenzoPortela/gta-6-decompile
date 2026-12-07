#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b14e0 *class_1465b14e0::ctor(struct s_140539a60_32 *a2)
{
    void *v1;
    struct class_1463d8f38 *v2;
    struct s_140c71100_0 *v3;

    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b14e0_vtbl *)((void *)&g_1465b14e0));
    this->f0x38_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x60_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb8_64 = 0;
    this->f0xbf_32 = 0;
    v2 = (struct class_1463d8f38 *)sub_144f97130(64);
    ((struct class_1463d8f38 *)(v2))->ctor();
    this->f0x58_64 = (uint64_t)v2;
    v2->f0x20_32 = 999;
    v2->f0x18_32 = 0;
    v2->f0x8_32 = 5;
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x38_64 + 216), 0, 1);
    return this;
}
