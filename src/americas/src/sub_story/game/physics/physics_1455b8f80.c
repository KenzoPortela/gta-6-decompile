#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f80.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"

void *sub_1455b8f80(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e250a8;
        v3 = (uint64_t)v1 * 112;
        do {
            if (*(uint64_u *)(v2 + 56) == (uint64_t)a1) {
                return v2;
            }
            v2 = v2 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
    }
    return NULL;
}
