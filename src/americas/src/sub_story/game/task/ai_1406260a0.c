#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406260a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

int8_t sub_1406260a0(void)
{
    return sub_1406260b0();
}

int8_t sub_1406260b0(void)
{
    uint64_t v1;

    if (*(uint32_u *)(*(uint64_u *)&g_1492db3b8 + 16) != 0) {
        v1 = sub_144db7770(*(uint32_u *)&g_146c291a0);
        if ((uint8_t)v1 != 0) {
            return (*(uint8_t *)&g_14abbef44 & 1) == 0;
        }
    }
    return 0;
}
