#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418cfb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c4b0 *sub_1418cfb50(void)
{
    struct class_14619c4b0 *v1;

    v1 = (struct class_14619c4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c4b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c4b0 *class_14619c4b0::ctor()
{
    this->vt = ((struct class_14619c4b0_vtbl *)((void *)&g_14619c4b0));
    this->f0x8_32 = 0xffffffff;
    return this;
}
