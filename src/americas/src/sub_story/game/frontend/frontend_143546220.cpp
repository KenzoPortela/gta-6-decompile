#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143546220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641cc00 *class_14641cc00::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14641cc00_vtbl *)((void *)&g_14641cc00));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 136;
            v3 = v3 - 136;
        } while (v3 != 0);
    }
    this->f0x30_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
