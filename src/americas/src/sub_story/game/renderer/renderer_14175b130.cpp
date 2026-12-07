#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b130.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

struct class_14647e3d8 *class_14647e3d8::deleting_dtor(uint32_t a2)
{
    sub_14175b160(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_14175b160(struct class_14647e3d8 *a1)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)a1))->dtor_7(); return;
}
