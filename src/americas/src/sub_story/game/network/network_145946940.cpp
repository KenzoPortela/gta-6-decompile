#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946940.h"
#include "americas/src/sub_story/game/audio/audio_1410e7d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1412931e0.h"

void sub_145946940(uint64_t a1, struct class_1463feaf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463feaf0 *)(a2))->ctor_2(); return;
}

struct class_1463feaf0 *class_1463feaf0::ctor_2()
{
    this->vt = ((struct class_1463feaf0_vtbl *)((void *)&g_1463feaf0));
    this->f0x8_64 = 0;
    return this;
}
