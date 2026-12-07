#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fa510.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

uint128_t class_14662c150::vf1()
{
    void *v1;
    struct s_1420fa510_33 *v2;
    struct s_140891d20_0 *v3;
    uint128_t v4, v5;
    float v6;
    v256_t v7;

    v1 = ((char *)((void *)this)) + 1336;
    v2 = ((struct s_1420fa510_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v2 == NULL) {
        sub_140891d20(((struct s_140223560_0 *)(v1)), 1.0f, 0.0005f, 1);
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1356)), 0.001f, 0.001f, 1);
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1376)), 0.000125f, 0.0001f, 1);
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1396)), 0.0005f, 0.0004f, 1);
        v3 = ((struct s_140223560_0 *)(((char *)((void *)this)) + 1416));
        v4 = 0x3a03126f;
        v5 = 0x39d1b717;
    } else {
        sub_140891d20(((struct s_140223560_0 *)(v1)), 1.0f, 1.0f / f32_max_x86((float)(int64_t)(uint64_t)v2->f0x10c_32, 1.0f), 1);
        v6 = 1.0f / (float)(int64_t)(uint64_t)v2->f0x108_32;
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1356)), v6, v6, 1);
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1376)), 1.0f / (float)(int64_t)(uint64_t)v2->f0x100_32, 1.0f / (float)(int64_t)(uint64_t)v2->f0x104_32, 1);
        sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1396)), 4.0f / (float)(int64_t)(uint64_t)v2->f0x100_32, 4.0f / (float)(int64_t)(uint64_t)v2->f0x104_32, 1);
        v3 = ((struct s_140223560_0 *)(((char *)((void *)this)) + 1416));
        v4 = insert128(0x40800000, as_u32(4.0f / (float)(int64_t)(uint64_t)v2->f0x100_32), 0, 32);
        v5 = insert128(0x40800000, as_u32(4.0f / (float)(int64_t)(uint64_t)v2->f0x104_32), 0, 32);
    }
    sub_140891d20(v3, v4, v5, 1);
    sub_140191e10(this, 0);
    v7 = *(v256_t *)&g_14617db80;
    this->f0x80_32 = 3;
    this->f0x600_64 = 0xc2c80000c2c80000;
    this->f0x624_32 = 0xc2c80000;
    this->f0x644_16 = 0;
    this->f0x638_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1576) = 0;
    this->f0x654_32 = 0x3f800000;
    this->f0x63c_64 = 0;
    this->f0x64c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1480) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0;
    this->f0xad4_32 = 0;
    this->f0xad8_8 = 0;
    this->f0x5fc_8 = 0;
    this->f0x5d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1500) = v7;
    this->f0x59c_8 = 0;
    this->f0xadc_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1624) = 0;
    return 0;
}
