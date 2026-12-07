#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145040440.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"

void sub_145040440(struct s_145040440_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 168);
            VCALL(v4, 8)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}
