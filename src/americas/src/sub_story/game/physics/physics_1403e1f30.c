#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1403e1f30(struct s_1403e1f30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        sub_14544b920(a1, a2, a3, 1); return;
    }
    v2 = (void *)a1 + 72;
    v3 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 8) {
            sub_14544b920(a1, a2, a3, 1); return;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    *(uint32_u *)(v2 + 4) = a3;
    return;
}
