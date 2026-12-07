#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c24ed0.h"
#include "americas/src/sub_story/game/network/network_142c24ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347310 *class_146347310::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146347310_vtbl *)((void *)&g_146347310));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
