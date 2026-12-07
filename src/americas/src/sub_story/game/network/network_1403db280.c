#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db280.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"

void *sub_1403db280(void)
{
    uint64_t v1;

    v1 = sub_1403db2b0();
    return *(ptr_u *)((uint8_t)v1 != 0 ? *(uint64_u *)&g_14855f530 + 8 : (uint64_t)&g_14a92da38);
}
