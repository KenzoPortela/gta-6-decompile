#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770b90.h"

void sub_140018ce0(void *a1)
{
    uint64_t v1, v2;
    uint64_t local_8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)&g_149e47720;
    if (v1 <= (uint64_t)a1) {
        if (v1 + *(uint32_u *)&g_149e47728 * 0x5000 > (uint64_t)a1) {
            sub_144770b90(a1); return;
        }
    }
    v2 = *(uint64_u *)&g_149e47980;
    if (v2 != 0) {
        local_8 = 0;
        ((fn_t)v2)(a1, &local_8);
    }
    return;
}
