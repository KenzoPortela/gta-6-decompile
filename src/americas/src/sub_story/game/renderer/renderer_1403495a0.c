#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495a0.h"

void *sub_1403495a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 1) {
            return NULL;
        }
        a2 = a2 + 16;
        v1 = v1 - 1;
    }
    return a2 + 8;
}
