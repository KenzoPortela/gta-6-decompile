#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_145ea9530.h"

void sub_141c996d0(void)
{
    if (*(uint8_t *)&g_147453ebd != 1) {
        return;
    }
    if ((uint8_t)sub_140118b50() != 0) {
        if (*(uint64_u *)&g_147453e70 == 0) {
            *(uint64_u *)&g_147453e68 = 0;
            *(ptr_u *)&g_147453e70 = (void *)sub_142257d20;
            sub_141b0bc20(&g_147453e68);
        }
        sub_144ec8b40();
        sub_145ea9530(sub_14011f820());
        *(uint8_t *)&g_149e58138 = 1;
        *(uint8_t *)&g_147453ebd = 0;
    }
    return;
}
