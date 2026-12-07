#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/streaming/streaming_14430cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145877c50.h"

void sub_145877c10(uint64_t a1, struct class_1465c6a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6a80 *)(a2))->ctor(); return;
}

struct class_1465c6a80 *class_1465c6a80::ctor()
{
    ((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->ctor();
    this->vt = ((struct class_1465c6a80_vtbl *)((void *)&g_1465c6a80));
    this->f0x20_8 = 1;
    return this;
}
