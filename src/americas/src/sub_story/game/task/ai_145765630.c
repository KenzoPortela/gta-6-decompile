#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765630.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d48c0.h"

int8_t sub_145765630(void *a1)
{
    sub_145765650(*(uint64_u *)a1 + 1432);
    return 1;
}

void sub_145765650(struct s_145765650_0 *a1)
{
    struct s_145765650_32 *v1;

    v1 = *(ptr_u *)&g_1478aeed0;
    if (v1 != NULL) {
        sub_1414d48c0(a1, v1->f0x20_64);
        a1->f0x2b0_32 = v1->f0x408_32;
    }
    return;
}
