#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457996a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/task/ai_1419d0000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323b90 *class_146323b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146323b90::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146323b90_vtbl *)((void *)&g_146323b90));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 20);
    }
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 88)));
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_64 = 0;
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
