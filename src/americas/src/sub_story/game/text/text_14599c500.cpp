#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c500.h"
#include "americas/src/sub_story/game/text/text_142ae4320.h"
#include "americas/src/sub_story/game/stats/stats_145799e50.h"

void sub_14599c500(uint64_t a1, struct class_146324480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324480 *)(a2))->ctor(); return;
}

struct class_146324480 *class_146324480::ctor()
{
    this->vt = ((struct class_146324480_vtbl *)((void *)&g_146324480));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
