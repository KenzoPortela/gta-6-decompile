#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12300.h"
#include "americas/src/sub_story/game/task/ai_1420c2f20.h"
#include "americas/src/sub_story/game/script/script_143643840.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae360.h"

void sub_145a12300(uint64_t a1, struct class_1465c9830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9830 *)(a2))->ctor(); return;
}

struct class_1465c9830 *class_1465c9830::ctor()
{
    ((struct class_14647dd30 *)((struct class_14647dd30 *)this))->ctor();
    this->vt = ((struct class_1465c9830_vtbl *)((void *)&g_1465c9830));
    this->f0x50_64 = 0;
    return this;
}
