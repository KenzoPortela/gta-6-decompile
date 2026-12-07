#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e58f0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5880.h"

uint64_t class_1461ae7c0::vf3(void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422e58f0_32 *v1;
    uint128_t v2;
    uint8_t v3;
    struct s_1422e58f0_33 *v4;
    uint32_t v5;
    uint16_t v6;
    float v7, v8;
    uint64_t v9;
    uint8_t local_98[16];
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422e58f0_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = (struct s_1422e58f0_33 *)a5;
    local_65 = a4;
    v5 = v1->f0x0_32;
    *(uint32_u *)local_50 = 0;
    v6 = v1->f0x4_16;
    *(uint32_u *)local_48 = v5;
    *(uint16_u *)&local_50[4] = 0xff00;
    *(uint16_u *)&local_48[4] = v6;
    *(uint128_u *)local_98 = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_64)), 4, (a3 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_50)), *(uint64_u *)local_98, *(uint64_u *)&local_98[8], v3, ((uint64_t)(local_48)));
    v7 = as_f32(local_64);
    v8 = this->f0x28_f32;
    *(uint32_u *)local_48 = (uint32_t)sub_1422e5ac0(this->f0x30_32, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(this->f0x2c_f32, v7))));
    *(uint32_u *)local_58 = 0;
    v9 = (__clobbered_r9 & 0xffffffffffffff00) | local_65;
    *(uint16_u *)&local_58[4] = 0xff00;
    *(uint32_u *)local_60 = v4->f0x0_32;
    *(uint8_t *)&local_60[4] = v4->f0x4_8;
    *(uint8_t *)&local_60[5] = v4->f0x5_8;
    return sub_1422e5b00(this, a2, a3, v9, ((uint64_t)(local_60)), ((uint64_t)(local_48)), 4, 7, ((uint64_t)(local_58)));
}

struct class_14659e650 *class_1461ae7c0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685f460));
}

int8_t sub_1422e5a20(uint64_t a1, uint8_t a2)
{
    return a2 == 7;
}

int32_t sub_1422e5a30(uint64_t a1, float a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1422e5a30_32 *v1;
    uint8_t v2;
    uint32_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    v1 = (struct s_1422e5a30_32 *)a6;
    v2 = a5;
    *(uint32_u *)local_20 = 0;
    local_2c = as_u32(a2);
    *(uint16_u *)&local_20[4] = 0xff00;
    *(uint32_u *)local_28 = v1->f0x0_32;
    *(uint8_t *)&local_28[4] = v1->f0x4_8;
    *(uint8_t *)&local_28[5] = v1->f0x5_8;
    return sub_140593f90(a3, a4, v2, ((struct s_140063cc0_0 *)(local_28)), ((uint64_t)(&local_2c)), 4, 7, ((uint64_t)(local_20)), a1 + 16);
}

float sub_1422e5ac0(uint32_t a1, uint128_t a2)
{
    uint64_t v1;
    float v2;

    v1 = (uint32_t)(a1 == 0) << 2;
    v2 = *(float_u *)(g_14615a790 + v1);
    return as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))))) * *(float_u *)(g_14615a798 + v1) / v2;
}

uint64_t sub_1422e5b00(struct class_1461ae7c0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422e5b00_32 *v1;
    uint128_t v2;
    uint8_t v3;
    struct s_1422e5b00_33 *v4;
    uint32_t v5, v11;
    uint16_t v6, v10;
    float v7, v8;
    uint64_t v9;
    uint8_t local_98[16];
    uint8_t local_64[6];
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422e5b00_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = (struct s_1422e5b00_33 *)a5;
    v5 = v1->f0x0_32;
    v6 = v1->f0x4_16;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    *(uint32_u *)local_64 = v5;
    *(uint16_u *)&local_64[4] = v6;
    *(uint128_u *)local_98 = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_5c)), 4, (a3 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_48)), *(uint64_u *)local_98, *(uint64_u *)&local_98[8], v3, ((uint64_t)(local_64)));
    v7 = as_f32(local_5c);
    v8 = a1->f0x28_f32;
    *(uint32_u *)local_48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(a1->f0x2c_f32, v7)));
    if ((uint8_t)a4 != 11) {
        *(uint32_u *)local_50 = 0;
        *(uint16_u *)&local_50[4] = 0xff00;
        *(uint32_u *)local_58 = v4->f0x0_32;
        *(uint8_t *)&local_58[4] = v4->f0x4_8;
        *(uint8_t *)&local_58[5] = v4->f0x5_8;
        v9 = sub_140592c40(a2, a3, a4, ((struct s_140063cc0_0 *)(local_58)), ((uint64_t)(local_48)), 4, 7, ((uint64_t)(local_50)), ((uint64_t)(((char *)((void *)a1)) + 16)));
    } else {
        v10 = v4->f0x4_16;
        v11 = v4->f0x0_32;
        *(uint32_u *)local_64 = v11;
        *(uint16_u *)&local_64[4] = v10;
        v9 = a1->vt->vf6(a1, v11, a2, a3, 11, local_64);
    }
    return v9;
}
