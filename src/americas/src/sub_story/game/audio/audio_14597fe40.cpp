#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fe40.h"
#include "americas/src/sub_story/game/network/network_144ca8d80.h"

void sub_14597fe40(uint64_t a1, struct class_14671ca90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ca90 *)(a2))->ctor(); return;
}

struct class_14671ca90 *class_14671ca90::ctor()
{
    this->vt = ((struct class_14671ca90_vtbl *)((void *)&g_14671ca90));
    this->f0x8_64 = 1;
    this->f0x10_8 = 1;
    return this;
}
