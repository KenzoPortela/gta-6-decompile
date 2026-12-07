#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99020.h"

int32_t sub_143b99020(void *a1, void *a2)
{
    uint32_t v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)!(*(float_u *)a2 > *(float_u *)a1) << 1) - 1;
    }
    return v1;
}
