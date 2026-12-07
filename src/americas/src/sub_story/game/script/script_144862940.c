#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144862940.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_144862940(struct s_144862940_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)sub_144da31b0((void *)a1 + 40);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, a2, a3); return;
    }
    if (a1->f0x70_32 == 0) {
        v2 = 0;
    } else if (a1->f0x78_32 == 0) {
        v2 = 1;
    } else {
        if (a1->f0x80_32 != 0) {
            return;
        }
        v2 = 2;
    }
    v3 = (void *)a1 + (v2 << 3);
    *(uint32_u *)(v3 + 112) = a2;
    *(uint32_u *)(v3 + 116) = a3;
    return;
}
