#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1458fcc10(struct class_146523ca0 *a1)
{
    struct s_1458fcc10_32 *v1;
    uint64_t v2, v6, v8;
    uint8_t v3, v5, v9;
    struct s_1458fcc10_33 *v4;
    void *v7;
    uint32_t v10;
    struct s_1458fcc10_34 *v11;

    v1 = (struct s_1458fcc10_32 *)a1->f0x10_64;
    v2 = sub_141c1d7c0(v1);
    v3 = a1->f0x96e_8;
    v4 = (struct s_1458fcc10_33 *)a1->f0x498_64;
    v5 = (v3 & 0x20) >> 5;
    v6 = sub_1458fcd30(v4);
    if (__builtin_expect(!!(((uint8_t)v2 & v5) != 0 || (uint8_t)v6 == 0), 0)) {
        if ((uint8_t)sub_144e2c670(0x9f8a794c) == 0 || (a1->f0x96d_8 & 8) == 0) {
            return;
        }
        if (v4->f0x40_32 - 5 <= 1) {
            if ((uint8_t)sub_1442c7af0(v1, 1) != 0) {
                v7 = (void *)sub_1451cada0(v1->f0x9c_32);
                if (v7 != NULL) {
                    sub_1411b35b0(v7, (*(uint32_u *)(a1->f0x498_64 + 848) >> 2) & 1, 99.0f, 0); return;
                }
            }
        }
    } else {
        v8 = sub_141bb7be0(v4, v3);
        v9 = (uint8_t)sub_141c129c0(v1, (uint32_t)v8);
        a1->f0x96d_8 = (a1->f0x96d_8 & 0xbf) | (v9 << 6);
        if (v9 != 0) {
            v10 = v1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v10) == 0) {
                v11 = (struct s_1458fcc10_34 *)sub_144fa1860(v10);
                if (v11 != NULL) {
                    v11->f0xe50_8 = v11->f0xe50_8 | 0x40;
                }
            }
        }
    }
    return;
}

int8_t sub_1458fcd30(struct s_1458fcd30_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x40_32;
    if (v1 - 3 < 2) {
        if (a1->f0x70_32 != 1) {
            rax = v1;
            return 1;
        }
    } else {
        v2 = v1 - 1;
        if (v2 >= 2 || (a1->f0x350_8 & 1) != 0) {
            rax = v2;
            return 1;
        }
    }
    return 0;
}
