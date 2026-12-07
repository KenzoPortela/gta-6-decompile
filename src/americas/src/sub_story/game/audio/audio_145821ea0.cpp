#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463232f0 *sub_145821ea0(void)
{
    struct class_1463232f0 *v1;

    v1 = (struct class_1463232f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1463232f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463232f0 *class_1463232f0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461656e0;
    this->vt = ((struct class_1463232f0_vtbl *)((void *)&g_1463232f0));
    this->f0x8_32 = 5;
    *(v256_u *)(((char *)((void *)this)) + 12) = v1;
    this->f0x2c_64 = 0x3f0000003f800000;
    this->f0x34_32 = 0xbf800000;
    this->f0x38_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}
