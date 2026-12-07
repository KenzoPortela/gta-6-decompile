#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d13e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_142d13e80_1 *class_1463541e0::vf1(struct s_142d13e80_1 *a2)
{
    struct class_146354200 *v1;
    struct class_1463699c0 *v2;

    v1 = (struct class_146354200 *)sub_144f97130(352);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146354200 *)(v1))->ctor(this);
        v2 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)v2;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    return a2;
}

struct class_146354200 *class_146354200::ctor(struct class_1463541e0 *a2)
{
    void *v1, *v2, *v6;
    struct s_14231ea30_0 *v3;
    float v4, v9;
    uint32_t v5;
    uint128_t v7, v8, v10;
    uint32_t local_1c;

    this->vt = ((struct class_146354200_vtbl *)((void *)&g_146354200));
    this->f0x8_32 = a2->f0x30_32;
    memset(((char *)((void *)this)) + 12, 0, 340);
    this->f0x64_32 = 0xffffffff;
    this->f0x70_64 = 0xffffffff003fffff;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0, 0, 0, 0);
    this->f0xd4_32 = 0xffffffff;
    this->f0xe0_64 = 0xffffffff003fffff;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 240;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    this->f0x144_32 = 0xffffffff;
    this->f0x150_64 = 0xffffffff003fffff;
    sub_144ec8b40();
    v3 = (struct s_14231ea30_0 *)sub_14047e780();
    v4 = this->f0xc_f32;
    sub_1416d5ff0(v3, &local_1c, this->f0x8_32, (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))));
    v5 = local_1c;
    this->f0x60_32 = 0xec032add;
    this->f0x64_32 = v5;
    v6 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)v6;
    v7 = (uint128_t)as_u32(a2->f0x34_f32 * 0.472f);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    this->f0xd0_32 = 0xec032add;
    this->f0xd4_32 = v5;
    *(uint128_t *)v1 = *(uint128_t *)v6;
    v8 = (uint128_t)as_u32(a2->f0x34_f32 * 1.286f);
    *(uint128_t *)(((char *)((void *)this)) + 176) = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    this->f0x140_32 = 0xec032add;
    this->f0x144_32 = v5;
    *(uint128_t *)v2 = *(uint128_t *)v6;
    v9 = a2->f0x34_f32;
    v10 = (uint128_t)as_u32(v9 + v9);
    *(uint128_t *)(((char *)((void *)this)) + 288) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    return this;
}
