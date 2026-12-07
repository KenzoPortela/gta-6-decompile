#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d4000.h"

int32_t sub_1455d4000(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)a2;
    if (__builtin_expect(!!(v1 > v2), 1)) {
        return 1;
    }
    if (!(v2 > v1)) {
        return 0;
    }
    return 0xffffffff;
}
