#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c47f0.h"

int32_t sub_1443c47f0(uint64_t a1, uint64_t a2)
{
    return (uint32_t)(a2 + 1) >= (uint32_t)a1 ? (uint32_t)a2 : (uint32_t)(a1 - 1);
}
