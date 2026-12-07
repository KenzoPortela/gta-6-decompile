#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/animation/animation_143725900.h"

void *sub_1405c7e60(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_143725900(*(uint64_u *)*(uint64_u *)&g_148f00338, a1);
    if (v1 == NULL) {
        return sub_143725900(*(uint64_u *)*(uint64_u *)&g_148f00340, a1);
    }
    return v1;
}
