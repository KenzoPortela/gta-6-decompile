#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054f830.h"
#include "unsorted/140049600.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/141829f20.h"
#include "unsorted/143120880.h"
#include "unsorted/1451b9ca0.h"

struct class_1466aadb0 *class_1466aadb0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v9;
    uint64_t v3;
    float v4, v6;
    uint128_t v5, v7;
    void *v8, *v10, *v11;
    uint128_t local_78;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466aadb0_vtbl *)((void *)&g_1466aadb0));
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    this->f0x270_64 = 0x1ffffffff;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0x1ffffffff;
    this->f0x2a0_32 = 0;
    this->f0x2a4_8 = 0;
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_64 = 0;
    this->f0x330_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    this->f0x334_f32 = a4;
    this->f0x338_32 = 0;
    this->f0x33c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_32 = a3;
    v2 = *(uint32_u *)&g_149fefec0;
    this->f0x380_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x384_32 = v2;
    this->f0x388_32 = 0;
    this->f0x38c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 925) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3c0_32 = 0;
    this->f0x3c4_64 = 0x3f800000;
    this->f0x3cc_8 = 0;
    memset(((char *)((void *)this)) + 984, 0, 408);
    this->f0x400_32 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    this->f0x560_16 = 0;
    this->f0x3d0_64 = (uint64_t)&g_1466c7280;
    this->f0x580_64 = 0;
    this->f0x590_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1460) = v256(0, 0, 0, 0);
    this->f0x5d4_64 = 0xbf800000;
    this->f0x5dc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1504) = 0;
    this->f0x5f0_32 = 0;
    this->f0x5f4_64 = 0x3f800000;
    this->f0x5fc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1549) = 0;
    sub_141829f20(((struct s_1404750c0_0 *)(((char *)((void *)this)) + 1568)));
    sub_143120880(((struct s_1416f8600_0 *)(((char *)((void *)this)) + 1840)));
    this->f0x870_64 = 0x3f8000003f800000;
    this->f0x878_32 = 0xbf800000;
    this->f0x87c_8 = 0;
    this->f0x888_32 = 0;
    v3 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    this->f0x880_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2192) = 0;
    this->f0x8a0_32 = 0;
    this->f0x8a4_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ff;
    if (*(int64_u *)&g_14a955048 >= 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x8000000000000000;
    }
    if (*(int64_u *)&g_14a9550c8 >= 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x8000000000000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    if ((this->f0x368_8 & 1) != 0) {
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + a4, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        this->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
        this->f0x590_32 = 0x1ffff;
        v8 = ((char *)((void *)this)) + 1456;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
            *(uint128_t *)v8 = 0;
        }
        this->f0x614_32 = 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 272);
    v9 = this->f0x404_32;
    this->f0x404_32 = v9 + 1;
    v10 = ((char *)((void *)this)) + (uint64_t)v9 * 80;
    v11 = ((char *)(v10)) + 1088;
    *(v256_u *)(((char *)(v10)) + 1048) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v10)) + 1080) = 0;
    *(ptr_u *)(((char *)(v10)) + 1040) = (void *)&g_1466c7008;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    sub_1451b9ca0(v11, &local_78);
    return this;
}
