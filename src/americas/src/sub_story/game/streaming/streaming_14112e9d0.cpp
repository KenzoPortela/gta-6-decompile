#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e9d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146622ef0 *class_146622ef0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146622ef0_vtbl *)((void *)&g_146622ef0));
    sub_14139b230(((struct s_14139b230_0 *)(v1)));
    sub_14139b230(((struct s_14139b230_0 *)(v1)));
    this->vt = ((struct class_146622ef0_vtbl *)((void *)&g_1461ae0e0));
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
