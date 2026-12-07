#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee2f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

int8_t sub_144ee2f70(struct s_144ee2fd0_0 *a1, struct s_144ee2f70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_144ee2ff0(a1);
    if (v1 != 0) {
        if ((uint32_t)sub_144ee2fd0(a1) != 0) {
            if ((uint32_t)sub_144ee2fe0(a1) != 0) {
                a2->f0x8_32 = v1;
                a2->f0x0_32 = (uint32_t)sub_144ee2fd0(a1);
                v2 = sub_144ee2fe0(a1);
                a2->f0x4_32 = v2;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144ee2fd0(struct s_144ee2fd0_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return a1->f0x1c_32;
}

int32_t sub_144ee2fe0(struct s_144ee2fe0_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return a1->f0x20_32;
}

int32_t sub_144ee2ff0(struct s_144ee2ff0_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return a1->f0x18_32;
}
