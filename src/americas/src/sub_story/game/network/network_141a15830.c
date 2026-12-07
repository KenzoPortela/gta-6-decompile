#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_141a15bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141a15830_0 *sub_141a15830(struct s_141a15830_0 *a1)
{
    uint64_t v1, v2;

    sub_1407cc710((void *)a1 + 648);
    sub_141a15b20((void *)a1 + 664);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x430_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x438_32 = 0;
    }
    a1->f0x440_8 = a1->f0x440_8 & 0xf8;
    a1->f0x448_64 = 0;
    a1->f0x450_8 = a1->f0x450_8 & 0xf8;
    a1->f0x458_64 = 0;
    a1->f0x460_8 = a1->f0x460_8 & 0xf8;
    a1->f0x468_64 = 0;
    a1->f0x470_8 = a1->f0x470_8 & 0xf8;
    a1->f0x478_64 = 0;
    a1->f0x480_8 = a1->f0x480_8 & 0xf8;
    a1->f0x488_64 = 0;
    a1->f0x490_8 = a1->f0x490_8 & 0xf8;
    a1->f0x498_64 = 0;
    a1->f0x4a0_8 = a1->f0x4a0_8 & 0xf8;
    a1->f0x4a8_64 = 0;
    a1->f0x4b0_8 = a1->f0x4b0_8 & 0xf8;
    a1->f0x4b8_64 = 0;
    a1->f0x4c0_8 = a1->f0x4c0_8 & 0xf8;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_8 = a1->f0x4d0_8 & 0xf8;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_8 = a1->f0x4e0_8 & 0xf8;
    a1->f0x4e8_64 = 0;
    a1->f0x4f0_8 = a1->f0x4f0_8 & 0xf8;
    a1->f0x4f8_64 = 0;
    a1->f0x500_8 = a1->f0x500_8 & 0xf8;
    a1->f0x508_64 = 0;
    a1->f0x510_8 = a1->f0x510_8 & 0xf8;
    a1->f0x518_64 = 0;
    a1->f0x520_8 = a1->f0x520_8 & 0xf8;
    a1->f0x528_64 = 0;
    a1->f0x530_8 = a1->f0x530_8 & 0xf8;
    a1->f0x538_64 = 0;
    a1->f0x540_8 = a1->f0x540_8 & 0xf8;
    a1->f0x548_64 = 0;
    a1->f0x550_8 = a1->f0x550_8 & 0xf8;
    a1->f0x558_64 = 0;
    a1->f0x560_8 = a1->f0x560_8 & 0xf8;
    a1->f0x568_64 = 0;
    a1->f0x570_8 = a1->f0x570_8 & 0xf8;
    a1->f0x578_64 = 0;
    a1->f0x580_8 = a1->f0x580_8 & 0xf8;
    a1->f0x588_64 = 0;
    a1->f0x590_8 = a1->f0x590_8 & 0xf8;
    a1->f0x598_64 = 0;
    a1->f0x5a0_8 = a1->f0x5a0_8 & 0xf8;
    a1->f0x5a8_64 = 0;
    a1->f0x5b0_8 = a1->f0x5b0_8 & 0xf8;
    a1->f0x5b8_64 = 0;
    a1->f0x5c0_8 = a1->f0x5c0_8 & 0xf8;
    a1->f0x5c8_64 = 0;
    a1->f0x5d0_8 = a1->f0x5d0_8 & 0xf8;
    a1->f0x5d8_64 = 0;
    a1->f0x5e0_8 = a1->f0x5e0_8 & 0xf8;
    a1->f0x5e8_64 = 0;
    a1->f0x5f0_8 = a1->f0x5f0_8 & 0xf8;
    a1->f0x5f8_64 = 0;
    a1->f0x600_8 = a1->f0x600_8 & 0xf8;
    a1->f0x608_64 = 0;
    a1->f0x610_8 = a1->f0x610_8 & 0xf8;
    a1->f0x618_64 = 0;
    a1->f0x620_8 = a1->f0x620_8 & 0xf8;
    a1->f0x628_64 = 0;
    a1->f0x630_8 = a1->f0x630_8 & 0xf8;
    a1->f0x638_64 = 0;
    a1->f0x640_8 = a1->f0x640_8 & 0xf8;
    a1->f0x648_64 = 0;
    a1->f0x650_8 = a1->f0x650_8 & 0xf8;
    a1->f0x658_64 = 0;
    a1->f0x660_8 = a1->f0x660_8 & 0xf8;
    a1->f0x668_64 = 0;
    a1->f0x670_8 = a1->f0x670_8 & 0xf8;
    a1->f0x678_64 = 0;
    a1->f0x680_8 = a1->f0x680_8 & 0xf8;
    a1->f0x688_64 = 0;
    a1->f0x690_8 = a1->f0x690_8 & 0xf8;
    memset((void *)a1 + 1688, 0, 368);
    sub_141a15b40(a1);
    return a1;
}

struct s_141a15bd0_0 *sub_141a15b20(struct s_141a15bd0_0 *a1)
{
    sub_141a15bd0(a1);
    return a1;
}
