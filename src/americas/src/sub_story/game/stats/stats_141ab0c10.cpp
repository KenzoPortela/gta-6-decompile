#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c10.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"

uint64_t class_1463a2410::vf14()
{
    uint64_t rdx;
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v1 = (void *)VCALL(v1, 14)(v1, rdx);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    return VCALL(v2, 14)(v2);
}
