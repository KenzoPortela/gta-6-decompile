#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e42e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff750 *sub_1443e42e0(void)
{
    struct class_1465ff750 *v1;

    v1 = (struct class_1465ff750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465ff750 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443e4310(uint64_t a1, struct class_1465ff750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff750 *)(a2))->ctor(); return;
}

struct class_1465ff750 *class_1465ff750::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff750_vtbl *)((void *)&g_1465ff750));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0xbf800000bf800000;
    this->f0x20_8 = 0;
    return this;
}
