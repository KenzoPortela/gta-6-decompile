#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"

int32_t sub_1458d6810(struct class_1463b0070 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    struct s_1458d6810_32 *v4;
    struct class_1462fcaa0 *v6;

    v1 = *(uint8_t *)&g_149e43e46;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = a1->f0x150_64;
    if ((v3 >> 36) & 1) {
        return v2;
    }
    v4 = (struct s_1458d6810_32 *)a1->f0x10_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return v2;
    }
    if ((v3 >> 35) & 1) {
        v5 = sub_144d9f7c0(v4->f0x9c_32);
        if (v5 != 0) {
            sub_1409d4f50(v5 + 8144, 64);
        }
    } else {
        v6 = (struct class_1462fcaa0 *)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
        sub_1417807f0(a1, (a2 & 0xffffffffffffff00) | 1, 0, (uint32_t)(uint64_t)v6);
    }
    v7 = a1->f0x150_64;
    if ((v7 & 0x1000000000) == 0) {
        a1->f0x150_64 = v7 | 0x1000000000;
    }
    return v2;
}
