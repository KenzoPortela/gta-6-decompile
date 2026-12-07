#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cb40.h"
#include "americas/src/sub_story/game/scene/scene_140c89290.h"

void sub_14599cb40(uint64_t a1, struct class_14647e750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e750 *)(a2))->ctor(); return;
}

struct class_14647e750 *class_14647e750::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e750_vtbl *)((void *)&g_14647e750));
    this->f0x10_64 = 0;
    return this;
}
