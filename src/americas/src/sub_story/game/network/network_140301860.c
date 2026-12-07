#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

uint64_t sub_140301860(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    return memmove(a3 - v1, a1, v1);
}
