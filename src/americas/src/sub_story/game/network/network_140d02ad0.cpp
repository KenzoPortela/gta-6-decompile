#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/audio/audio_140d02b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461d85c0 *class_1461d85c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1461d85c0::dtor()
{
    this->vt = ((struct class_1461d85c0_vtbl *)((void *)&g_1461d85c0));
    sub_140d02b10(this); return;
}
