#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f030.h"

void *sub_14240f030(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < -200602652) {
        if (a2 == -1958628817) {
            v1 = 16;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1386006167) {
            v1 = 8;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == -200602652) {
            v1 = 12;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 1342385372) {
            v1 = 20;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 2111060667) {
            v1 = 4;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}
