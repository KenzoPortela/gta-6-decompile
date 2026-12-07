#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d0e0.h"
#include "americas/src/sub_story/game/audio/audio_1420dbf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff870 *sub_14581d0e0(void)
{
    struct class_1465ff870 *v1;

    v1 = (struct class_1465ff870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465ff870 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff870 *class_1465ff870::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff870_vtbl *)((void *)&g_1465ff870));
    this->f0x1c_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
