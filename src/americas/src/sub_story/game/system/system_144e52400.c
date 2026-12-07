#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

uint64_t sub_144e52400(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)(a2 + (a2 == 0)) * 0x5cdcfaa7 + (ror32(a2, 16) ^ a2);
    *(uint64_u *)a1 = v1;
    return v1;
}
