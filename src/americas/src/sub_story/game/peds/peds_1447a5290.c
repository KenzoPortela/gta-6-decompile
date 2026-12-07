#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447a5290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/network/network_1420937b0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_1458c5420.h"

void sub_1447a5290(void *a1)
{
    struct s_1447a5290_32 *v1, *v4;
    struct s_141549fc0_0 *v2;
    struct s_1447a5290_33 *v3;
    uint64_t v5;
    uint32_t v6;
    int64_t v7;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_141549fc0_0 *)sub_144f1bf10(v1->f0x9c_32);
    v3 = (struct s_1447a5290_33 *)sub_144e8f430(v1->f0x20_64 + 16, *(uint32_u *)&g_14a02cecc);
    v4 = *(ptr_u *)a1;
    if (v2 == NULL) {
        sub_1458c5420(v4, 83);
        sub_1458c5420(*(uint64_u *)a1, 84);
        sub_1458c5420(*(uint64_u *)a1, 85);
        sub_1458c5420(*(uint64_u *)a1, 86);
        sub_1458c5420(*(uint64_u *)a1, 87);
        sub_1458c5420(*(uint64_u *)a1, 88);
        sub_1458c5420(*(uint64_u *)a1, 89);
        sub_1458c5420(*(uint64_u *)a1, 90);
        sub_1458c5420(*(uint64_u *)a1, 91);
        sub_1458c5420(*(uint64_u *)a1, 92);
        sub_1458c5420(*(uint64_u *)a1, 93);
        sub_1458c5420(*(uint64_u *)a1, 94); return;
    }
    v5 = sub_144ebf770(v4->f0x9c_32, 1);
    if (v3 == NULL || (uint32_t)v5 != 2) {
        sub_1458c5420(v4, 83);
        sub_1420937b0(v2, 83, 0);
        sub_142093850(v2, 83, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 84);
        sub_1420937b0(v2, 84, 0);
        sub_142093850(v2, 84, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 85);
        sub_1420937b0(v2, 85, 0);
        sub_142093850(v2, 85, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 86);
        sub_1420937b0(v2, 86, 0);
        sub_142093850(v2, 86, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 87);
        sub_1420937b0(v2, 87, 0);
        sub_142093850(v2, 87, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 88);
        sub_1420937b0(v2, 88, 0);
        sub_142093850(v2, 88, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 89);
        sub_1420937b0(v2, 89, 0);
        sub_142093850(v2, 89, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 90);
        sub_1420937b0(v2, 90, 0);
        sub_142093850(v2, 90, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 91);
        sub_1420937b0(v2, 91, 0);
        sub_142093850(v2, 91, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 92);
        sub_1420937b0(v2, 92, 0);
        sub_142093850(v2, 92, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 93);
        sub_1420937b0(v2, 93, 0);
        sub_142093850(v2, 93, -1.0f, 0);
        sub_1458c5420(*(uint64_u *)a1, 94);
        sub_1420937b0(v2, 94, 0);
        sub_142093850(v2, 94, -1.0f, 0); return;
    }
    v6 = 83;
    do {
        v7 = v6;
        sub_1458c5420(*(uint64_u *)a1, v6);
        sub_1420937b0(v2, v6, 0);
        if ((uint8_t)sub_14010b190(v3->f0x8_64, v3->f0x10_16, v6) == 0) {
            sub_142093850(v2, v6, -1.0f, 1);
        } else {
            sub_141549fc0(v2, v7, -1.0f, 1);
        }
        v6 = v6 + 1;
    } while (v6 != 95);
    return;
}
