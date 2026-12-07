#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a40e7.h"

int32_t sub_1421a40e7(void *a1, uint32_t a2)
{
    return atomic_sub32((uint64_t)a1, a2);
}
