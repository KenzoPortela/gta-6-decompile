#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/renderer/renderer_1429847b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142985360.h"

void *sub_142985510(int32_t a1)
{
    void *v1;
    uint64_t local_18;
    uint64_t local_10;

    if (sub_142985360((uint32_t)a1) == 0) {
        v1 = NULL;
    } else {
        local_10 = 0x10000000;
        local_18 = a1;
        v1 = (void *)sub_1429847b0(0, &local_10, &local_18, 0);
    }
    return v1;
}
