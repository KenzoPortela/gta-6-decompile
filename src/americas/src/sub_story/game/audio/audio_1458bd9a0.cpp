#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd9a0.h"
#include "americas/src/sub_story/game/peds/peds_1442e6790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cc080 *sub_1458bd9a0(void)
{
    struct class_1465cc080 *v1;

    v1 = (struct class_1465cc080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cc080 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cc080 *class_1465cc080::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cc080_vtbl *)((void *)&g_1465cc080));
    this->f0x10_64 = 0x42340000c2340000;
    this->f0x18_8 = 1;
    return this;
}
