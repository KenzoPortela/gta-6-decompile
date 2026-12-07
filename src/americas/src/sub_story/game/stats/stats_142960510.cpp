#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960510.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/stats/stats_1429604e0.h"
#include "americas/src/sub_story/game/stats/stats_142960570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463064a0 *class_1463064a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463064a0_vtbl *)((void *)&g_1463064a0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146305770 *)((struct class_146305770 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
