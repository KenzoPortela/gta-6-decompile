#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145dc0f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"

struct s_145dc0f30_1 *sub_145dc0f30(struct s_145728270_0 *a1, struct s_145dc0f30_1 *a2, uint32_t a3)
{
    struct s_145dc0f30_32 *v1;

    v1 = *(ptr_u *)sub_145728270(a1, a3);
    a2->f0x0_64 = 1;
    a2->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = v1->f0x4_32;
    return a2;
}
