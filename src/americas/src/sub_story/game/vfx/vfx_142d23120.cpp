#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d23120.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"

void *class_14636e860::vf5(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        VCALL(v1, 15)(v1);
    }
    return a2;
}
