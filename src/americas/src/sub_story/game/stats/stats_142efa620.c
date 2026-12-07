#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efa620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"

void sub_142efa620(struct s_142efa620_0 *a1, struct s_142efa620_1 *a2)
{
    struct s_1413b7360_0 *v1;
    uint32_t v2, v5, v6, v12;
    uint64_t v3, v14;
    struct s_142efa620_32 *v4;
    void *v7;
    struct s_142efa620_33 *v8;
    struct s_142efa620_34 *v9;
    struct s_142efa620_35 *v10;
    struct s_142efa620_36 *v11;
    struct s_144db9200_0 *v13;
    struct s_1413b7360_1 *v15;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1413b7360_0 *)sub_144dd11e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142efa620_33 *)sub_1405e89f0(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142efa620_34 *)v8->f0x70_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142efa620_35 *)v9->f0x10_64;
    v11 = (struct s_142efa620_36 *)sub_1405e63c0(v10->f0x8_32, v10->f0x10_64, a1->f0x4_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_144db9200_0 *)v11->f0x8_64;
    v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
    do {
        v15 = (struct s_1413b7360_1 *)sub_14532b9f0(v9->f0x18_32, v9->f0x20_64, v13);
        if (v15 != NULL) {
            sub_1413b7360(v1, v15, 1, 0);
        }
        v13 = (void *)v13 + 48;
        v14 = v14 - 48;
    } while (v14 != 0);
    return;
}
