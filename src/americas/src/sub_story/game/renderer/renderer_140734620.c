#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140734620.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"

void *sub_140734620(void)
{
    uint64_t v1;

    v1 = sub_14526e560();
    return (void *)((uint8_t)v1 != 0 ? *(uint64_u *)&g_147c32a30 + 344 : 0);
}
