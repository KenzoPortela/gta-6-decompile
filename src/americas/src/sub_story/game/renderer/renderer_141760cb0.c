#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141760cb0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"

void *sub_141760cb0(struct s_141760cb0_0 *a1, struct s_141760cb0_1 *a2, uint8_t a3)
{
    if (a1->f0x1f_8 != a3) {
        a1 = a2->f0x1f_8 == a3 ? (struct s_141760cb0_0 *)a2 : NULL;
    }
    return (void *)a1;
}
