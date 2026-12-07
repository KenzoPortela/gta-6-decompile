#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a0a380.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/peds/peds_142cdbe00.h"
#include "americas/src/sub_story/game/peds/peds_1458c6030.h"

void sub_145a0a380(uint64_t a1, struct class_14634f030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f030 *)(a2))->ctor(); return;
}

struct class_14634f030 *class_14634f030::ctor()
{
    ((struct class_14634ee50 *)((struct class_14634ee50 *)this))->ctor();
    this->vt = ((struct class_14634f030_vtbl *)((void *)&g_14634f030));
    this->f0x30_32 = 0;
    return this;
}
