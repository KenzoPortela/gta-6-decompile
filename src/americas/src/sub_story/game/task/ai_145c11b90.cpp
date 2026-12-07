#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c11b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1448c8090.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7d60.h"

void sub_145c11b90(uint64_t a1, struct class_146690680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690680 *)(a2))->ctor(); return;
}

struct class_146690680 *class_146690680::ctor()
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4, v5;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690680_vtbl *)((void *)&g_146690680));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0xffffffff;
    this->f0x68_64 = (uint64_t)&g_146720420;
    this->f0x70_32 = 0;
    this->f0x78_64 = (uint64_t)&g_146720420;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0x3f800000;
    v1 = ((char *)((void *)this)) + 392;
    this->f0x90_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f8000003f800000;
    __unknown("unlifted vcvtps2ph",   0,   &v2);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 233) = v256(0, 0, 0, 0);
    this->f0x109_32 = 255;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    v3 = (uint16_t)v2;
    this->f0x140_32 = v_shuffle16x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 340) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    sub_1453c8090(((struct s_14031bc70_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        this->f0x1a0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0x1a8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0x1b0_64 = 0;
    }
    return this;
}
