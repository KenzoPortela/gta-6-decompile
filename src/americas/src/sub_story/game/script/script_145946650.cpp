#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946650.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a390.h"

void sub_145946650(uint64_t a1, struct class_14634f770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f770 *)(a2))->ctor(); return;
}

struct class_14634f770 *class_14634f770::ctor()
{
    this->vt = ((struct class_14634f770_vtbl *)((void *)&g_14634f770));
    this->f0x8_64 = 0;
    return this;
}
