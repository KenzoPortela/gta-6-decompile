#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2660.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f26b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f26d0.h"

void sub_1410f2660(uint64_t a1, struct s_1410f26b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410f2670(a2); return;
}

struct s_1410f26b0_0 *sub_1410f2670(struct s_1410f26b0_0 *a1)
{
    void *v1;

    sub_1410f26b0(a1);
    v1 = (void *)a1 + 296;
    memset((void *)a1 + 24, 0, 272);
    sub_1410f26d0(v1);
    return a1;
}
