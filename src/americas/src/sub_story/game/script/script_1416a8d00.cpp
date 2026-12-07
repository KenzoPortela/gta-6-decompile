#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c6c0 *class_14632c6c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632c6c0_vtbl *)((void *)&g_14632c6c0));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
