#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429664d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141277ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146305880 *class_146305880::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146305880_vtbl *)((void *)&g_146305880));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
