#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142416990.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e830.h"

uint64_t sub_142416990(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == -1795553253) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 768;
    } else if (a2 == -300365639) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 776;
    } else {
        if (a2 != 1092303947) {
            return sub_14240e830(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 760;
    }
    return v1;
}
