#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143612950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *class_1464769b0__vf11(uint64_t a1, void *a2, struct s_143612950_2 *a3)
{
    struct s_143612950_32 *v1;
    void *v2;

    v1 = (struct s_143612950_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1f30_64;
        if (v2 != NULL) {
            VCALL(v2, 8)(v2, a2, 1, 0);
            return a2;
        }
    }
    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(a2 + 8) = 0x7f8000007f800000;
    return a2;
}
