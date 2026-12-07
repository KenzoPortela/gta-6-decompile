#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4410 *sub_1418ce890(void)
{
    struct class_1463b4410 *v1;

    v1 = (struct class_1463b4410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1463b4410 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4410 *class_1463b4410::ctor()
{
    ((struct class_1463b43c0 *)((struct class_1463b43c0 *)this))->ctor();
    this->vt = ((struct class_1463b4410_vtbl *)((void *)&g_1463b4410));
    this->f0x60_64 = 0xbf80000000000000;
    this->f0x68_32 = 0xbf800000;
    return this;
}

struct class_1463b43c0 *class_1463b43c0::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146169dc0;
    v2 = *(v256_t *)&g_146169de0;
    this->vt = ((struct class_1463b43c0_vtbl *)((void *)&g_1463b43c0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    *(v256_u *)(((char *)((void *)this)) + 40) = v2;
    this->f0x48_32 = 0xbf800000;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return this;
}
