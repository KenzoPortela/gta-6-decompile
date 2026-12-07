#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447e110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_14447e110(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v12, v13;
    struct s_1400d0320_1 *v2;
    uint32_t v3, v11;
    uint64_t v4, v15, v17, v18;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v14;
    struct s_14447e110_33 *v16;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1133];
    uint8_t local_928[400];
    uint8_t local_798[572];
    uint8_t local_558[40];
    uint8_t local_530[1224];

    v1 = *(uint128_t *)a4;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_dc8 = v1;
        *(uint64_u *)&local_dc8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1400d0320_1 *)sub_1407ba630(local_dc8);
        } else {
            v2 = NULL;
        }
    }
    *(uint32_u *)&local_928[368] = 0;
    *(uint128_u *)&local_928[376] = 0;
    *(ptr_u *)&local_928[392] = local_798;
    *(uint32_u *)&local_928[384] = 6;
    *(uint64_u *)&local_798[48] = 128;
    *(uint32_u *)&local_798[568] = 0;
    sub_1451ae520(local_558);
    if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
        memcpy(local_dc8, local_558, 1264);
    } else {
        v3 = *(uint32_u *)&local_558[36];
        *(v256_u *)local_dc8 = *(v256_u *)local_558;
        *(uint64_u *)&local_dc8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_dc8[32] = v3;
            }
            memcpy(local_da0, local_530, v4);
            *(uint32_u *)&local_dc8[36] = v3;
        }
        v5 = *(v256_u *)&local_530[1024];
        v6 = *(v256_u *)&local_530[1101];
        v7 = *(v256_u *)&local_530[1088];
        *(v256_u *)&local_da0[1056] = *(v256_u *)&local_530[1056];
        v8 = *(v256_u *)&local_530[1144];
        *(v256_u *)&local_da0[1101] = v6;
        *(v256_u *)&local_da0[1088] = v7;
        *(v256_u *)&local_da0[1024] = v5;
        v9 = *(v256_u *)&local_530[1176];
        *(v256_u *)local_928 = v8;
        v10 = *(v256_u *)&local_530[1192];
        *(v256_u *)&local_928[32] = v9;
        *(v256_u *)&local_928[48] = v10;
    }
    v11 = a5;
    *(ptr_u *)local_dc8 = local_928;
    v12 = *(uint128_t *)a2;
    v13 = *(uint128_t *)a1;
    v14 = (void *)sub_144febb80(local_dc8);
    local_de8 = v12;
    local_dd8 = v13;
    sub_1451ae4b0(v14, &local_dd8, &local_de8);
    if (v2 != NULL) {
        sub_144f64030(local_dc8, v2, 0);
    }
    *(uint64_u *)&local_da0[1104] = 0x1000000;
    *(uint64_u *)&local_da0[1096] = sub_1456c3510(a3);
    v15 = sub_1456c3500(v11);
    *(uint32_u *)&local_798[568] = v15;
    v16 = *(ptr_u *)local_dc8;
    v16->f0x1f_8 = v16->f0x1f_8 & 0xfc;
    v16->f0x8_64 = sub_1452b3730((uint32_t)v15);
    v17 = sub_1404a9130(local_dc8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint64_u *)&local_798[48] = 128;
    *(uint32_u *)&local_928[388] = 0;
    v18 = *(uint64_u *)&local_928[392];
    if ((uint64_t)local_798 != v18 && v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_928[384] = 6;
    *(uint64_u *)&local_928[392] = 0;
    sub_144f67c80(local_dc8);
    return v17;
}
