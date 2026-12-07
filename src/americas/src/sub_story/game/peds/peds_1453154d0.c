#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453154d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/network/network_1441fa860.h"
#include "americas/src/sub_story/game/network/network_1441fa950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b61d0.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

void sub_1453154d0(struct s_1453154d0_0 *a1)
{
    struct s_1400d0320_1 *v1;
    struct s_1453154d0_32 *v2;
    uint32_t v3, v14, v16, v19;
    uint64_t v4, v25, v27, v29, v36;
    v256_t v5, v6, v7, v8, v9, v10;
    uint8_t v11;
    struct s_1453154d0_35 *v12;
    struct s_1400d0320_1 *v13;
    void *v15, *v17, *v24, *v31, *v35;
    struct s_1400d0320_1 *v18;
    struct s_1453154d0_33 *v20;
    uint16_t v21, v28;
    uint128_t v22, v33, v34;
    struct s_1405ca470_2 *v23;
    struct s_1453154d0_36 *v26;
    struct s_1453154d0_38 *v30, *v32;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1240];

    v1 = (struct s_1400d0320_1 *)sub_14520d610();
    v2 = (struct s_1453154d0_32 *)sub_1453159d0();
    if (*(uint8_t *)(a1->f0x8_64 + 51) == 1 && (int8_t)v2->f0x80_8 > -1) {
        return;
    }
    sub_1453b61d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405ca730(a1, &local_e18, v1, sub_144f96b80());
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    sub_1405ca410(local_578);
    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
        memcpy(local_de8, local_578, 1280);
    } else {
        v3 = *(uint32_u *)&local_578[36];
        *(v256_u *)local_de8 = *(v256_u *)local_578;
        *(uint64_u *)&local_de8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_de8[32] = v3;
            }
            memcpy(local_dc0, local_550, v4);
            *(uint32_u *)&local_de8[36] = v3;
        }
        v5 = *(v256_u *)&local_550[1024];
        v6 = *(v256_u *)&local_550[1101];
        v7 = *(v256_u *)&local_550[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_550[1056];
        v8 = *(v256_u *)&local_550[1144];
        *(v256_u *)&local_dc0[1101] = v6;
        *(v256_u *)&local_dc0[1088] = v7;
        *(v256_u *)&local_dc0[1024] = v5;
        v9 = *(v256_u *)&local_550[1176];
        *(v256_u *)local_948 = v8;
        v10 = *(v256_u *)&local_550[1208];
        *(v256_u *)&local_948[32] = v9;
        *(v256_u *)&local_948[64] = v10;
    }
    *(ptr_u *)local_de8 = local_948;
    *(uint64_u *)&local_dc0[1096] = a1->f0x70_64;
    *(uint32_u *)&local_7b8[568] = 256;
    v11 = *(uint8_t *)&local_948[31] & 0xdc;
    *(uint64_u *)&local_948[8] = sub_1452b3730(256);
    *(uint8_t *)&local_948[31] = v11 | 0x22;
    sub_1400d0320(local_de8, v1, 0);
    v12 = (struct s_1453154d0_35 *)sub_1453159d0();
    if (*(uint8_t *)(a1->f0x8_64 + 51) == 1 && v12->f0x44_32 == 1) {
        v13 = (struct s_1400d0320_1 *)sub_145ec0e50(v12->f0x40_32);
        if (v13 != NULL) {
            sub_1400d0320(local_de8, v13, 0);
            v14 = *(uint32_u *)(sub_145ec0e50(v12->f0x40_32) + 156);
            sub_1441fa860(local_de8, v14);
        }
    }
    if (a1->f0x54_32 != 0) {
        v15 = (void *)a1 + 80;
        v16 = 0;
        for (;;) {
            v17 = (void *)(a1->f0x58_64 + ((uint64_t)v16 << 4));
            v18 = *(ptr_u *)(v17 + 8);
            if (v18 == NULL) {
                v16 = v16 - 1;
                sub_1441fa950(v15, v17);
            } else {
                sub_1400d0320(local_de8, v18, 0);
            }
            v19 = v16 + 1;
            if (v19 >= a1->f0x54_32) break;
            v16 = v19;
        }
    }
    v20 = (struct s_1453154d0_33 *)a1->f0x8_64;
    v21 = v20->f0x20_16;
    if (v21 != 0) {
        v22 = local_e18;
        v23 = (struct s_1405ca470_2 *)v20->f0x18_64;
        v24 = (void *)v23 + (uint64_t)v21 * 12;
        v25 = 0;
        do {
            local_e08 = v22;
            sub_1405ca470(a1, &local_e28, v23, &local_e08);
            v26 = *(ptr_u *)(a1->f0x48_64 + (v25 << 3));
            if (v26 == NULL) goto continue_b19;
            *(uint128_t *)v26 = local_e28;
            *(uint128_t *)((void *)v26 + 16) = local_e18;
            *(ptr_u *)&local_948[376] = (void *)v26 + 32;
            if (v26->f0x40_32 == 3) {
                sub_144e710b0((void *)v26 + 32);
            }
            v27 = v26->f0x20_64;
            if (v27 == 0) {
                sub_144ec6720();
                v28 = v26->f0x3c_16;
                v29 = (uint32_t)v28 << 6;
                v30 = (struct s_1453154d0_38 *)sub_144f97130(v29);
                if (v28 != 0 && v30 != NULL) {
                    v31 = (void *)v30 + v29;
                    v32 = v30;
                    do {
                        *(v256_u *)((void *)v32 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v32 = v256(0, 0, 0, 0);
                        v32->f0x20_64 = 0xffffffff00000000;
                        v32->f0x28_16 = 0xffff;
                        v32 = (void *)v32 + 64;
                    } while (v32 != v31);
                }
                v26->f0x20_64 = (uint64_t)v30;
                sub_144ec6670();
                v26->f0x44_8 = 1;
                v27 = v26->f0x20_64;
            }
            sub_144f65500(*(uint64_u *)local_de8, v27, v26->f0x3c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_de8 + 16) = (void *)v26 + 32;
            v33 = local_e28;
            v34 = *(uint32_u *)(a1->f0x8_64 + 44);
            v35 = (void *)sub_144febb80(local_de8);
            *(uint128_t *)local_578 = v22;
            local_df8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            *(uint128_t *)&local_578[16] = v33;
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v35, local_578, &local_df8, 0);
            sub_1400d0610(local_de8, 1);
        continue_b19:
            v23 = (void *)v23 + 12;
            v25 = v25 + 1;
        } while (v23 != v24);
    }
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v36 = *(uint64_u *)&local_948[392];
    if ((uint64_t)local_7b8 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    sub_144f67c80(local_de8);
    return;
}
