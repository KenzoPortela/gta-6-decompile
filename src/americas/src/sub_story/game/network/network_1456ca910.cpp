#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4de0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1465f6260 *class_1465f6260::ctor(float a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint8_t a12)
{
    uint8_t v1, v6, v7;
    void *v2, *v5;
    struct s_1450caf90_0 *v3;
    uint32_t v4, v8;

    v1 = a12;
    v2 = (void *)a5;
    v3 = (struct s_1450caf90_0 *)a6;
    v4 = a7;
    v5 = (void *)a8;
    v6 = a9;
    v7 = a10;
    v8 = a11;
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1465f6260_vtbl *)((void *)&g_1465f6260));
    this->f0x30_32 = as_u32(a2);
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)a3;
    this->f0x50_32 = as_u32(a4);
    this->f0x54_32 = v8;
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)v2;
    this->f0x70_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_1450caf90(v3, ((char *)((void *)this)) + 112);
    }
    this->f0x78_32 = v4;
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)v5;
    this->f0x90_8 = v6;
    this->f0x91_8 = v7;
    this->f0x92_8 = v1;
    return this;
}
