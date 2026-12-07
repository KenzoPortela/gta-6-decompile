#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/InvalidArgument.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

int8_t class_14654bb60__vf28(uint64_t a1, struct s_143da5f80_0 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143da5f80(a2, "InvalidArgument", 0);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v1 = sub_143da5f80(a2, "InvalidData", 0);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v2 = 2;
    }
    *(uint32_u *)a4 = v2;
    return v1;
}
