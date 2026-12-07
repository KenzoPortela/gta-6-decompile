#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"

int8_t sub_144dd09f0(uint32_t a1)
{
    struct s_144dd09f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144dd09f0_32 *)sub_144dd0a10(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1580_8;
    } else {
        v2 = 0;
    }
    return v2;
}
