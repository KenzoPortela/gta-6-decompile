#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68750.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

uint64_t sub_140b68750(void *a1)
{
    struct s_140b68750_32 *v1;

    v1 = (struct s_140b68750_32 *)VCALL(a1, 65)(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
