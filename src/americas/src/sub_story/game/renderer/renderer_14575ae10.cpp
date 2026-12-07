#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ae10.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b4f20 *class_1465b4f20::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1465b4f20_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if ((uint64_t)this + 56 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
