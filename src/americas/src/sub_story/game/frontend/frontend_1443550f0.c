#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443550f0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"

struct class_1465e89f0 *class_1465e89f0__vf2(void)
{
    struct class_1465e89f0 *v1;

    v1 = (struct class_1465e89f0 *)sub_1407f2880(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465e89f0;
    }
    return v1;
}

void sub_144355120(uint64_t a1, struct class_1465e89f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465e89f0;
    }
    return;
}
