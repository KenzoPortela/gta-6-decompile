#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144397460.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/system/system_141943200.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecb20 *class_1465ecb20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465ecb20_vtbl *)((void *)&g_1465ecb20));
    if (this->f0xe2_16 != 0) {
        v1 = this->f0xd8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
