#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f07d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465feed0 *sub_1443f07d0(void)
{
    struct class_1465feed0 *v1;

    v1 = (struct class_1465feed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465feed0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443f0800(uint64_t a1, struct class_1465feed0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465feed0 *)(a2))->ctor(); return;
}

struct class_1465feed0 *class_1465feed0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465feed0_vtbl *)((void *)&g_1465feed0));
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x18_32 = 0;
    return this;
}
