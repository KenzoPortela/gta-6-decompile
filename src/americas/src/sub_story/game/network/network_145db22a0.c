#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db22a0.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"

void *sub_145db22a0(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a2;
    sub_141c12e50(a1 + 8, a2 + 8, 21);
    return a1;
}
