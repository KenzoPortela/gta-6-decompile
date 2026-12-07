#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/network/network_142068120.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

int8_t sub_140ddcff0(struct s_140ddcff0_0 *a1)
{
    struct s_142068120_0 *v1;
    uint64_t v2, v5, v8;
    struct s_140ddcff0_32 *v3;
    uint32_t v4;
    struct s_140ddcff0_33 *v6;
    struct s_140ddcff0_34 *v7;
    struct s_140ddcff0_35 *v9;
    struct s_140ddcff0_36 *v10;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_142068120_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_142068120(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_140ddcff0_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x264_32;
    v5 = sub_144ead9f0(v4);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_1499a7f25 != 0) {
        return 1;
    }
    v6 = (struct s_140ddcff0_33 *)sub_1450f80c0(v4);
    if (v6 != NULL && v6->f0x4_32 != 0) {
        v7 = (struct s_140ddcff0_34 *)sub_144fb8980(v6, 0xffffffff, 0);
        v8 = sub_144db6300(v7->f0x20_64, v7->f0x28_64);
        if (*(uint8_t *)(v8 + 56) != 1 || *(uint8_t *)(v8 + 52) == 1) {
            v9 = (struct s_140ddcff0_35 *)sub_144fb8980(v6, 0xffffffff, 0);
            v10 = (struct s_140ddcff0_36 *)sub_144db6300(v9->f0x20_64, v9->f0x28_64);
            return v10->f0x3d_8 ^ 1;
        }
    }
    return 0;
}
