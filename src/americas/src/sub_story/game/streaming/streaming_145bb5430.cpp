#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5430.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68350.h"
#include "americas/src/sub_story/game/streaming/streaming_144604d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

struct class_1465b78e0 *class_1466456c0::vf2()
{
    struct class_1465b78e0 *v1;

    v1 = (struct class_1465b78e0 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_1465b78e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b78e0 *class_1465b78e0::ctor(struct class_1466456c0 *a2)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    this->vt = ((struct class_1465b78e0_vtbl *)((void *)&g_1465b78e0));
    this->f0x8_64 = (uint64_t)a2;
    local_18 = 0;
    local_28 = 0;
    local_38 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28, &local_18, 0x3f800000);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)&g_1498c13b0;
    this->f0xe0_32 = 0x1ffff;
    this->f0xe4_16 = 0;
    return this;
}
