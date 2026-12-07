#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void class_146647ba0::dtor()
{
    void *v1;

    this->vt = ((struct class_146647ba0_vtbl *)((void *)&g_146647ba0));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
