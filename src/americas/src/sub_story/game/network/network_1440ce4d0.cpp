#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440ce4d0.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/network/network_1440cbf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a4250 *class_1465a4250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a4250_vtbl *)((void *)&g_1465a4250));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 120)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
