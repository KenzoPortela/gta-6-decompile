#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_1442d3d10(struct class_1462f7170 *a1, uint64_t a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v22;
    uint64_t v2, v3, v5, v13, v17, v26, v28, v30;
    uint32_t v4, v31;
    v256_t v6, v7, v8, v9, v10, v11;
    uint16_t v12, v29;
    struct s_1442d3d10_35 *v14, *v16;
    void *v15, *v20;
    int64_t v18;
    struct s_1442d3d10_34 *v19;
    uint128_t v21, v23, v24, v27;
    struct s_144fac560_0 *v25;
    uint64_t local_e18;
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a6;
    v2 = a5;
    local_e18 = a2;
    v3 = (v1 & 2) == 0 ? (uint64_t)0x2004003e84 : 0x4002084;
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
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, &local_dd8[40], v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_dd8[1096];
        v7 = *(v256_u *)&local_dd8[1128];
        v8 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1056] = v6;
        v9 = *(v256_u *)&local_dd8[1184];
        v10 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v8;
        *(v256_u *)local_428 = v9;
        *(v256_u *)&local_428[32] = v10;
        v11 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)local_e10 = v2;
    *(uint128_u *)&local_e10[8] = 0;
    *(uint64_u *)&local_e10[24] = 0x1ffffffff;
    *(uint32_u *)&local_e10[32] = 0;
    *(uint8_t *)&local_e10[36] = 0;
    *(ptr_u *)&local_428[376] = local_e10;
    if (v2 == 0) {
        sub_144ec6720();
        v12 = *(uint16_u *)&local_e10[28];
        v13 = (uint32_t)v12 << 6;
        v14 = (struct s_1442d3d10_35 *)sub_144f97130(v13);
        if (v12 != 0 && v14 != NULL) {
            v15 = ((char *)((void *)v14)) + v13;
            v16 = v14;
            do {
                *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                v16->f0x20_64 = 0xffffffff00000000;
                v16->f0x28_16 = 0xffff;
                v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
            } while (v16 != v15);
        }
        *(ptr_u *)local_e10 = v14;
        sub_144ec6670();
        *(uint8_t *)&local_e10[36] = 1;
        v2 = *(uint64_u *)local_e10;
        v17 = *(uint64_u *)local_8c8;
        v18 = *(uint16_u *)&local_e10[28];
    } else {
        v17 = (uint64_t)local_428;
        v18 = 1;
    }
    sub_144f65500(((struct class_146208640 *)(v17)), ((void *)(v2)), v18, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e10;
    v19 = (struct s_1442d3d10_34 *)sub_144febb80(local_8c8);
    v20 = (void *)local_e18;
    v21 = (uint32_t)a4;
    v22 = a6;
    v19->f0x60_8 = v22 & 1;
    v23 = *(uint128_t *)v20;
    v24 = *(uint128_t *)a3;
    local_de8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v23;
    *(uint128_t *)&local_dd8[16] = v24;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v19, local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    *(uint64_u *)&local_8a0[1096] = v3;
    *(uint8_t *)&local_8a0[1124] = 14;
    if (a1 == NULL) {
        v25 = NULL;
    } else {
        v25 = (struct s_144fac560_0 *)((struct class_1462f7170 *)(a1))->vf31();
    }
    v26 = (v22 & 2) == 0 ? (uint64_t)0xc0000 : 0x20000c1e00;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v25, 0, ((uint64_t)&local_de8 & 0xffffffffffff0000) | 0xffff,   &v27);
    *(uint32_u *)&local_8a0[1120] = v27;
    *(uint64_u *)&local_8a0[1112] = v26;
    *(uint64_u *)&local_dd8[192] = 0;
    *(v256_u *)&local_dd8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    v28 = sub_141825c70(((struct s_1400016d0_33 *)(a1)), local_dd8);
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_dd8, (uint32_t)v28, 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v29 = *(uint16_u *)&local_e10[30];
    sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v30 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_428[384] = 6;
    v31 = ((uint64_t)local_dd8 & 0xffffffffffffff00) | (uint8_t)(v29 != 0);
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v31;
}
