#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141732fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/task/ai_1417330e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

void sub_141732fc0(void *a1, struct s_14004dc20_0 *a2, uint32_t a3)
{
    struct s_141732fc0_32 *v1;
    struct s_1450e1b40_1 *v2;
    struct s_141732fc0_33 *v3;
    uint64_t v4, v5;
    struct s_141732fc0_34 *v6;
    struct s_141732fc0_35 *v7;
    struct s_141732fc0_36 *v8;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_141732fc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (struct s_1450e1b40_1 *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v3 = (struct s_141732fc0_33 *)sub_1450e1b40(v1, v2, a3);
    if (v3 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_1417330b0(v3->f0x10_64, &local_20, a3);
    v4 = local_20;
    if (v4 == 0) {
        v5 = 0;
        *(uint64_u *)a1 = v5;
        return;
    }
    v6 = (struct s_141732fc0_34 *)sub_14107ae20(*(uint64_u *)&g_14a952388, v4);
    if (v6 == NULL) {
        v5 = 0;
        *(uint64_u *)a1 = v5;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, 0xcb4d43a7)   != 0) {
        local_24 = 0x85629e91;
        v7 = (struct s_141732fc0_35 *)VCALL(v6, 17)(v6, &local_24);
        if (v7 != NULL) {
            if (v7->f0x8_32 != 0) {
                v8 = (struct s_141732fc0_36 *)sub_1402d7320(v6, (void *)v7 + 8);
                if (v8 != NULL) {
                    v5 = v8->f0x8_64;
                    *(uint64_u *)a1 = v5;
                    return;
                }
            }
        }
    }
    v5 = 0;
    *(uint64_u *)a1 = v5;
    return;
}

void sub_1417330b0(struct s_1417330e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1417330b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1417330b0_32 *)sub_1417330e0(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
