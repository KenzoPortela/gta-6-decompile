#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466adb10 *class_1466adb10::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_14047b8e0_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6, v7;

    ((struct class_1466aadb0 *)((struct class_1466aadb0 *)this))->ctor(a2, a3, a4, 0xbf800000);
    this->vt = ((struct class_1466adb10_vtbl *)((void *)&g_1466adb10));
    this->f0x8c0_32 = 0;
    this->f0x8c4_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2256) = 0;
    this->f0x8e0_32 = 0;
    this->f0x8e4_64 = 0xc2c80000;
    this->f0x8ec_8 = 0;
    this->f0x3a4_32 = 0x3f000000;
    v1 = (struct s_14047b8e0_32 *)sub_144f97130(168);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((char *)((void *)v1)) + 8;
        v3 = ((char *)((void *)v1)) + 48;
        v1->f0x0_64 = 4;
        *(uint128_u *)v2 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0xffffffff;
        v4 = ((char *)((void *)v1)) + 88;
        if (*(uint8_t *)&g_14abc3b78 == 0) {
            v1->f0x24_64 = 1;
            v1->f0x2c_8 = 0;
            v1->f0x40_64 = 0;
            *(uint128_u *)v3 = 0;
            v1->f0x48_64 = 0x1ffffffff;
            v1->f0x50_32 = 0;
            v1->f0x54_8 = 0;
            v1->f0x68_64 = 0;
            *(uint128_u *)v4 = 0;
            v1->f0x70_32 = 0xffffffff;
            v1->f0x74_16 = 1;
            v1->f0x76_16 = 0;
            v1->f0x78_32 = 0;
            v1->f0x7c_8 = 0;
            v5 = 0x1ffffffff;
        } else {
            v1->f0x2c_8 = 0;
            v1->f0x24_64 = 1;
            v1->f0x40_64 = 0;
            *(uint128_u *)v3 = 0;
            v1->f0x48_64 = 0x1ffffffff;
            v1->f0x50_32 = 0;
            v1->f0x54_8 = 0;
            v1->f0x68_64 = 0;
            *(uint128_u *)v4 = 0;
            v1->f0x70_32 = 0xffffffff;
            v1->f0x76_16 = 0;
            v1->f0x78_32 = 0;
            v1->f0x7c_8 = 0;
            v1->f0x74_16 = 1;
            v5 = 0x1ffffffff;
        }
        *(uint128_u *)(((char *)((void *)v1)) + 128) = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_64 = v5;
        v1->f0xa0_32 = 0;
        v1->f0xa4_8 = 0;
    }
    this->f0x8b0_64 = (uint64_t)v2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20e;
    if ((*(uint8_t *)&g_14a955051 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955050, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 0x40) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550d0, 0x4000);
    }
    return this;
}
