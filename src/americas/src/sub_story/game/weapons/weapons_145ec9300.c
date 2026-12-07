#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9300.h"
#include "americas/src/sub_story/game/scene/scene_14157ed50.h"
#include "americas/src/sub_story/game/audio/audio_142cec2c0.h"

void sub_145ec9300(uint64_t a1, struct class_146356c20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356c20;
    }
    return;
}
