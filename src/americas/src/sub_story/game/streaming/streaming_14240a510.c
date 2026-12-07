#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a510.h"

uint64_t sub_14240a510(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 217465593) {
        if (a2 == 217465594) {
            v1 = 4;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 610794097) {
            return 0;
        }
        v1 = 16;
    } else if (a2 == -2118875047) {
        v1 = 20;
    } else {
        if (a2 != -604696785) {
            return 0;
        }
        v1 = 12;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
