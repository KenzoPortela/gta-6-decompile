#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0530.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_141ff0530(struct class_1463ba0c0 *a1)
{
    if (a1->f0x8ba_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x8b8_32);
        a1->f0x8b8_32 = 0;
    }
    return;
}
