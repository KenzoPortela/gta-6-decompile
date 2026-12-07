#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144608b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466445a0 *sub_144608b20(void)
{
    struct class_1466445a0 *v1;

    v1 = (struct class_1466445a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466445a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144608b50(uint64_t a1, struct class_1466445a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466445a0 *)(a2))->ctor(); return;
}

struct class_1466445a0 *class_1466445a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466445a0_vtbl *)((void *)&g_1466445a0));
    this->f0x10_64 = 0;
    return this;
}
