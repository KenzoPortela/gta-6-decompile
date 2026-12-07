#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46560.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/script/script_1416a5a40.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

void sub_145a46560(uint64_t a1, struct class_146323ef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323ef0 *)(a2))->ctor(); return;
}

struct class_146323ef0 *class_146323ef0::ctor()
{
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->ctor();
    this->vt = ((struct class_146323ef0_vtbl *)((void *)&g_146323ef0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    return this;
}
