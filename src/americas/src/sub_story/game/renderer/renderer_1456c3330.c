#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_1456c3330(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v4, v5;
    struct s_1400d0320_1 *v2;
    uint32_t v3;
    void *v6;
    uint64_t v7, v8, v9;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a4;
    if (v1 != 0) {
        *(uint64_u *)local_8c8 = v1;
        *(uint64_u *)&local_8c8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1400d0320_1 *)sub_1407ba630(local_8c8);
        }
    } else {
        v2 = NULL;
    }
    v3 = a5;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(local_8c8);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = (void *)sub_144febb80(local_8c8);
    local_8e8 = v4;
    local_8d8 = v5;
    sub_1451ae4b0(v6, &local_8d8, &local_8e8);
    if (v2 != NULL) {
        sub_144f64030(local_8c8, v2, 0);
    }
    *(uint64_u *)&local_8c8[1144] = 0x1000000;
    *(uint64_u *)&local_8c8[1136] = sub_1456c3510(a3);
    v7 = sub_1456c3500(v3);
    sub_1452b36e0(local_8c8, (uint32_t)v7);
    v8 = sub_1404a9130(local_8c8, 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v9 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    return v8;
}
