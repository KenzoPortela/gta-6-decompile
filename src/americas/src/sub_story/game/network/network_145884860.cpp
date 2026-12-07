#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884860.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae84d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/network/network_145884930.h"

void sub_145884860(uint64_t a1, struct class_1463234d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463234d0 *)(a2))->ctor(); return;
}

struct class_1463234d0 *class_1463234d0::ctor()
{
    this->vt = (void *)&g_1463234d0;
    this->f0x8_64 = 0x4348000043480000;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_145884930((void *)this + 32);
    sub_145884930((void *)this + 37);
    sub_145884930((void *)this + 42);
    sub_145884930((void *)this + 47);
    sub_145884930((void *)this + 52);
    sub_145884930((void *)this + 57);
    sub_145884930((void *)this + 62);
    sub_145884930((void *)this + 67);
    sub_145884930((void *)this + 72);
    sub_145884930((void *)this + 77);
    sub_145884930((void *)this + 82);
    sub_145884930((void *)this + 87);
    *(uint128_u *)((void *)this + 92) = 0;
    *(uint128_u *)((void *)this + 104) = 0;
    return this;
}
