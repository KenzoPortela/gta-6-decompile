#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6050.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"

void class_1463a2390::vf14()
{
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
    }
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 14)(v2); return;
    }
    return;
}
