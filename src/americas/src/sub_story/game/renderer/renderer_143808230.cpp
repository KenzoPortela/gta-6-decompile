#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143808230.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143807130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146510f48 *class_146510f48::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146510f48_vtbl *)((void *)&g_146510f48));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
