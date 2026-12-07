#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e6ab0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void *sub_1405e6ab0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1405e6ab0_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x18_32 == a3 && v3->f0x1c_32 == a4) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
