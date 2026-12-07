#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414da730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196680 *sub_1414da730(void)
{
    struct class_146196680 *v1;

    v1 = (struct class_146196680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146196680 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196680 *class_146196680::ctor()
{
    this->vt = ((struct class_146196680_vtbl *)((void *)&g_146196680));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
