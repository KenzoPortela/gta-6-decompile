#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142acaa20.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463271a0 *sub_142acaa20(void)
{
    struct class_1463271a0 *v1;

    v1 = (struct class_1463271a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463271a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142acaa50(uint64_t a1, struct class_1463271a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463271a0 *)(a2))->ctor(); return;
}

struct class_1463271a0 *class_1463271a0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_1463271a0_vtbl *)((void *)&g_1463271a0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
