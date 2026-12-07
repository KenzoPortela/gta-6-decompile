#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a260.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_143c32ac0(struct s_143c32ac0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = sub_144fdf400(a1->f0x9c_32);
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (a2 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a4 << 3) + 3056);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_14271a260(v2, a2, a3);
            if (v3 >= 1) {
                return *(uint32_u *)&g_14abbef40 - v3;
            }
        }
    }
    return 0xffffffff;
}
