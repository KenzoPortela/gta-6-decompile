#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301820.h"
#include "americas/src/sub_story/game/network/network_140301880.h"
#include "americas/src/sub_story/game/network/network_1451c4580.h"

void sub_140301820(void *a1)
{
    memcpy(a1, &g_147b97c28, 1792);
    sub_1451c4580(a1);
    sub_140301880(&g_147b97c28); return;
}
