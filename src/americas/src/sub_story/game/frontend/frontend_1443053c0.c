#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443053c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"

int32_t sub_1443053c0(void *a1, struct s_1443053c0_1 *a2)
{
    struct s_1443053c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x44_32;
    v3 = (uint64_t)v2 << 2;
    if (v2 != 0) {
        v4 = a2->f0x14_32;
        v5 = 0;
        do {
            if (*(uint32_u *)((void *)v1 + v5 + 72) == v4) {
                return 0;
            }
            v5 = v5 + 4;
        } while (v3 != v5);
    }
    if (v2 == v1->f0x40_32) {
        return 0;
    }
    v1->f0x44_32 = v2 + 1;
    *(uint32_u *)((void *)v1 + v3 + 72) = a2->f0x14_32;
    return 0;
}
