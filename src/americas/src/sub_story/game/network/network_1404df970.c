#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c22a0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_1404df970(struct s_1404df970_0 *a1)
{
    struct s_144153660_1 *v1;
    uint32_t v2, v4;
    struct s_1404dfa80_0 *v3;
    struct s_1415c22a0_0 *v5;
    uint8_t local_20[16];

    sub_144f92f10(local_20, a1);
    v1 = (struct s_144153660_1 *)sub_1404df9f0(local_20);
    if (v1 != NULL) {
        sub_1404dfa50(v1, a1);
    }
    sub_1450422a0(local_20);
    v2 = a1->f0x9c_32;
    v3 = (struct s_1404dfa80_0 *)sub_144fdf400(v2);
    if (v3 != NULL) {
        sub_1404dfa70(v3);
        v4 = a1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_1415c22a0_0 *)sub_144da10f0(v4);
    if (v5 != NULL) {
        sub_1404dfa60(v5);
    }
    return;
}

uint64_t sub_1404df9f0(struct s_144f93030_0 *a1)
{
    sub_1404dfa10(a1);
    return sub_1450421a0(a1);
}

void sub_1404dfa10(void *a1)
{
    void *v1;

    v1 = a1 + 1;
    if (*(uint8_t *)v1 == 0) {
        if (*(uint8_t *)a1 == 1) {
            sub_140188ef0(a1);
        }
        sub_1400fd6e0(&g_1499fd078);
        *(uint8_t *)v1 = 1;
    }
    return;
}

void sub_1404dfa50(struct s_144153660_1 *a1, struct s_144153660_0 *a2)
{
    sub_144153660(a2, a1); return;
}

void sub_1404dfa60(struct s_1415c22a0_0 *a1)
{
    sub_1415c22a0(a1, 5); return;
}

void sub_1404dfa70(struct s_1404dfa80_0 *a1)
{
    sub_1404dfa80(a1, 1); return;
}
