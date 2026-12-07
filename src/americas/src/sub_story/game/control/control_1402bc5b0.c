#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/control/control_1402bc7b0.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"

void sub_1402bc5b0(struct s_1402bc5b0_0 *a1, struct s_1402bc5b0_1 *a2)
{
    uint64_t v1, v2, v5, v7, v13;
    int8_t v3;
    uint8_t v4;
    float v6;
    uint32_t v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v1 = v1 + 1;
        a1->f0x10_64 = v1;
    }
    a1->f0x18_32 = 0;
    v2 = a1->f0x0_64 + v1;
    v3 = *(uint8_t *)v2;
    a1->f0x18_32 = 1;
    v4 = *(uint8_t *)v2;
    a1->f0x18_32 = 2;
    v5 = sub_1453bfe70(a1, 4);
    if ((v4 & 0x40) == 0) {
        a2->f0x0_64 = 0x3f8000003f800000;
        a2->f0x8_32 = 0x3f800000;
        v6 = 1.0f;
    } else {
        v7 = sub_1453bfe70(a1, (uint32_t)v5);
        v8 = (uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f);
        v9 = (uint32_t)(uint8_t)((uint32_t)v5 - 1) & 0x1f;
        a2->f0x0_f32 = (float)(int32_t)((lshr32((uint32_t)v7, v9) & 1 ? v8 : 0) | (uint32_t)v7) * 0.00390625f;
        v10 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x4_f32 = (float)(int32_t)((lshr32(v10, v9) & 1 ? v8 : 0) | v10) * 0.00390625f;
        v11 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x8_f32 = (float)(int32_t)((lshr32(v11, v9) & 1 ? v8 : 0) | v11) * 0.00390625f;
        v12 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        v6 = (float)(int32_t)((lshr32(v12, v9) & 1 ? v8 : 0) | v12) * 0.00390625f;
    }
    a2->f0xc_f32 = v6;
    if (__builtin_expect(!!(v3 < 0), 0)) {
        v13 = sub_1453bfe70(a1, (uint32_t)v5);
        v14 = (uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f);
        v15 = (uint32_t)(uint8_t)((uint32_t)v5 - 1) & 0x1f;
        a2->f0x10_f32 = (float)(int32_t)((lshr32((uint32_t)v13, v15) & 1 ? v14 : 0) | (uint32_t)v13);
        v16 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x14_f32 = (float)(int32_t)((lshr32(v16, v15) & 1 ? v14 : 0) | v16);
        v17 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x18_f32 = (float)(int32_t)((lshr32(v17, v15) & 1 ? v14 : 0) | v17);
        v18 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x1c_f32 = (float)(int32_t)((lshr32(v18, v15) & 1 ? v14 : 0) | v18);
    } else {
        *(uint128_u *)&a2->f0x10_32 = 0;
    }
    sub_1402bc7b0(a2); return;
}
