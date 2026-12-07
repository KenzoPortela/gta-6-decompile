#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a1140.h"
#include "americas/src/sub_story/game/script/script_1416a8920.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146195910 *class_146195910::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146195910_vtbl *)((void *)&g_146195910));
    sub_1416a8920(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
