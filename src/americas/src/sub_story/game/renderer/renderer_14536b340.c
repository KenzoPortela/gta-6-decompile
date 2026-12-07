#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

void *sub_14536b340(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        do {
            if (*(uint64_u *)a2 == (uint64_t)a3) {
                return a2;
            }
            a2 = a2 + 16;
            v1 = v1 - 16;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
