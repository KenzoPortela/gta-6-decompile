#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a364e0.h"
#include "americas/src/sub_story/game/scene/scene_141085ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a364e0(uint64_t a1, struct class_14647ba90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ba90 *)(a2))->ctor(); return;
}

struct class_14647ba90 *class_14647ba90::ctor()
{
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647ba90_vtbl *)((void *)&g_14647ba90));
    this->f0x40_64 = 0;
    return this;
}
