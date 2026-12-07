#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145541530.h"

void *sub_145541530(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14a031810;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a031808;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}
