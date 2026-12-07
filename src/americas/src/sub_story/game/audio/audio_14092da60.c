#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_14092da60(void)
{
    return sub_14092da70();
}

int8_t sub_14092da70(void)
{
    uint64_t v1, v4;
    struct s_14092da70_32 *v2;
    uint32_t v3;
    uint128_t local_28;

    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_1492dd0f0) <= 499) {
        return 0;
    }
    if ((uint8_t)sub_1451ed070() != 0) {
        return 0;
    }
    v1 = sub_144f862e0();
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 19) & 2) != 0 || (*(uint8_t *)(v4 + 159) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145069e80(v3) != 0) {
        return 0;
    }
    local_28 = *(uint128_t *)((void *)v2 + 112);
    v1 = sub_144f68bd0(&local_28, v3, 9);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return 0;
}
