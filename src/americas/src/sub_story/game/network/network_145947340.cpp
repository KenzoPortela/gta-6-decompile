#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947340.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"

void sub_145947340(uint64_t a1, struct class_14671c130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671c130 *)(a2))->ctor(); return;
}

struct class_14671c130 *class_14671c130::ctor()
{
    this->vt = ((struct class_14671c130_vtbl *)((void *)&g_14671c130));
    this->f0x8_64 = 0;
    return this;
}
