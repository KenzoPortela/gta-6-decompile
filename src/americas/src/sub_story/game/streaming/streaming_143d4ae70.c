#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143d4ae70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1430fda80.h"

void *sub_143d4ae70(struct s_143d4ae70_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x110_64;
    if (v1 == NULL) {
        v1 = (void *)sub_1430fda80();
        a1->f0x110_64 = (uint64_t)v1;
    }
    return v1;
}
