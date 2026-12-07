#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"

int32_t sub_1453e5d30(struct s_1453e5d30_0 *a1)
{
    struct s_1453e5d30_32 *v1;

    if (__builtin_expect(!!(a1->f0x44_8 == 1), 0)) {
        v1 = (struct s_1453e5d30_32 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0x10_8 & 0x20) == 0) {
            return sub_1407f5bd0(a1, 0);
        }
    }
    return 0;
}
