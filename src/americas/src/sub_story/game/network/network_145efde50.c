#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efde50.h"

int8_t sub_145efde50(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    *(uint64_u *)a3 = a1;
    *(uint32_u *)a4 = a2;
    return a2 != 0;
}
