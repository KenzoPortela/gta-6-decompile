#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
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
#include "americas/src/sub_story/game/camera/camera_1453fec30.h"

int32_t class_1461f7420::vf2(struct s_140862b80_1 *a2)
{
    void *v1, *v20;
    uint128_t v2, v13;
    uint8_t v3;
    uint64_t v4, v6, v16, v18, v22, v23;
    uint32_t v5;
    v256_t v7, v8, v9, v10, v11, v12, v15;
    struct s_140862b80_33 *v14;
    uint16_t v17;
    struct s_140862b80_35 *v19, *v21;
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    local_e08 = *(uint128_t *)(((char *)((void *)this)) + 80);
    local_df8 = v2;
    if ((uint8_t)sub_1453febc0(&local_df8, &local_e08) == 0) {
        return 0;
    }
    v3 = this->f0x84_8;
    v4 = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, v3 & 1, (v3 & 2) >> 1);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v5 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_db0, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_db0[1056];
        v8 = *(v256_u *)&local_db0[1088];
        v9 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1056] = v7;
        v10 = *(v256_u *)&local_db0[1144];
        v11 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v9;
        *(v256_u *)local_428 = v10;
        *(v256_u *)&local_428[32] = v11;
        v12 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v12;
    }
    *(ptr_u *)local_8c8 = local_428;
    v13 = this->f0x80_32;
    *(v256_u *)local_e28 = *(v256_u *)v1;
    v14 = (struct s_140862b80_33 *)sub_144febb80(local_8c8);
    v15 = *(v256_u *)local_e28;
    local_de8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(v256_u *)local_dd8 = v15;
    sub_1453159b0(v14, local_dd8, &local_de8);
    v14->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v4 | 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1c00;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    *(ptr_u *)&local_428[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 16)));
    }
    v16 = this->f0x10_64;
    if (v16 == 0) {
        sub_144ec6720();
        v17 = this->f0x2c_16;
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_140862b80_35 *)sub_144f97130(v18);
        if (v17 != 0 && v19 != NULL) {
            v20 = ((char *)((void *)v19)) + v18;
            v21 = v19;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while (v21 != v20);
        }
        this->f0x10_64 = (uint64_t)v19;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v16 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v16)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)this)) + 16;
    v22 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v23 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v22;
}
