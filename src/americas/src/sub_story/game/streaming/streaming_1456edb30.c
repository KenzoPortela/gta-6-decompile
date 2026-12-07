#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"

struct s_1456edb30_16 *sub_1456edb30(void *a1, struct s_1456edb30_1 *a2)
{
    struct s_1456edb30_16 *v1;

    v1 = (struct s_1456edb30_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x110_64 = *(uint64_u *)a1;
    }
    return v1;
}
