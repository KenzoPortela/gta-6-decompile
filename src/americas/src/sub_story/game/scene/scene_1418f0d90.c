#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"

void *sub_1418f0d90(int32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1418f0d90_32 *v3;

    if (a1 < 1) {
        return NULL;
    }
    v1 = *(uint32_u *)a3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + (v2 << 3));
        if (v1 == *(uint32_u *)*(uint64_u *)v3->f0x1310_64 || v1 == *(uint32_u *)*(uint64_u *)v3->f0x12e8_64) {
            return (void *)v3;
        }
        v2 = v2 + 1;
    } while ((uint32_t)a1 != v2);
    return NULL;
}
