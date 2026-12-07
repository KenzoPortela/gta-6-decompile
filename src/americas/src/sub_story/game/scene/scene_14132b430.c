#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132b430.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_14132b430(void *a1, struct s_14132b430_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6;
    uint8_t v2, v3, v9;
    struct s_14132b430_32 *v4;
    struct s_14132b430_33 *v7;
    struct s_14132b430_34 *v8;
    uint32_t local_34;

    *(uint32_u *)a1 = 0xe283c0ac;
    v1 = a2->f0x9c_32;
    v2 = (uint8_t)sub_144e72530(v1);
    v3 = v2 ^ 1;
    v4 = (struct s_14132b430_32 *)sub_1450a16e0(v1);
    if (((a3 != 0) | v3) != 0) {
        if (v4 == NULL) {
            return;
        }
        if (v4->f0x154_32 == 0) {
            return;
        }
        sub_1402253c0(v4->f0x2d0_32, v4->f0x2d8_64, &local_34, *(uint32_u *)(g_1465ab4f0 + ((uint64_t)a3 << 2)));
        v5 = local_34;
        *(uint32_u *)a1 = v5;
        if ((v2 | (v5 != 0)) != 0) {
            return;
        }
        v6 = 0xe283c0ac;
    } else {
        v7 = (struct s_14132b430_33 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
        if (v7 == NULL) {
            v8 = (struct s_14132b430_34 *)sub_140d457f0(a2);
        } else {
            v8 = (struct s_14132b430_34 *)v7->f0x2a8_64;
        }
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x11_8;
        if (v9 > 5) {
            v6 = 0xe283c0ac;
        } else {
            v6 = *(uint32_u *)(g_1465abd1c + ((uint64_t)v9 << 2));
        }
    }
    *(uint32_u *)a1 = v6;
    return;
}
