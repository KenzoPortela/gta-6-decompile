#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145854d40.h"

void sub_142ffc670(struct s_142ffc670_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450da490(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140f98130(v2);
        v3 = a1->f0x9c_32;
    }
    sub_141430060(v3, 2);
    sub_145854d40(a1->f0x9c_32, 2); return;
}
