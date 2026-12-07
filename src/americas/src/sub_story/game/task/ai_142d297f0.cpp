#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d297f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/task/ai_142d29710.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/audio/audio_144ace070.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_14636c020::vf53(struct s_142d1ffc0_1 *a2)
{
    void *v1;

    this->f0x10_32 = 3;
    v1 = (void *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 != NULL) {
        if (this->vt->vf10(this)   == 0) {
            sub_145302dc0(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(sub_144ace070(v1)))); return;
        }
    }
    return;
}
