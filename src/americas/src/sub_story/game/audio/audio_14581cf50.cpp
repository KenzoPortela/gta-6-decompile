#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581cf50.h"
#include "americas/src/sub_story/game/frontend/frontend_142049be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ece10 *sub_14581cf50(void)
{
    struct class_1464ece10 *v1;

    v1 = (struct class_1464ece10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ece10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ece10 *class_1464ece10::ctor()
{
    this->vt = ((struct class_1464ece10_vtbl *)((void *)&g_1464ece10));
    this->f0x8_64 = 0x100000000;
    this->f0x10_8 = 0;
    return this;
}
