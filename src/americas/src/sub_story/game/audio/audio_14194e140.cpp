#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194e140.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ba660 *sub_14194e140(void)
{
    struct class_1461ba660 *v1;

    v1 = (struct class_1461ba660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ba660 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ba660 *class_1461ba660::ctor()
{
    this->vt = ((struct class_1461ba660_vtbl *)((void *)&g_1461ba660));
    this->f0x8_64 = 0;
    return this;
}
