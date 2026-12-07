#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e110.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

uint64_t sub_14240e110(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 1622389384) {
        if (!(a2 == 1622389385)) {
            if (a2 != 1943809885) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 89;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 92;
        }
    } else if (a2 == -1712061508) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 88;
    } else {
        if (a2 != 17696724) {
            return sub_140ca69e0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 84;
    }
    return v1;
}
