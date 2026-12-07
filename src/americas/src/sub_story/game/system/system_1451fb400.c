#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb400.h"

int8_t sub_1451fb400(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    return ((a2 == (uint64_t)a4) | (a1 == (uint64_t)a4)) & ((a2 == (uint64_t)a3) | (a1 == (uint64_t)a3));
}
