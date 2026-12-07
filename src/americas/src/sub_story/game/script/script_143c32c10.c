#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a250.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c32c10(struct s_143c32c10_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL) {
        v1 = sub_144fdf400(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 3056);
            if (v2 != NULL) {
                sub_14271a250(v2); return;
            }
        }
    }
    return;
}
