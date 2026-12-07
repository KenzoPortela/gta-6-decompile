#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8510.h"
#include "americas/src/sub_story/game/script/script_1416a8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ca80 *class_14632ca80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632ca80_vtbl *)((void *)&g_14632ca80));
    sub_1416a8550(((struct s_1416a8550_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
