#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aef50.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"

void sub_1455aef50(void)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_14aa41294;
    if (v1 == 0) {
        if (*(uint8_t *)&g_14aa412da != 1 || *(uint64_u *)&g_14764e848 == 0) {
            return;
        }
        sub_1425a5990(); return;
    }
    v2 = v1;
    v3 = 31;
    for (;;) {
        if (v2 != 0) {
            if (*(uint8_t *)&g_14aa412d9 == 0) {
                *(uint32_u *)&g_14aa41294 = v2 - 1;
            }
            sub_1425a5970();
        }
        v4 = v3 - 1;
        if (v3 == 0) break;
        v2 = *(uint32_u *)&g_14aa41294;
        v3 = v4;
    }
    if (*(uint8_t *)&g_14aa412da != 1 || *(uint64_u *)&g_14764e848 == 0) {
        return;
    }
    sub_1425a5990(); return;
}
