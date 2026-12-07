#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14668cff0 *class_14668cff0::ctor()
{
    uint64_t v1, v2;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cff0_vtbl *)((void *)&g_14668cff0));
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xbf8000003f800000;
    this->f0xa8_64 = 0xbf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xb0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb4_32 = 0;
    }
    this->f0xb8_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_146720420;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 220) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 228) = 0xbf800000bf800000;
    this->f0xec_64 = 2;
    this->f0xf4_32 = 0;
    this->f0xf8_64 = 0x4334000043340000;
    this->f0x100_8 = 1;
    this->f0x118_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    return this;
}
