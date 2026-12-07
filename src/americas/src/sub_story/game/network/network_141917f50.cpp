#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/network/network_141918150.h"
#include "americas/src/sub_story/game/network/network_141918180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146690ec0 *class_146690ec0::ctor()
{
    uint64_t v1, v2;

    ((struct class_14668cc10 *)((struct class_14668cc10 *)this))->ctor();
    this->vt = ((struct class_146690ec0_vtbl *)((void *)&g_146690ec0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 104)))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x80_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x88_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x8c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x90_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x98_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa0_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    ((struct class_14671ca30 *)((struct class_14671ca30 *)((uint64_t)this + 232)))->ctor();
    this->f0x130_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    return this;
}
