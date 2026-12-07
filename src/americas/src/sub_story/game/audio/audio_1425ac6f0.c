#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac6f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_141cfaa20.h"

void sub_1425ac6f0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab73a70;
    if (v1 != 0) {
        sub_140108890(v1 - 8);
    }
    *(uint64_u *)&g_14ab73a70 = 0;
    sub_1401086f0(*(uint64_u *)&g_14ab73ab0);
    *(uint64_u *)&g_14ab73ab0 = 0;
    sub_1401086f0(*(uint64_u *)&g_14ab73aa0);
    *(uint64_u *)&g_14ab73aa0 = 0;
    return;
}
