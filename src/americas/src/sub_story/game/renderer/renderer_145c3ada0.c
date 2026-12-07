#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ada0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"
#include "americas/src/sub_story/game/streaming/streaming_145becc90.h"

void sub_145c3ada0(uint32_t a1)
{
    if (a1 == 8) {
        sub_141e28400();
        sub_141985c90(*(uint64_u *)&g_14ab7f658, 291, &g_14a951650);
        sub_141bf2af0(&g_14ab620f0, &g_14a951718); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145beccf0(&g_147efddc0, &g_14a9516c8);
    sub_145beccf0(&g_149a9f760, &g_14a9516f0); return;
}
