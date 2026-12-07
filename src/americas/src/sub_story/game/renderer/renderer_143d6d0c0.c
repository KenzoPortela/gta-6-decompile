#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d0c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"

void *sub_143d6d0c0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143d6d0c0_32 *v2;

    if (a1 < 1) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (*(uint32_u *)*(uint64_u *)v2->f0x1310_64 == a3 || *(uint32_u *)*(uint64_u *)v2->f0x12e8_64 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return NULL;
}
