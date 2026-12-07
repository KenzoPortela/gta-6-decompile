#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145949420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1416a9950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

struct class_14652cdf0 *sub_145949420(void)
{
    struct class_14652cdf0 *v1;

    v1 = (struct class_14652cdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14652cdf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14652cdf0 *class_14652cdf0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177b00;
    this->vt = ((struct class_14652cdf0_vtbl *)((void *)&g_14652cdf0));
    this->f0x8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0xbf8000003f800000, 0xbf8000003f800000, 0xbf8000003f800000, 0xbf8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_8 = 2;
    this->f0x55_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x5c_32 = 0;
    }
    this->f0x60_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 120)));
    return this;
}
