#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fde10.h"

int8_t sub_1400fde10(struct s_1400fde10_0 *a1)
{
    struct s_1400fde10_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1400fde10_32 *)a1->f0x28_64;
    v2 = (void *)v1->f0x28_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 3))(v1)   == 0), 0)) {
        v3 = 0;
    } else {
        a1->f0x0_64 = *(uint64_u *)v2;
        v4 = *(uint64_u *)(v2 + 8);
        a1->f0x8_64 = v4;
        v3 = 1;
    }
    return v3;
}
