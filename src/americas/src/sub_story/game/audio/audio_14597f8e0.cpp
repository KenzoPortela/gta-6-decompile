#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597f8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_14597f8e0(uint64_t a1, struct class_1463d5800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5800 *)(a2))->ctor(); return;
}

struct class_1463d5800 *class_1463d5800::ctor()
{
    this->vt = ((struct class_1463d5800_vtbl *)((void *)&g_1463d5800));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return this;
}
