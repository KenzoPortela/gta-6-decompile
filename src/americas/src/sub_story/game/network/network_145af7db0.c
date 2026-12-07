#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af7db0.h"
#include "americas/src/sub_story/game/network/network_1457e3a20.h"
#include "americas/src/sub_story/game/network/network_145882270.h"
#include "americas/src/sub_story/game/network/network_145af7df0.h"
#include "americas/src/sub_story/game/network/network_145af7e10.h"

void *sub_145af7db0(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145af7df0(a1 + 32);
    sub_145af7e10(a1 + 52);
    sub_145882270(a1 + 64);
    sub_1457e3a20(a1 + 72);
    return a1;
}
