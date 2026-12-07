#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219540.h"

int8_t sub_142219540(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = WaitForSingleObject(a1, 0);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
