#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab7f0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7400.h"

void *sub_145bab7f0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1457b7400(a1);
    if (v1 == NULL) {
        return v1;
    }
    return VCALL(v1, 17)(v1, a2);
}
