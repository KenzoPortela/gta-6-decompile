#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a87c0.h"
#include "americas/src/sub_story/game/script/script_1416a8800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bae0 *class_14655bae0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bae0_vtbl *)((void *)&g_14655bae0));
    sub_1416a8800(((struct s_1416a8800_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
