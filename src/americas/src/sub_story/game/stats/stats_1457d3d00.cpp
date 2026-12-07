#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

uint64_t class_14639f400::vf5()
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf8(this);
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 3)(v2);
}
