#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbed70.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"

uint64_t class_146624f30::vf20(void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[32];

    *(uint128_t *)&local_38[16] = 0;
    this->vf5();
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint128_t *)local_38 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, local_38);
    }
    return v2;
}
