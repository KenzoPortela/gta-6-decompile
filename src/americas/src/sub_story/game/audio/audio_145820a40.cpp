#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820a40.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a21b0 *sub_145820a40(void)
{
    struct class_1463a21b0 *v1;

    v1 = (struct class_1463a21b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a21b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a21b0 *class_1463a21b0::ctor()
{
    this->vt = ((struct class_1463a21b0_vtbl *)((void *)&g_1463a21b0));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0;
    return this;
}
