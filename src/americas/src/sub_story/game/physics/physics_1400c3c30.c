#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"

void sub_1400c3c30(struct s_1400c3c30_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1c98_32;
    v2 = (void *)a1 + (int64_t)v1 * 24;
    *(ptr_u *)v2 = a2;
    *(uint32_u *)(v2 + 16) = 0;
    a1->f0x1c98_32 = v1 + 1;
    return;
}
