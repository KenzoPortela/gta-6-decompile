#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af920.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/control/control_1402bc7b0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596350.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"

uint64_t class_146637590::vf8(struct s_1445af920_1 *a2)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_30[28];

    *(ptr_u *)local_30 = ((char *)((void *)this)) + 9;
    *(uint64_u *)&local_30[8] = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)a2)) + 112) = 0;
    a2->f0x80_32 = 0;
    v1 = a2->f0x62_16;
    a2->f0x62_16 = v1 | 2;
    a2->f0x50_32 = this->f0x9_16;
    v2 = (uint32_t)v1 | 3;
    a2->f0x62_16 = v2;
    *(uint32_u *)&local_30[24] = 0;
    v3 = this->f0xb_16;
    *(uint64_u *)&local_30[16] = 4;
    a2->f0x4c_32 = v3;
    a2->f0x62_16 = v1 | 7;
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1402bcbd0)(local_30, ((char *)((void *)a2)) + 32, (uint8_t)v2);
    if (this->f0x8_8 == 1) {
        a2->f0x62_8 = a2->f0x62_8 | 8;
        ((void (*)(FD_ANYARGS))sub_1445af9e0)(local_30, a2,   &v4);
    }
    return v4;
}

void *class_146637590::vf10(void *a2)
{
    *(uint16_u *)a2 = ((uint64_t)this->f0x8_8 << 3) + 7;
    return a2;
}

void sub_1445af9e0(struct s_1445af9e0_0 *a1, struct s_1445af9e0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v11;
    int8_t v3;
    uint8_t v4;
    uint32_t v7, v8, v9, v10, v12, v13, v14, v15;

    v1 = a1->f0x10_64;
    if (a1->f0x18_32 != 0) {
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
    if ((v4 & 0x40) != 0) {
        v6 = sub_1453bfe70(a1, (uint32_t)v5);
        v7 = (uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f);
        v8 = (uint32_t)(uint8_t)((uint32_t)v5 - 1) & 0x1f;
        a2->f0x0_f32 = (float)(int32_t)((lshr32((uint32_t)v6, v8) & 1 ? v7 : 0) | (uint32_t)v6) * 0.00390625f;
        v9 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x4_f32 = (float)(int32_t)((lshr32(v9, v8) & 1 ? v7 : 0) | v9) * 0.00390625f;
        v10 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x8_f32 = (float)(int32_t)((lshr32(v10, v8) & 1 ? v7 : 0) | v10) * 0.00390625f;
    } else {
        a2->f0x0_64 = 0x3f8000003f800000;
        a2->f0x8_32 = 0x3f800000;
    }
    a2->f0xc_32 = 0x3f800000;
    if (v3 < 0) {
        v11 = sub_1453bfe70(a1, (uint32_t)v5);
        v12 = (uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f);
        v13 = (uint32_t)(uint8_t)((uint32_t)v5 - 1) & 0x1f;
        a2->f0x10_f32 = (float)(int32_t)((lshr32((uint32_t)v11, v13) & 1 ? v12 : 0) | (uint32_t)v11);
        v14 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x14_f32 = (float)(int32_t)((lshr32(v14, v13) & 1 ? v12 : 0) | v14);
        v15 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v5);
        a2->f0x18_f32 = (float)(int32_t)((lshr32(v15, v13) & 1 ? v12 : 0) | v15);
        a2->f0x1c_32 = 0x3f800000;
    } else {
        *(uint128_u *)&a2->f0x10_32 = 0;
    }
    sub_1402bc7b0(a2); return;
}
