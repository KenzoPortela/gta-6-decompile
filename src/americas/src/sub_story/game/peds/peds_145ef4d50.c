#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"

int32_t sub_145ef4d50(uint64_t a1, struct s_145ef4d50_1 *a2)
{
    int32_t v1;
    uint8_t v2;

    v1 = a2->f0x6e8_32;
    v2 = v1 < 2;
    *(uint8_t *)&g_149095bd8 = v2;
    *(uint8_t *)&g_14a95de5a = v2;
    if (v1 == 0) {
        *(uint8_t *)&g_149095bb8 = 1;
    }
    return v1;
}
