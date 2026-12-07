#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143406a00.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f63b60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64050.h"
#include "americas/src/sub_story/game/peds/peds_144f64110.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"

void sub_143406a00(struct class_146401e50 *a1, struct s_143406a00_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    struct s_143406a00_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v8, v10;
    uint128_t v4, v6, v7;
    bool v9;
    uint64_t v11, v20;
    v256_t v12, v13, v14, v15, v16, v17;
    void *v18;
    struct s_144f64110_3 *v19;
    uint64_t local_e48;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_143406a00_32 *)a5;
    v2 = a7;
    v3 = a6;
    local_e40 = (uint64_t)a4;
    local_e48 = (uint64_t)a3;
    v4 = (uint128_t)v1->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v2 != 0) {
        v5 = 0x3ca3d70a;
    } else {
        v5 = 0x3d23d70a;
    }
    v6 = v_shuffle32x4(v4, (uint128_t)v1->f0x0_32, -1, -1, 4, -1);
    v7 = v1->f0x8_32;
    v8 = v3 + 2;
    v9 = 1e-5f < a2->f0xf4_f32;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v10 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_8f8[32] = v10;
            }
            memcpy(local_8d0, local_de0, v11);
            *(uint32_u *)&local_8f8[36] = v10;
        }
        v12 = *(v256_u *)&local_de0[1056];
        v13 = *(v256_u *)&local_de0[1088];
        v14 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v13;
        *(v256_u *)&local_8d0[1056] = v12;
        v15 = *(v256_u *)&local_de0[1144];
        v16 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v14;
        *(v256_u *)local_458 = v15;
        *(v256_u *)&local_458[32] = v16;
        v17 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v17;
    }
    *(ptr_u *)local_8f8 = local_458;
    sub_1400d0240(a1, local_8f8, a2);
    v18 = (void *)a1 + 672;
    sub_144f64050(v18, v8);
    local_e18 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    local_e28 = v_shuffle32x4(v4, v4, -1, -1, 4, -1);
    local_e38 = v6;
    v19 = (struct s_144f64110_3 *)sub_144f63b60(v18, v8, 0);
    sub_144f64110(a2, local_e48 + 8, local_e40, v19, local_8f8, &local_e38, &local_e28, &local_e18, ~(int32_t)-(int32_t)v9 & v5, a8);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v20 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}
