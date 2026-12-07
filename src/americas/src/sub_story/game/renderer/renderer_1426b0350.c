#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b0350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/stats/stats_141ba7ae0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1426b0350(struct s_1426b0350_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint64_t r14;
    uint64_t v1, v3;
    uint32_t v2, v11, v13;
    struct s_1426b0350_33 *v4;
    int32_t v5;
    struct s_1426b0350_34 *v6;
    struct s_1426b0350_36 *v7;
    struct s_1426b0350_32 *v8;
    struct s_1426b0350_37 *v9;
    int64_t v10;
    void *v12;

    v1 = sub_144da10f0(*(uint32_u *)(a1->f0x30_64 + 156));
    v2 = (r14 & 0xffffffffffffff00) | 1;
    v3 = v1 + ((uint64_t)a3 << 3) + 1616;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x10_32;
    if (v5 < 0) {
        return v2;
    }
    v6 = *(ptr_u *)((void *)v4 + ((int64_t)v5 << 3) + 32);
    if (v6 == NULL) {
        return v2;
    }
    if ((v6->f0xc0_8 & 4) != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, 0, a2)   == 0) {
        v7 = (struct s_1426b0350_36 *)sub_1405c7460(*(uint64_u *)v3);
        v8 = (struct s_1426b0350_32 *)a1->f0x30_64;
        v9 = (struct s_1426b0350_37 *)sub_1450f21c0(v8->f0x9c_32);
        if (v9 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144ead4e0(v9->f0x8_64, v9->f0x28_64) == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 34))(a2, v8, 0)   == 0) {
            return 0;
        }
        if ((v7->f0xd0_32 & 0x7ff) == 7) {
            v10 = v7->f0x130_64;
            if ((uint8_t)sub_1417dee00(v7->f0x10_64, v10) == 0) {
                if ((uint8_t)sub_144e23920(*(uint32_u *)(a1->f0x30_64 + 156)) == 0) {
                    return VCALL(v6, 6)(v6, 1, a2, a4);
                }
            }
            return VCALL(a2, 30)(a2, v10);
        }
        return VCALL(v6, 6)(v6, 1, a2, a4);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6)   != 0 && *(uint64_u *)(*(uint64_u *)(v1 + 1616) + 72) != (uint64_t)v6 && (v6->f0xc0_8 & 4) != 0) {
        v11 = v6->f0xd0_32;
        v12 = *(ptr_u *)(v1 + ((uint64_t)(uint32_t)((int32_t)(v11 << 18) >> 29) << 3) + 1616);
        v13 = (int32_t)(v11 << 14) >> 28;
        if (*(uint64_u *)(v12 + ((uint64_t)v13 << 3) + 32) == (uint64_t)v6) {
            sub_141121d40(v12, v13);
        }
    }
    return v2;
}
