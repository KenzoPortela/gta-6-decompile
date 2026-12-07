#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a448f0.h"
#include "americas/src/sub_story/game/audio/audio_14055f750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c910 *sub_145a448f0(void)
{
    struct class_14619c910 *v1;

    v1 = (struct class_14619c910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c910 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c910 *class_14619c910::ctor()
{
    this->vt = ((struct class_14619c910_vtbl *)((void *)&g_14619c910));
    this->f0x8_8 = 0;
    return this;
}
