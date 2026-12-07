#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_144f68c40_16 *class_1463008d0::vf8(uint64_t a2, uint64_t a3)
{
    uint8_t local_81c0[8];
    uint8_t local_81b8[324];
    uint8_t local_8040[20];
    uint8_t local_8028[32768];

    __chkstk();
    sub_1400ea780(((struct s_1400ea780_0 *)(((char *)((void *)this)) + 0x3230)));
    *(ptr_u *)local_81b8 = ((char *)((void *)this)) + 8;
    *(uint32_u *)local_8040 = 8192;
    *(ptr_u *)&local_8040[8] = local_8028;
    *(uint32_u *)&local_8040[16] = 0;
    *(ptr_u *)&local_81b8[8] = ((char *)((void *)this)) + 72;
    *(ptr_u *)&local_81b8[16] = local_8040;
    *(ptr_u *)&local_81b8[24] = ((char *)((void *)this)) + 248;
    *(uint128_t *)&local_81b8[48] = 0;
    *(uint128_u *)&local_81b8[60] = 0;
    *(uint128_t *)&local_81b8[80] = 0;
    *(uint128_u *)&local_81b8[92] = 0;
    *(uint8_t *)&local_81b8[108] = 1;
    *(uint128_u *)&local_81b8[136] = 0;
    *(uint128_u *)&local_81b8[148] = 0;
    *(uint128_u *)&local_81b8[168] = 0;
    *(uint128_u *)&local_81b8[180] = 0;
    *(uint8_t *)&local_81b8[196] = 1;
    *(uint128_t *)&local_81b8[224] = 0;
    *(uint128_u *)&local_81b8[236] = 0;
    *(uint128_u *)&local_81b8[268] = 0;
    *(uint128_t *)&local_81b8[256] = 0;
    *(uint8_t *)&local_81b8[284] = 1;
    *(uint64_u *)&local_81b8[32] = 0;
    *(uint64_u *)&local_81b8[120] = 0;
    *(uint64_u *)&local_81b8[304] = 0x7f7fffff3f800000;
    *(uint16_u *)&local_81b8[312] = 0;
    *(uint64_u *)&local_81b8[316] = 0x7f7fffff;
    *(uint64_u *)&local_81b8[296] = 0xffffffff7fffffff;
    sub_1400ea790(local_81c0);
    return (struct s_144f68c40_16 *)this->sub_144f68c40(((struct s_144f68c40_1 *)(local_81b8)), a2, a3, 1, 1);
}

void sub_1400ea780(struct s_1400ea780_0 *a1)
{
    a1->f0x60_32 = 0;
    a1->f0x0_32 = 0xffffffff;
    return;
}

void sub_1400ea790(void *a1)
{
    struct s_1400ea790_32 *v1;

    v1 = ((struct s_1400ea790_32 *)(*(ptr_u *)&g_1476af398));
    *(uint64_u *)a1 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    return;
}
