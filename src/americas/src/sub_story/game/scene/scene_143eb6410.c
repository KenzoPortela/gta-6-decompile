#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143eb6410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int8_t sub_143eb6410(struct s_143eb6410_0 *a1, void *a2)
{
    struct s_143eb6410_32 *v1;
    uint64_t v2, v4, v14;
    uint32_t v3;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12;
    void *v13;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = (struct s_143eb6410_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x50_64;
        if (((uint8_t)v2 & 0x20) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1451f9a70(v2) != 0) {
            return 1;
        }
    }
    if (a1->f0x30_8 != 4) {
        return 1;
    }
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return 1;
    }
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14010a590(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1312);
    } else {
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_db0, v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1088];
        v7 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1056] = v5;
        v8 = *(v256_u *)&local_db0[1144];
        v9 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_890[1024] = v7;
        *(v256_u *)local_418 = v8;
        *(v256_u *)&local_418[32] = v9;
        v10 = *(v256_u *)&local_db0[1240];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_418[96] = v10;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(uint32_u *)&local_418[368] = 1;
    v11 = *(uint128_t *)a2;
    v12 = *(uint128_t *)(a2 + 16);
    v13 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)local_dd8 = v12;
    local_de8 = v11;
    sub_141554400(v13, &local_de8, local_dd8);
    sub_140ea2430(local_8b8, a1, 0);
    if ((uint8_t)sub_1400d0610(local_8b8, 0) != 0) {
        sub_141363ea0(a1, 0);
    }
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v14 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return 1;
}
