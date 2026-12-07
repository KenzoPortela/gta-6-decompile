#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"

void *sub_142a48190(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141cc3750(a1);
    if (v1 == NULL) {
        v1 = (void *)&g_14999a950;
    }
    return v1;
}
