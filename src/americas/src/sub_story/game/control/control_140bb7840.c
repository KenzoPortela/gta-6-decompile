#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7840.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void sub_140bb7840(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
    } else {
        local_8 = (uint64_t)shadow_2;
        sub_144e4cc60(a1, 64, a2, shadow_2);
    }
    return;
}
