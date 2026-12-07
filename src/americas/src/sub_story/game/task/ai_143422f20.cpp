#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144425b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"

void class_1464025a0::vf4(void *a2)
{
    struct s_143422f20_32 *v1;
    struct s_1406b8d70_0 *v2;
    uint128_t v3, v7, v9, v12, v13, v14, v15, v16, v17, v26;
    uint64_t v4, v5, v19, v28, v29, v30, v31, v33, v38;
    float v6, v8, v10;
    uint32_t v11, v18;
    v256_t v20, v21, v22, v23, v24, v25;
    struct s_143422f20_37 *v27, *v34, *v36;
    uint16_t v32;
    void *v35;
    struct s_143422f20_36 *v37;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    local_e58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e58, &local_e48);
    v3 = sub_1409112e0(v1);
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = as_f32((uint32_t)v3) + *(float_u *)(g_1461709b0 + ((uint64_t)(((uint32_t)v5 & 0x7fff) < 0x3fff) << 2));
    v7 = insert128(v3, as_u32(v6), 0, 32);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v6, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v1->f0x9c_32;
    v12 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v13 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), v7, v12), v12);
    local_e68 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v14 = sub_144425bc0(&local_e68, v11);
    sub_1453e1710(local_e28, v13, insert128(v14, as_u32(as_f32((uint32_t)v14) * 0.017453292f), 0, 32), &local_e48);
    v15 = *(uint128_t *)&local_e28[16];
    v16 = v_fadd32x4(local_e48, u128(0x3f800000, 0x0));
    v17 = *(uint32_u *)(((char *)(sub_1406b8d70(v2))) + 324);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v18 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            if (v18 >= 257) {
                *(uint32_u *)&local_8d8[32] = v18;
            }
            memcpy(local_8b0, local_dc0, v19);
            *(uint32_u *)&local_8d8[36] = v18;
        }
        v20 = *(v256_u *)&local_dc0[1056];
        v21 = *(v256_u *)&local_dc0[1088];
        v22 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v21;
        *(v256_u *)&local_8b0[1056] = v20;
        v23 = *(v256_u *)&local_dc0[1144];
        v24 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v22;
        *(v256_u *)local_438 = v23;
        *(v256_u *)&local_438[32] = v24;
        v25 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v25;
    }
    v26 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15, v16);
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = 0x20021c4;
    *(uint64_u *)&local_8b0[1112] = 0x40000;
    *(ptr_u *)&local_438[376] = ((char *)((void *)this)) + 24;
    if (this->f0x38_32 == 3) {
        sub_144e71130(this->f0x30_32);
        this->f0x36_16 = 0;
        this->f0x38_32 = 0;
        v27 = (struct s_143422f20_37 *)this->f0x18_64;
        if (v27 == NULL) goto L_b18;
        memset(v27, 0, (uint32_t)this->f0x34_16 << 6);
        if (this->f0x34_16 != 0) {
            v28 = 0;
            v29 = 42;
            do {
                v28 = v28 + 1;
                v30 = this->f0x18_64 + v29;
                *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                *(uint8_t *)v30 = 0;
                *(uint16_u *)(v30 - 2) = 0xffff;
                v29 = v29 + 64;
            } while (v28 < this->f0x34_16);
        }
    }
    v31 = this->f0x18_64;
    if (v31 == 0) {
    L_b18:
        sub_144ec6720();
        v32 = this->f0x34_16;
        v33 = (uint32_t)v32 << 6;
        v34 = (struct s_143422f20_37 *)sub_144f97130(v33);
        if (v32 != 0 && v34 != NULL) {
            v35 = ((char *)((void *)v34)) + v33;
            v36 = v34;
            do {
                *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v36 = v256(0, 0, 0, 0);
                v36->f0x20_64 = 0xffffffff00000000;
                v36->f0x28_16 = 0xffff;
                v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
            } while (v36 != v35);
        }
        this->f0x18_64 = (uint64_t)v34;
        sub_144ec6670();
        this->f0x3c_8 = 1;
        v31 = this->f0x18_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v31)), this->f0x34_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)this)) + 24;
    v37 = (struct s_143422f20_36 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v16;
    *(uint128_t *)&local_de8[16] = v26;
    local_e38 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v37, local_de8, &local_e38, 0);
    v37->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v26;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v38 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v38 && v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}
