#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463234a0 *sub_1458beae0(void)
{
    struct class_1463234a0 *v1;

    v1 = (struct class_1463234a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463234a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463234a0 *class_1463234a0::ctor()
{
    this->vt = ((struct class_1463234a0_vtbl *)((void *)&g_1463234a0));
    this->f0x8_32 = 0;
    return this;
}
