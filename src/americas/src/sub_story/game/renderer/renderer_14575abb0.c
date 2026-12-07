#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575abb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/task/ai_14283af00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439acf40.h"

void sub_14575abb0(struct s_14197c9b0_0 *a1, void *a2, uint8_t a3)
{
    struct s_14575abb0_32 *v1;

    v1 = (struct s_14575abb0_32 *)sub_14197c9b0(a1);
    if (v1 != NULL) {
        sub_1413f9e10(v1, *(uint32_u *)&g_14909954c);
        if (a3 != 0) {
            sub_14283af00(a2, v1->f0x14_32); return;
        }
    }
    return;
}
