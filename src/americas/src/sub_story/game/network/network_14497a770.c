#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a770.h"

int32_t sub_14497a770(uint64_t a1, int32_t a2)
{
    int32_t v1;

    v1 = a1 + (uint32_t)a2 - 1;
    return v1 - v1 % a2;
}
