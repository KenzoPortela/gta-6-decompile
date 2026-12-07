#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f7400 *class_1465f7400::ctor(uint64_t a2)
{
    uint64_t v1;
    struct s_141d1a0e0_34 *v2;
    void *v3;

    this->vt = ((struct class_1465f7400_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 4;
    this->vt = ((struct class_1465f7400_vtbl *)((void *)&g_1465f7400));
    this->f0x724_64 = 0x3f80000000000000;
    this->f0x8_64 = 0;
    this->f0x10_16 = 0;
    this->f0x73d_8 = a2;
    v1 = 56;
    v2 = ((struct s_141d1a0e0_34 *)(((char *)((void *)this)) + 544));
    do {
        v3 = ((char *)((void *)this)) + v1;
        *(uint16_u *)(((char *)(v3)) - 24) = 0;
        *(uint128_u *)(((char *)(v3)) - 16) = 0;
        *(uint32_u *)v3 = 0x3f800000;
        v2->f0x0_8 = 0;
        v2->f0x4_64 = 0x469c400000000000;
        v2->f0x10_64 = 0x3f8000003f35068d;
        *(uint128_u *)(((char *)((void *)v2)) + 24) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
        v1 = v1 + 32;
        v2 = ((struct s_141d1a0e0_34 *)(((char *)((void *)v2)) + 80));
    } while (v1 != 568);
    this->f0x720_32 = 0;
    this->f0x738_32 = 0xbc00;
    this->f0x730_64 = 0;
    this->f0x73c_8 = 0;
    return this;
}
