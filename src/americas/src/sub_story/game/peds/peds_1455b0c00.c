#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0c00.h"

uint64_t sub_1455b0c00(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return a1 - (a2 + a1) % a3;
}
