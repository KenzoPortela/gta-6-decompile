#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e97350.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d23d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145763030.h"

struct class_14670d540 *class_146693720::vf3()
{
    struct class_14670d540 *v1;

    v1 = (struct class_14670d540 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d540_vtbl *)((void *)&g_14670d540));
    }
    return v1;
}
