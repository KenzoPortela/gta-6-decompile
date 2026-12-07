#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c6d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e4d80 *sub_1432c6d50(void)
{
    struct class_1463e4d80 *v1;

    v1 = (struct class_1463e4d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463e4d80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432c6d80(uint64_t a1, struct class_1463e4d80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4d80 *)(a2))->ctor(); return;
}

struct class_1463e4d80 *class_1463e4d80::ctor()
{
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e4d80_vtbl *)((void *)&g_1463e4d80));
    this->f0x20_32 = 0x3f800000;
    return this;
}
