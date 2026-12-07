#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d43970.h"

void sub_143d43970(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 728;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
