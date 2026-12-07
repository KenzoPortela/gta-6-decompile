#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d20750.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2b20.h"

void *class_1463a2390::vf10(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1404e2b20(this, ((void *)(*(uint64_u *)a2)));
    if (v1 != NULL) {
        return ((void *)(VCALL(v1, 10)(v1, a2, a3)));
    }
    return v1;
}
