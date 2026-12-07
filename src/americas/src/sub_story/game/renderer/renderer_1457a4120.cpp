#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a4120.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a4510 *class_1463a4510::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463a4510_vtbl *)((void *)&g_1463a4510));
    sub_141dc9080(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
