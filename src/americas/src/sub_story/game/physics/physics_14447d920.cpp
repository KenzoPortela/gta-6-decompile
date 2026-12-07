#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14447d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_14447d920(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v25;
    struct class_14667b090 *v2, *v28;
    bool v3;
    void *v5;
    struct s_1400d0320_1 *v11;
    uint32_t v12, v24, v29, v30, v31;
    uint64_t v13, v17, v32, v34, v35;
    v256_t v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_14447d920_33 *v23;
    struct s_14017dc60_0 *v26;
    struct s_14447d920_34 *v27;
    struct s_14447d920_35 *v33;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_ef8[40];
    uint8_t local_ed0[1320];
    uint8_t local_9a8[183];
    uint8_t local_8e8[1173];
    uint8_t local_448[176];
    uint8_t local_398[224];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a2;
    v2 = (struct class_14667b090 *)sub_144f97130(112);
    v3 = v2 == NULL;
    if (!v3) {
        local_f08 = v_fmax_x86_32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        ((struct class_14667b090 *)(v2))->ctor(&local_f08);
    }
    v4 = *(uint128_t *)a3;
    v5 = (void *)a6;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        local_f28 = 0;
        local_f18 = v4;
        sub_141b3aea0(local_8e8, &local_f18, a4, &local_f28);
        v6 = *(uint128_t *)local_8e8;
        v7 = *(uint128_t *)&local_8e8[16];
        v8 = *(uint128_t *)&local_8e8[32];
    } else {
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    }
    v9 = *(uint128_u *)v5;
    v10 = *(uint128_t *)a1;
    if (v9 == 0) {
        v11 = NULL;
    } else {
        *(uint64_u *)local_8e8 = v9;
        *(uint64_u *)&local_8e8[8] = (uint64_t)(v9 >> 64);
        if ((uint64_t)v9 != 0) {
            v11 = (struct s_1400d0320_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_8e8)));
        } else {
            v11 = NULL;
        }
    }
    *(uint32_u *)&local_398[192] = 0;
    *(uint128_u *)&local_398[200] = 0;
    *(ptr_u *)&local_398[216] = local_2b8;
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_ef8)));
    if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
        memcpy(local_8e8, local_ef8, 1552);
    } else {
        v12 = *(uint32_u *)&local_ef8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_ef8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8e8[32] = v12;
            }
            memcpy(&local_8e8[40], local_ed0, v13);
            *(uint32_u *)&local_8e8[36] = v12;
        }
        v14 = *(v256_u *)&local_ed0[1024];
        v15 = *(v256_u *)&local_ed0[1101];
        v16 = *(v256_u *)&local_ed0[1088];
        v17 = *(uint64_u *)&local_ed0[1176];
        *(v256_u *)&local_8e8[1096] = *(v256_u *)&local_ed0[1056];
        v18 = *(v256_u *)&local_ed0[1144];
        *(v256_u *)&local_8e8[1141] = v15;
        *(v256_u *)&local_8e8[1128] = v16;
        *(v256_u *)&local_8e8[1064] = v14;
        v19 = *(v256_u *)&local_ed0[1192];
        *(uint64_u *)&local_448[32] = v17;
        *(v256_u *)local_448 = v18;
        v20 = *(v256_u *)&local_ed0[1224];
        *(v256_u *)&local_448[48] = v19;
        v21 = *(v256_u *)&local_ed0[1256];
        *(v256_u *)&local_448[80] = v20;
        v22 = *(v256_u *)&local_ed0[1288];
        *(v256_u *)&local_448[112] = v21;
        *(v256_u *)&local_448[144] = v22;
        memcpy(local_398, local_9a8, 144);
        v23 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_9a8[144]));
        *(ptr_u *)&local_398[144] = v23;
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x3c_32, 1);
        }
        v25 = *(uint128_u *)&local_9a8[152];
        *(uint128_u *)&local_398[167] = *(uint128_u *)&local_9a8[167];
        *(uint128_u *)&local_398[152] = v25;
    }
    v26 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_9a8[144]));
    *(ptr_u *)local_8e8 = local_448;
    if (v26 != NULL) {
        sub_14017dc60(v26, 1);
    }
    v27 = (struct s_14447d920_34 *)sub_144febb80(local_8e8);
    v28 = (struct class_14667b090 *)v27->f0x140_64;
    if (v28 != v2) {
        if (!v3) {
            v29 = atomic_add32((uint64_t)&v2->f0x3c_32, 1);
        }
        if (v28 != NULL) {
            sub_14017dc60(((struct s_14002eb40_35 *)(v28)), 1);
        }
        v27->f0x140_64 = (uint64_t)v2;
    }
    v30 = a7;
    v31 = a5;
    if (v11 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v11, 0);
    }
    *(uint128_t *)(((char *)((void *)v27)) + 112) = v6;
    *(uint128_t *)(((char *)((void *)v27)) + 128) = v7;
    *(uint128_t *)(((char *)((void *)v27)) + 144) = v8;
    *(uint128_t *)(((char *)((void *)v27)) + 160) = v10;
    *(uint128_t *)(((char *)((void *)v27)) + 48) = v6;
    *(uint128_t *)(((char *)((void *)v27)) + 64) = v7;
    *(uint128_t *)(((char *)((void *)v27)) + 80) = v8;
    *(uint128_t *)(((char *)((void *)v27)) + 96) = v10;
    v27->f0x15c_32 = 0;
    *(uint64_u *)&local_8e8[1144] = 0x1000000;
    *(uint64_u *)&local_8e8[1136] = sub_1456c3510(v31);
    v32 = sub_1456c3500(v30);
    *(uint32_u *)&local_2b8[568] = v32;
    v33 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8e8));
    v33->f0x1f_8 = v33->f0x1f_8 & 0xfc;
    v33->f0x8_64 = sub_1452b3730((uint32_t)v32);
    v34 = sub_1404a9130(((struct s_140095710_0 *)(local_8e8)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_14017dc60(((struct s_14002eb40_35 *)(v2)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_398[212] = 0;
    v35 = *(uint64_u *)&local_398[216];
    if ((uint64_t)local_2b8 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_398[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v34;
}
