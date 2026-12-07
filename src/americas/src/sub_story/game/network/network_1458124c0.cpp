#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458124c0.h"
#include "americas/src/sub_story/game/network/network_1442be6d0.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_1458124c0(uint64_t a1, struct class_1465ce828 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce828 *)(a2))->ctor(); return;
}

struct class_1465ce828 *class_1465ce828::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce828_vtbl *)((void *)&g_1465ce828));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
