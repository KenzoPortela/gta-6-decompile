#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142073b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"

void *sub_142073b00(void *a1)
{
    *(uint64_u *)a1 = 0x40e000003f800000;
    sub_140e067c0(a1 + 8);
    return a1;
}
