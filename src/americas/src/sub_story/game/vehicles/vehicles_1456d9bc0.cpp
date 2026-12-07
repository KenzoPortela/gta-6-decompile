#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456d9bc0(void)
{
    if (*(int32_u *)&g_147b99038 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b99038);
        if (__builtin_expect(!!(*(uint32_u *)&g_147b99038 == -1), 1)) {
            sub_1456d9c20();
            sub_1455db934(&g_147b99038); return;
        }
    }
    return;
}

void sub_1456d9c20(void)
{
    *(uint32_u *)&g_147b98e10 = 7;
    *(uint64_u *)&g_147b98e24 = 0;
    *(v256_u *)&g_147b98e3c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98e60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98e78 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147b98e08 = (void *)&g_146300b50;
    *(uint8_t *)&g_147b98ea0 = 0;
    *(uint64_u *)&g_147b98ea4 = 0x3f7333333f000000;
    *(uint64_u *)(((char *)((void *)&g_147b98ea4)) + 8) = 0x3f73333300000000;
    *(uint16_u *)&g_147b98eb4 = 0;
    *(uint64_u *)&g_147b98ef0 = 0;
    *(uint8_t *)&g_147b98ef8 = 0;
    *(uint16_u *)&g_147b98ec8 = 0;
    *(uint128_u *)&g_147b98eb8 = 0;
    *(uint128_u *)&g_147b98ed0 = 0;
    *(uint128_u *)&g_147b98eda = 0;
    *(v256_u *)&g_147b98f20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98f00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98f29 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147b98f4c = 0x1010100;
    *(uint8_t *)&g_147b98f50 = 0;
    *(uint32_u *)&g_147b98f51 = 0x1010101;
    *(v256_u *)&g_147b98f80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98f60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98f8c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b98fac = 0xffffffffffffffff;
    *(uint64_u *)&g_147b98fb4 = 0;
    *(uint32_u *)&g_147b98fbc = 3;
    *(v256_u *)&g_147b98fc0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b98fd0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b98ff0 = 0x3f7851ec3f666666;
    *(uint64_u *)(((char *)((void *)&g_147b98ff0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147b99000 = 0x13ca3d70a;
    *(uint64_u *)&g_147b99008 = 0x3eaa7efa3f000000;
    *(uint64_u *)(((char *)((void *)&g_147b99008)) + 8) = 0x3f8000003f800000;
    *(uint128_u *)&g_147b99018 = 0;
    *(uint64_u *)&g_147b99028 = 0;
    *(uint32_u *)&g_147b99034 = 0xffffffff;
    *(uint32_u *)&g_147b98f3c = 1;
    return;
}

void sub_1456d9d80(void)
{
    *(uint32_u *)&g_147b99048 = 6;
    *(uint64_u *)&g_147b9905c = 0;
    *(v256_u *)&g_147b99074 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99098 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b990b0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147b99040 = (void *)&g_146300bf0;
    *(uint32_u *)&g_147b990d0 = 0x3f800000;
    *(uint16_u *)&g_147b990d8 = 256;
    *(uint32_u *)&g_147b990dc = 0;
    *(uint64_u *)&g_147b990e0 = 0x3e4ccccd00000000;
    *(uint64_u *)&g_147b990e8 = 0;
    *(uint64_u *)&g_147b990ed = 0;
    *(v256_u *)&g_147b99118 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b990f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99124 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b99144 = 0xffffffffffffffff;
    *(uint64_u *)&g_147b9914c = 0;
    *(uint32_u *)&g_147b99154 = 3;
    *(v256_u *)&g_147b99168 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b99158 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b99188 = 0x3f7851ec3f666666;
    *(uint64_u *)(((char *)((void *)&g_147b99188)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147b99198 = 0x13ca3d70a;
    *(uint64_u *)&g_147b991a0 = 0x3eaa7efa3f000000;
    *(uint64_u *)(((char *)((void *)&g_147b991a0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147b991c0 = 0;
    *(uint128_t *)&g_147b991b0 = 0;
    *(v256_u *)&g_147b991d0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147b991f0 = 3;
    *(uint64_u *)&g_147b991f4 = 0;
    *(uint64_u *)&g_147b991fc = 0x800000000;
    *(uint64_u *)&g_147b99208 = 0;
    *(uint64_u *)&g_147b99218 = 0;
    *(uint8_t *)&g_147b99220 = 255;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_147b99228))->ctor_2();
    *(uint64_u *)&g_147b99260 = 0;
    *(ptr_u *)&g_147b99228 = (void *)&g_1461e0360;
    return;
}
