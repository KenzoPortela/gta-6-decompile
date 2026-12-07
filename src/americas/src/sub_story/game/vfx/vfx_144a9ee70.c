#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9ee70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_144a9ee70(struct s_144a9ee70_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144a9ee70_32 *v3;
    uint32_t v4, v6, v8;
    struct s_144a9ee70_33 *v5;
    struct s_144a9ee70_34 *v7;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9ee70_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9ee70_33 *)sub_144dc3fe0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else if (v5->f0x70_8 == a2) {
        v6 = v4;
    } else {
        v5->f0x70_8 = a2;
        v6 = v3->f0x9c_32;
    }
    v7 = (struct s_144a9ee70_34 *)sub_144e4f2e0(v6);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if ((uint8_t)((v8 & 2) >> 1) != a3) {
            v7->f0x10_32 = (v8 & 0xfffffffd) + ((uint64_t)a3 << 1);
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)((void *)v7 + 24, 1); return;
            }
        }
    }
    return;
}
