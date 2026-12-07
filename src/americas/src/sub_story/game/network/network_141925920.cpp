#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141925920.h"
#include "americas/src/sub_story/game/audio/audio_140879cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd630 *sub_141925920(void)
{
    struct class_1465fd630 *v1;

    v1 = (struct class_1465fd630 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd630 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd630 *class_1465fd630::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1465fd630;
    *(uint128_u *)((void *)this + 16) = 0;
    *(uint128_u *)((void *)this + 28) = 0;
    return this;
}
