#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfc490.h"

void *sub_143bfc490(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_143bfc490_32 *v3;
    void *v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0xb8_32 == a3) {
            v4 = (void *)v3->f0xf8_64;
            break;
        }
        v2 = v2 + 8;
        if (v1 == v2) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}
