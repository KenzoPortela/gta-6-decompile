#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78870.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1432d7230.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a78870(uint64_t a1, struct class_1463e2a30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2a30 *)(a2))->ctor(); return;
}

struct class_1463e2a30 *class_1463e2a30::ctor()
{
    this->vt = ((struct class_1463e2a30_vtbl *)((void *)&g_1463e2a30));
    this->f0x8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    this->f0x28_32 = 0;
    return this;
}
