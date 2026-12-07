#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbb5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_14156e7f0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

void sub_141cbb5a0(void)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    if (*(uint64_u *)&g_148766868 == 0) {
        v1 = *(ptr_u *)&g_14aad3ce0;
        *(uint64_u *)&g_148766860 = 0;
        v2 = (struct class_146194cc0 *)v1->f0x8_64;
        *(ptr_u *)&g_148766868 = (void *)sub_1419c6160;
        v2->vt->vf27(v2, &g_148766860); return;
    }
    return;
}
