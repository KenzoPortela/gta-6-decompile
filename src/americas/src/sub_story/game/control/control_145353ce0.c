#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

void *sub_145353ce0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
        if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
            return *(ptr_u *)v1;
        }
    }
    return NULL;
}
