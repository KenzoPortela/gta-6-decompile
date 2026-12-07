#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc610.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"

uint64_t sub_1408fc610(void *a1)
{
    return sub_1408fc620(a1, 0);
}

void *sub_1408fc620(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = 3;
    for (;;) {
        v2 = (void *)sub_1408fc670(a1, (uint32_t)v1);
        if (v2 != NULL) break;
        if ((int32_t)v1 <= a2) {
            v2 = NULL;
            break;
        }
        v1 = (uint32_t)(v1 - 1);
    }
    return v2;
}
