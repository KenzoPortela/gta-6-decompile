#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14469c200.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_14469c200(struct s_14469c200_0 *a1, void *a2)
{
    struct s_14469c200_32 *v1;
    uint32_t v2;

    *(uint128_u *)a2 = *(uint128_t *)a1;
    v1 = (struct s_14469c200_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    return;
}
