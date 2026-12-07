#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea690.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void *sub_143aea690(struct s_143aea690_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143aea690_32 *v4;

    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)sub_144da2350(v2);
        v4 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v3 / 3) << 3) + 208) + (uint64_t)(v3 % 3) * 40);
        if (v4 != NULL && v4->f0x50_32 == a2) {
            return (void *)v4;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}
