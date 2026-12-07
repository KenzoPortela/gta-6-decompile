#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f065a0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_142f06560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463acdc0 *class_1463acdc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463acdc0_vtbl *)((void *)&g_1463acdc0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
