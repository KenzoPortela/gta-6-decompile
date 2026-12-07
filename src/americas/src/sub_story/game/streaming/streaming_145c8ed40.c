#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ed40.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

void sub_145c8ed40(void)
{
    void *v1;

    if (*(uint64_u *)&g_147134010 == 0) {
        v1 = (void *)sub_140968480(*(uint64_u *)&g_146845e28, 1);
        if (v1 != NULL) {
            *(uint64_u *)&g_147134010 = VCALL(v1, 31)(v1, *(uint64_u *)&g_146845e28);
        }
    }
    return;
}
