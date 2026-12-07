#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201e6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_14201e6f0(void)
{
    uint8_t v1;
    uint64_t v2, v3;

    if ((*(uint8_t *)&g_14928e5f0 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140ce9390();
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v3 = sub_144dc06c0(*(uint32_u *)&g_14875e550);
            v1 = (uint32_t)v3 > *(uint32_u *)&g_14875e530;
        }
    }
    return v1;
}
