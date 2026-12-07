#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14491e720.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/script/script_140fedfb0.h"

void sub_14491e720(struct s_14491e720_0 *a1, struct s_14491e720_1 *a2, uint32_t a3)
{
    struct s_14491e720_32 *v1;

    v1 = (struct s_14491e720_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140fedfb0(a1->f0x10_64, a3, v1->f0x88_64); return;
}
