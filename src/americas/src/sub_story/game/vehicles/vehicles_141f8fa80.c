#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fa80.h"
#include "americas/src/sub_story/game/physics/physics_1408734e0.h"

void *sub_141f8fa80(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 0)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146ba7cd8) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146ba7cd8)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146ba7cd8 ? a1 : NULL;
    }
    return v1;
}
