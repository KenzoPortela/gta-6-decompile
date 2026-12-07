#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161c210.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1bc0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"

void sub_14161c210(struct class_146306770 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_14161c220(a1, a2); return;
    }
    return;
}

uint64_t sub_14161c220(struct class_146306770 *a1, void *a2)
{
    return ((uint64_t)(((struct class_146306770 *)(a1))->ctor(a2)));
}

struct class_146306770 *class_146306770::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306770_vtbl *)((void *)&g_146306770));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->ctor(a2);
    if (this->f0x1dc_32 == 0) {
        this->f0x1dc_32 = 0xb19506b0;
    }
    return this;
}
