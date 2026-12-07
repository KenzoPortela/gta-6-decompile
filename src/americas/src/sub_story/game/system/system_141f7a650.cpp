#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7a650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453febc0.h"

int32_t class_1461f6980::vf2(struct s_14012fcd0_2 *a2)
{
    void *v1, *v19;
    uint128_t v2, v11;
    uint32_t v3;
    uint64_t v4, v14, v15, v17, v21, v22;
    v256_t v5, v6, v7, v8, v9, v10, v13;
    struct s_141f7a650_33 *v12;
    uint16_t v16;
    struct s_141f7a650_36 *v18, *v20;
    uint8_t local_e18[32];
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1256];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    local_df8 = *(uint128_t *)(((char *)((void *)this)) + 80);
    local_de8 = v2;
    if ((uint8_t)sub_1453febc0(&local_de8, &local_df8) == 0) {
        return 0;
    }
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1296);
    } else {
        v3 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_da0, v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1088];
        v7 = *(v256_u *)&local_da0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_da0[1101];
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1056] = v5;
        v8 = *(v256_u *)&local_da0[1144];
        v9 = *(v256_u *)&local_da0[1176];
        *(v256_u *)&local_890[1024] = v7;
        *(v256_u *)local_418 = v8;
        *(v256_u *)&local_418[32] = v9;
        v10 = *(v256_u *)&local_da0[1224];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_418[80] = v10;
    }
    *(ptr_u *)local_8b8 = local_418;
    v11 = this->f0x80_32;
    *(v256_u *)local_e18 = *(v256_u *)v1;
    v12 = (struct s_141f7a650_33 *)sub_144febb80(local_8b8);
    v13 = *(v256_u *)local_e18;
    local_dd8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(v256_u *)local_dc8 = v13;
    sub_1453159b0(v12, local_dc8, &local_dd8);
    v12->f0x60_8 = 1;
    v14 = *(uint64_u *)local_8b8 + 31;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
    *(uint64_u *)&local_890[1104] = 2560;
    *(uint64_u *)&local_890[1096] = 0x80040002044;
    *(uint64_u *)&local_890[1112] = 0x24800c1c00;
    sub_1400d0320(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    *(ptr_u *)&local_418[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 16)));
    }
    v15 = this->f0x10_64;
    if (v15 == 0) {
        sub_144ec6720();
        v16 = this->f0x2c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_141f7a650_36 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        this->f0x10_64 = (uint64_t)v18;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v15 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v15)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)this)) + 16;
    v21 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), a2->f0x8_32);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v22 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v21;
}
