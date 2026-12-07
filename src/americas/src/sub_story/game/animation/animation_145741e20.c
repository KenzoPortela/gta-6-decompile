#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145741e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

struct s_145741e20_0 *sub_145741e20(struct s_145741e20_0 *a1, void *a2)
{
    struct s_145741e20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145741e20_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)a2 = 0;
    return a1;
}
