#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f319b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"

struct s_145f319b0_16 *sub_145f319b0(void *a1, struct s_145f319b0_1 *a2)
{
    struct s_145f319b0_16 *v1;

    v1 = (struct s_145f319b0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x1e4_32 = *(uint32_u *)a1;
    }
    return v1;
}
