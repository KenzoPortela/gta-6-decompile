#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/network/network_1441f90a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_143ddc160(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14520d610();
        if (v1 != (uint64_t)a1) {
            return v1;
        }
    }
    return sub_1441f90a0();
}
