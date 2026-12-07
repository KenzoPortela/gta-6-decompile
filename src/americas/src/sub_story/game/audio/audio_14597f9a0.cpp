#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c43a0.h"

void sub_14597f9a0(uint64_t a1, struct class_1463e5680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5680 *)(a2))->ctor(); return;
}

struct class_1463e5680 *class_1463e5680::ctor()
{
    this->vt = ((struct class_1463e5680_vtbl *)((void *)&g_1463e5680));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
