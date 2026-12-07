#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432dd860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1f20 *sub_1432dd860(void)
{
    struct class_1463e1f20 *v1;

    v1 = (struct class_1463e1f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e1f20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432dd890(uint64_t a1, struct class_1463e1f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1f20 *)(a2))->ctor(); return;
}

struct class_1463e1f20 *class_1463e1f20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1f20_vtbl *)((void *)&g_1463e1f20));
    this->f0x10_32 = 0x3e4ccccd;
    return this;
}
