#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53660.h"
#include "americas/src/sub_story/game/network/network_143e535f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cc10 *class_14655cc10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cc10_vtbl *)((void *)&g_14655c390));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
