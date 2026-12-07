#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/renderer/renderer_141829f20.h"
#include "americas/src/sub_story/game/script/script_143120880.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

struct class_1466aadb0 *class_1466aadb0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v4, v5;
    float v6, v8;
    uint128_t v7, v9;
    void *v10, *v12, *v13;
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
        v4 = atomic_or64((uint64_t)&g_14a955048, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550c8 >= 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550c8, 0x8000000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    if ((this->f0x368_8 & 1) != 0) {
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + a4, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
        this->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32));
        this->f0x590_32 = 0x1ffff;
        v10 = ((char *)((void *)this)) + 1456;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
            *(uint128_t *)v10 = 0;
        }
        this->f0x614_32 = 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 272);
    v11 = this->f0x404_32;
    this->f0x404_32 = v11 + 1;
    v12 = ((char *)((void *)this)) + (uint64_t)v11 * 80;
    v13 = ((char *)(v12)) + 1088;
    *(v256_u *)(((char *)(v12)) + 1048) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v12)) + 1080) = 0;
    *(ptr_u *)(((char *)(v12)) + 1040) = (void *)&g_1466c7008;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    sub_1451b9ca0(v13, &local_78);
    return this;
}
