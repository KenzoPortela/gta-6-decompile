#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1408e9000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea99f0.h"
#include "americas/src/sub_story/game/network/network_145ea9a00.h"

uint64_t sub_14131dd50(struct s_14131dd50_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5;
    uint128_t v2;
    uint8_t local_a8[28];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a4 == 0) {
        if ((uint8_t)sub_1408e9000(a1, a3)   == 0) {
            return 2;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, a3, 1)   == 0) {
        v1 = (uint64_t)((uint8_t)sub_145229600(a1->f0x22_8) ^ 1) * 3;
        return v1;
    }
    if ((uint8_t)sub_145229600(a1->f0x22_8) != 0) {
        v1 = (uint64_t)((uint8_t)sub_145229600(a1->f0x22_8) ^ 1) * 3;
        return v1;
    }
    v2 = *(uint128_u *)a3;
    v3 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(uint128_u *)&local_a8[12] = *(uint128_u *)(a3 + 12);
    *(uint128_t *)local_a8 = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = a1;
        *(uint128_u *)(v3 + 8) = *(uint128_t *)local_a8;
        *(uint128_u *)(v3 + 20) = *(uint128_u *)&local_a8[12];
        *(uint8_t *)(v3 + 36) = 1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1422fdde0;
    *(ptr_u *)&local_79[73] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_145ea9a00(a1, local_88);
    sub_141b16c80(a1, 2);
    v4 = sub_145ea99f0();
    sub_1422fde20(v4, a1->f0x18_32, a1->f0x1c_32, *(uint32_u *)a2);
    v5 = *(uint64_u *)&local_79[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    v1 = (uint64_t)((uint8_t)sub_145229600(a1->f0x22_8) ^ 1) * 3;
    return v1;
}
