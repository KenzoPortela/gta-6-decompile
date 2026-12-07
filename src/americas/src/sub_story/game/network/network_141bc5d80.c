#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc5d80.h"

uint64_t sub_141bc5d80(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    return (a2 | (a4 << 32)) ^ (a1 | (a3 << 32));
}
