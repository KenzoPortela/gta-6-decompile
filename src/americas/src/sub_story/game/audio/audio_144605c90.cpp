#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144605c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466453e0 *sub_144605c90(void)
{
    struct class_1466453e0 *v1;

    v1 = (struct class_1466453e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466453e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144605cc0(uint64_t a1, struct class_1466453e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466453e0 *)(a2))->ctor(); return;
}

struct class_1466453e0 *class_1466453e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466453e0_vtbl *)((void *)&g_1466453e0));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
