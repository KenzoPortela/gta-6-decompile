#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

int8_t sub_14536b2e0(struct s_14536b2e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14069fd70_0 *v2;
    bool v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40);
    v2 = (struct s_14069fd70_0 *)sub_14536b330(v1, a2);
    v3 = v2 != NULL;
    if (v3) {
        v1 = (uint32_t)sub_14069fd70(v2, a1->f0x8_64, a3);
    }
    return v3 & (uint8_t)v1;
}
