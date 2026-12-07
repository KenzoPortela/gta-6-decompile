#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d04310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_140d04310(struct s_140d04310_0 *a1)
{
    struct s_140d04340_0 *v1;

    v1 = (struct s_140d04340_0 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d04340(v1);
}

int8_t sub_140d04340(struct s_140d04340_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        return a1->f0x120_8 == 0;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = 0;
    while (*(uint64_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 72) == 0) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return a1->f0x120_8 == 0;
        }
    }
    return 0;
}
