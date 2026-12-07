#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14204c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463fe190__vf4(uint64_t a1, struct s_14204c310_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea20(a2, 0);
    return VCALL(v1, 34)(v1, v2, 0);
}
