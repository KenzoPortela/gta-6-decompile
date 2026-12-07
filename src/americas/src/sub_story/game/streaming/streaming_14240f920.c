#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f920.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f820.h"

uint64_t sub_14240f920(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 118290440) {
        if (!(a2 == 118290441)) {
            if (a2 != 1179181305) {
                return sub_14240f820(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 68;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 64;
        }
    } else if (a2 == -936588371) {
        v1 = (uint64_t)a1 + 52;
        *(uint32_u *)a3 = 13;
    } else {
        if (__builtin_expect(!!(a2 != 107726556), 0)) {
            return sub_14240f820(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 60;
    }
    return v1;
}
