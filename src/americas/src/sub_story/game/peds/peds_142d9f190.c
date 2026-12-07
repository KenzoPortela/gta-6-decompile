#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9f190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_14186a850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214b0.h"
#include "americas/src/sub_story/game/text/text_14282fa60.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"

void sub_142d9f190(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    struct s_142d9f190_32 *v2;
    uint64_t v3;
    struct s_142d9f190_33 *v4;
    struct s_142d9f190_34 *v5;
    struct s_142d9f190_35 *v7;
    struct s_14105c5d0_0 *v8;
    struct s_14105c5d0_0 *v9;
    struct s_14105c5d0_0 *v10;
    struct s_142d9f190_36 *v11;
    struct s_1402837d0_0 *v12;
    uint128_t v13;

    if (a3 > 1) {
        return;
    }
    v1 = a1 + 8;
    v2 = (struct s_142d9f190_32 *)sub_1406efeb0(*(uint64_u *)v1);
    v3 = (uint64_t)a1 + ((uint64_t)a3 << 3) + 112;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL && v4->f0x68_32 == a2) {
        return;
    }
    sub_141d214b0(a1, a3);
    if (a2 == -1) {
        return;
    }
    v5 = (struct s_142d9f190_34 *)sub_14282fa60(sub_1406efeb0(*(uint64_u *)v1), a2, a3);
    v6 = *(ptr_u *)v3;
    if (v6 != NULL) {
        VCALL(v6, 3)(v6, 1);
    }
    *(ptr_u *)v3 = v5;
    if (v5->f0xa8_8 != 0) {
        return;
    }
    v7 = (struct s_142d9f190_35 *)sub_1408641a0(v2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14105c5d0_0 *)v7->f0x48_64;
    if (v8 != NULL) {
        sub_1458f7940(v8);
    }
    v9 = (struct s_14105c5d0_0 *)v7->f0x108_64;
    if (v9 != NULL) {
        sub_1458f7940(v9);
    }
    if (a2 == 2) {
        v10 = (struct s_14105c5d0_0 *)v7->f0x110_64;
        if (v10 != NULL) {
            sub_1458f7940(v10);
        }
    }
    v11 = (struct s_142d9f190_36 *)sub_141248370(v2);
    if (v11 != NULL) {
        v12 = (struct s_1402837d0_0 *)v11->f0x70_64;
        if (v12 != NULL) {
            v13 = *(uint32_u *)(sub_140388c40(v12) + 56);
            sub_14186a850(sub_1402837d0(v12), v13, 0);
        }
    }
    return;
}
