#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd2ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"

uint64_t sub_141fd2ef0(struct s_141fd2ef0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 14)(v1);
}
