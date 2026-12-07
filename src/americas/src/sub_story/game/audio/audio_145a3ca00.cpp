#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ca00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/system/system_143789890.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a3ca00(uint64_t a1, struct class_146509640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509640 *)(a2))->ctor(); return;
}

struct class_146509640 *class_146509640::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509640_vtbl *)((void *)&g_146509640));
    sub_145a3cac0(((struct s_143789890_0 *)(((char *)((void *)this)) + 32)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x90_32 = 0;
    }
    sub_145a3ca90(this);
    return this;
}

void sub_145a3ca90(struct class_146509640 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    sub_145a3cb20(((struct s_143789890_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x90_32 = 0;
    return;
}

struct s_145a3cac0_0 *sub_145a3cac0(struct s_145a3cac0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x50_32 = 0;
    }
    sub_145a3cb20(a1);
    return a1;
}

void sub_145a3cb20(struct s_145a3cb20_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return;
}
