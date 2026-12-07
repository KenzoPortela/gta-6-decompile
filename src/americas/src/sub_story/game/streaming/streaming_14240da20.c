#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240da20.h"

void *sub_14240da20(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(a2 > 560567273)) {
        if (a2 == -465760803) {
            v1 = 20;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -205097792) {
            v1 = 4;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == 1559072348) {
            v1 = 24;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 560567274) {
            v1 = 12;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}
