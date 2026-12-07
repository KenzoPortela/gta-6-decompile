#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd5e0.h"

void sub_145bcf5e0(uint32_t a1)
{
    if (a1 == 8) {
        sub_141985c90(*(uint64_u *)&g_14ab7f658, 366, &g_1492dfb78);
        sub_141985c90(*(uint64_u *)&g_14ab7f658, 367, &g_1492dfb78); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_141dcd2e0();
    sub_141dcd3e0();
    sub_141dcd4e0();
    sub_141dcd5e0(); return;
}
