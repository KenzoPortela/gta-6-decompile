#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447639e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1466723f0 *class_1466723f0::ctor(void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v10;
    uint8_t v2;
    float v3;
    struct s_1447639e0_32 *v4;
    uint128_t v5;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    uint64_t v8, v9;

    v1 = a5;
    v2 = a8;
    v3 = as_f32(a6);
    v4 = (struct s_1447639e0_32 *)a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466723f0_vtbl *)((void *)&g_1466723f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    v5 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = (uint64_t)&g_1466731d0;
    v6 = (struct s_1450caf90_0 *)v4->f0x8_64;
    this->f0x158_64 = (uint64_t)v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, ((char *)((void *)this)) + 344);
    }
    v7 = (struct s_1450caf90_0 *)v4->f0x10_64;
    this->f0x160_64 = (uint64_t)v7;
    if (v7 != NULL) {
        sub_1450caf90(v7, ((char *)((void *)this)) + 352);
    }
    this->f0x168_8 = v4->f0x18_8;
    this->f0x150_64 = (uint64_t)&g_1466731a0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)(((char *)((void *)v4)) + 32);
    *(uint128_u *)(((char *)((void *)this)) + 382) = *(uint128_u *)(((char *)((void *)v4)) + 46);
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a4_32 = as_u32(a3);
    this->f0x1a8_32 = 0;
    this->f0x1ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c4_32 = as_u32(a4);
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = v1;
    this->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = v2;
    this->f0x218_f32 = v3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19a;
    if ((*(uint8_t *)&g_14a955043 & 4) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955040, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 4) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550c0, 0x4000000);
    }
    if (v3 > 0.0f) {
        v10 = (uint32_t)f32_to_i64_trunc(v3 * 1000.0f) + (uint32_t)sub_144fd53c0();
        if (v10 != 0) {
            this->f0x1f8_32 = v10;
        }
    }
    return this;
}
