#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

void *sub_1454d3f80(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149edde0c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149edde10;
        v3 = v1;
        do {
            if (*(uint64_u *)(v2 + 8) == a1) {
                return v2;
            }
            v2 = v2 + 872;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}
