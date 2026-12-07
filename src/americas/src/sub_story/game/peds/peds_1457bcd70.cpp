#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bcd70.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145794740.h"

struct class_1466ff250 *class_14668da50::vf3()
{
    struct class_1466ff250 *v1;

    v1 = (struct class_1466ff250 *)sub_144f97130(56);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1466ff250_vtbl *)((void *)&g_1466ff250));
        v1->f0x28_64 = 0x1ffff;
        v1->f0x30_8 = 0;
        v1->f0x34_32 = 0x1ffff;
    }
    return v1;
}
