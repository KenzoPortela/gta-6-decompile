#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1740.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141ad0fd0.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"

void sub_145cb1740(void)
{
    uint32_t v1;
    bool v2;

    *(uint64_u *)&g_14aa414f8 = sub_141662430(0);
    *(uint64_u *)&g_14aa41500 = sub_141662430(0);
    *(uint64_u *)&g_14aa31c20 = sub_141ad0fd0(sub_1425a56f0, 0, 0x5000, 1, 0x3f00, 0x4dae2c6c, 0);
    if ((*(uint8_t *)&g_14aa31c18 & 1) != 0) {
        return;
    }
    v1 = 0xfffffc19;
    do {
        Sleep(10);
        v2 = v1 == 0;
        v1 = v1 + 1;
    } while (((v2 | *(uint8_t *)&g_14aa31c18) & 1) == 0);
    if (v2) {
        __trap("bp");
    }
    return;
}
