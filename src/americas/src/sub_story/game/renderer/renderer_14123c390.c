#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"

int32_t sub_14123c390(struct s_14123c390_0 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    struct s_14123c390_32 *v1;
    struct s_14123c390_33 *v2;
    uint32_t v3;
    struct s_14123c390_34 *v4;
    uint16_t v5, v9;
    void *v6, *v10;
    uint64_t v7, v8, v11, v12;

    if (a3 == -1) {
        return 0;
    }
    v1 = (struct s_14123c390_32 *)sub_144ed5ad0(a2, a3);
    if (v1 == NULL || v1->f0x34_32 != 12) {
        return 0;
    }
    v2 = (struct s_14123c390_33 *)sub_141ca7960(v1->f0x2c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14123c390_34 *)sub_144dd7540(v3);
    if (v4 == NULL || (v4->f0x12_8 & 0x20) == 0) {
        if ((uint8_t)sub_144e2dfb0(v3) == 0) {
            v5 = v2->f0x20_16;
            if (v5 == 0) {
                return 0;
            }
            v6 = (void *)v2->f0x18_64;
            v7 = (uint64_t)((uint32_t)v5 << 4) * 5;
            v8 = 0;
            while (*(uint32_u *)(v6 + v8 + 4) != 9) {
                v8 = v8 + 80;
                if (v7 == v8) {
                    return 0;
                }
            }
            return sub_1413e6420(a1, a2, 0x3d9534c7, a3);
        }
    }
    v9 = v2->f0x20_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v2->f0x18_64;
    v11 = (uint64_t)((uint32_t)v9 << 4) * 5;
    v12 = 0;
    while (*(uint32_u *)(v10 + v12 + 4) != 2) {
        v12 = v12 + 80;
        if (v11 == v12) {
            return 0;
        }
    }
    return sub_143846000(a1, a2, a3);
}
