#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"

uint64_t sub_140aa4f70(struct s_14019bbb0_0 *a1, struct s_140aa4f70_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_24[12];

    sub_14019bbb0(a1, local_24, a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 19)(v1);
    }
    return v2;
}
