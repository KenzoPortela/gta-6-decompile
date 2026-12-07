#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"

void *sub_14501bb00(struct s_14014da20_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14501bb00_32 *v1;

    v1 = (struct s_14501bb00_32 *)sub_14014da20(a1, a2, a3, 0);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}
