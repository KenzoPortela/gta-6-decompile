#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28650.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28690.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fed0.h"

void sub_145a2fe80(uint64_t a1, struct class_1465598c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465598c0 *)(a2))->ctor(); return;
}

struct class_1465598c0 *class_1465598c0::ctor()
{
    this->vt = ((struct class_1465598c0_vtbl *)((void *)&g_1465598c0));
    this->f0x8_32 = 0x3f800000;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_145a2fed0(((struct s_145a2fed0_0 *)(((char *)((void *)this)) + 32)));
    return this;
}
