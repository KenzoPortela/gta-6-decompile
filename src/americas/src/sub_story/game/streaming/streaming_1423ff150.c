#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff150.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1425ac800.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void sub_1423ff150(uint64_t a1, void *a2)
{
    uint8_t local_38[40];

    if (*(uint8_t *)&g_14aa31c52 == 1) {
        sub_1402a4f40(1);
        sub_145ca9740(a2, local_38, 32);
        sub_1425ac800(local_38);
        sub_1402a4f40(0);
    }
    return;
}
