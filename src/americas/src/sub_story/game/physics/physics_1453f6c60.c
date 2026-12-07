#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f6c60.h"

void *sub_1453f6c60(void *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 8;
    if (v1 != a2) {
        do {
            v2 = *(uint64_u *)v1;
            if (*(uint64_u *)a1 != v2) {
                v3 = a1 + 8;
                if ((uint64_t)v1 - 8 != (uint64_t)a1) {
                    *(uint64_u *)v3 = v2;
                    a1 = v3;
                } else {
                    a1 = v3;
                }
            }
            v1 = v1 + 8;
        } while (v1 != a2);
    }
    a2 = a1 + 8;
    return a2;
}
