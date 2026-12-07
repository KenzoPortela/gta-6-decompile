#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14491e700.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"

struct s_14491e700_16 *sub_14491e700(void *a1, struct s_14491e700_1 *a2)
{
    struct s_14491e700_16 *v1;

    v1 = (struct s_14491e700_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x88_64 = *(uint64_u *)a1;
    }
    return v1;
}
