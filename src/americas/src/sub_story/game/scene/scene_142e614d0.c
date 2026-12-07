#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e614d0.h"

void *sub_142e614d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (*(uint32_u *)*(uint64_u *)a2 == a3) {
                return a2;
            }
            a2 = a2 + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
