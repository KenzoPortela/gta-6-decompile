#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a3b0.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

uint64_t sub_14240a3b0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 776332175) {
        if (__builtin_expect(!!(a2 == 776332176), 0)) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 112;
        } else if (a2 == 1426849549) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 108;
        } else {
            if (__builtin_expect(!!(a2 != 2009943158), 0)) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 84;
        }
    } else if (a2 == -1755041723) {
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 104;
    } else if (a2 == 692898947) {
        v1 = (uint64_t)a1 + 100;
        *(uint32_u *)a3 = 3;
    } else {
        if (a2 != 760482041) {
            return sub_140ca69e0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 92;
    }
    return v1;
}
