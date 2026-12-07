#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330f840.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_14330f840(struct s_14330f840_0 *a1, struct s_14330f840_1 *a2)
{
    struct s_14330f840_32 *v1;

    v1 = (struct s_14330f840_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x98_32 == a1->f0x60_32) {
            sub_1409620b0((void *)a1 + 80, 1); return;
        }
    }
    return;
}
