#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a3370.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14634a508::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14634a508_vtbl *)((void *)&g_14634a508));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
