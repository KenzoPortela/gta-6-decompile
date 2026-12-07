#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b350.h"

void *sub_14240b350(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x9c8b31be) {
        return NULL;
    }
    *(uint32_u *)a3 = 13;
    return a1 + 4;
}
