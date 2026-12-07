#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9360.h"
#include "americas/src/sub_story/game/renderer/renderer_14204b6b0.h"
#include "americas/src/sub_story/game/audio/audio_142cec4a0.h"

void sub_145ec9360(uint64_t a1, struct class_146356aa0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356aa0;
    }
    return;
}
