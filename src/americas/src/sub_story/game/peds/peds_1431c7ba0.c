#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ba0.h"

void *sub_1431c7ba0(void *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 4;
    if (v1 != a2) {
        do {
            v2 = *(uint32_u *)v1;
            if (*(uint32_u *)a1 != v2) {
                v3 = a1 + 4;
                if ((uint64_t)v1 - 4 == (uint64_t)a1) {
                    a1 = v3;
                } else {
                    *(uint32_u *)v3 = v2;
                    a1 = v3;
                }
            }
            v1 = v1 + 4;
        } while (v1 != a2);
    }
    a2 = a1 + 4;
    return a2;
}
