#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee740.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834820.h"

void *sub_141aee740(void)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145834820(156);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14ab6c780) + 24);
    }
    return v2;
}
