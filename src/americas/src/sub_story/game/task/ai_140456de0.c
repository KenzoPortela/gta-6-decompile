#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"

void *sub_140456de0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a3 == NULL) {
        a1 = NULL;
        return a1;
    }
    if (a2 == 0) {
        a1 = NULL;
        return a1;
    }
    v1 = a2;
    while (*(uint64_u *)a1 != (uint64_t)a3) {
        if (v1 == 1) {
            a1 = NULL;
            return a1;
        }
        a1 = a1 + 56;
        v1 = v1 - 1;
    }
    return a1;
}
