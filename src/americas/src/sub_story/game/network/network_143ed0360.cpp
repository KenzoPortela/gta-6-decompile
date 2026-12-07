#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0360.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eae90.h"

void class_14655f3f0::dtor()
{
    void *v1;

    this->vt = ((struct class_14655f3f0_vtbl *)((void *)&g_14655f3f0));
    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
