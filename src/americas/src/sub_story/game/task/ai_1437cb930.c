#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437cb930.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_1413ab310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/stats/stats_144f997f0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

int32_t sub_1437cb930(struct s_140ea4730_0 *a1, struct s_1437cb930_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v12, v13, v14, v15;
    v256_t v4, v5, v6, v7, v8, v9;
    uint8_t local_da8[32];
    uint8_t local_d88[40];
    uint8_t local_d60[1224];
    uint8_t local_898[40];
    uint8_t local_870[1133];
    uint8_t local_3f8[400];
    uint8_t local_268[572];

    if (a2 == NULL) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_3f8[368] = 0;
        *(uint128_u *)&local_3f8[376] = 0;
        *(ptr_u *)&local_3f8[392] = local_268;
        *(uint32_u *)&local_3f8[384] = 6;
        *(uint64_u *)&local_268[48] = 128;
        *(uint32_u *)&local_268[568] = 0;
        sub_1451ae520(local_d88);
        if (*(uint8_t *)(*(uint64_u *)local_d88 + 30) != 3) {
            memcpy(local_898, local_d88, 1264);
        } else {
            v2 = *(uint32_u *)&local_d88[36];
            *(v256_u *)local_898 = *(v256_u *)local_d88;
            *(uint64_u *)&local_898[32] = 256;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 2;
                if (v2 >= 257) {
                    *(uint32_u *)&local_898[32] = v2;
                }
                memcpy(local_870, local_d60, v3);
                *(uint32_u *)&local_898[36] = v2;
            }
            v4 = *(v256_u *)&local_d60[1024];
            v5 = *(v256_u *)&local_d60[1101];
            v6 = *(v256_u *)&local_d60[1088];
            *(v256_u *)&local_870[1056] = *(v256_u *)&local_d60[1056];
            v7 = *(v256_u *)&local_d60[1144];
            *(v256_u *)&local_870[1101] = v5;
            *(v256_u *)&local_870[1088] = v6;
            *(v256_u *)&local_870[1024] = v4;
            v8 = *(v256_u *)&local_d60[1176];
            *(v256_u *)local_3f8 = v7;
            v9 = *(v256_u *)&local_d60[1192];
            *(v256_u *)&local_3f8[32] = v8;
            *(v256_u *)&local_3f8[48] = v9;
        }
        *(ptr_u *)local_898 = local_3f8;
        sub_140ea4730(a1, local_898, 0, 0);
        sub_144f997f0(local_898);
        v10 = *(uint32_u *)&local_898[36];
        if (v10 != 0) {
            v11 = a2->f0x10_32;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(local_da8 + v13 + 1336) == v11) {
                    v1 = ((uint64_t)local_898 & 0xffffffffffffff00) | 1;
                    goto L_b15;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        v14 = sub_1413ab310(a1, a2);
        v1 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
    L_b15:
        *(uint64_u *)&local_268[48] = 128;
        *(uint32_u *)&local_3f8[388] = 0;
        v15 = *(uint64_u *)&local_3f8[392];
        if ((uint64_t)local_268 != v15 && v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)&local_3f8[384] = 6;
        *(uint64_u *)&local_3f8[392] = 0;
        sub_144f67c80(local_898);
    }
    return v1;
}
