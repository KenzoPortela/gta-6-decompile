#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457f2f70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/frontend/frontend_141997de0.h"

int32_t class_1463a2390::vf13()
{
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1);
    }
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 13)(v2);
    }
    return ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->vf13();
}
