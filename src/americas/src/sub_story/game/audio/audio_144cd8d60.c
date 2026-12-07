#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8d60.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"
#include "americas/src/sub_story/game/audio/audio_144cd8710.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cd8d60(struct s_144781ee0_0 *a1, struct s_144cd8d60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144cd8dc0_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cd8dc0_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0) {
            sub_144cd8dc0(v2, local_c); return;
        }
    }
    return;
}

void sub_144cd8db0(void *a1, struct s_144cd8db0_1 *a2)
{
    sub_144cd8dc0(a2->f0x40_64, *(uint32_u *)a1); return;
}

void sub_144cd8dc0(struct s_144cd8dc0_0 *a1, uint32_t a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cd8dc0_32 *v2;
    uint64_t v3, v5;
    struct s_144cd8dc0_33 *v4;

    if (a1->f0x94_32 == a2) {
        return;
    }
    a1->f0x94_32 = a2;
    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_144cd8dc0_32 *)sub_1453d8fb0(v1, 3);
    if (v2 != NULL) {
        v3 = a1->f0x28_64;
        v2->f0x1c_32 = a2;
        VCALL(v2, 2)(v2, v3);
        v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    }
    v4 = (struct s_144cd8dc0_33 *)sub_1453d8fb0(v1, 2);
    if (v4 != NULL) {
        v5 = a1->f0x28_64;
        v4->f0x24_32 = a1->f0x94_32;
        VCALL(v4, 2)(v4, v5); return;
    }
    return;
}
