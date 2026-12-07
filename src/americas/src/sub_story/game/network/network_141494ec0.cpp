#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141494ec0.h"
#include "americas/src/sub_story/game/network/network_141494f00.h"

void sub_141494ec0(uint64_t a1, struct class_14637fe98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637fe98 *)(a2))->ctor(); return;
}

struct class_14637fe98 *class_14637fe98::ctor()
{
    ((struct class_14637fe88 *)((struct class_14637fe88 *)this))->ctor();
    this->vt = ((struct class_14637fe98_vtbl *)((void *)&g_14637fe98));
    this->f0x30_64 = 0;
    return this;
}
