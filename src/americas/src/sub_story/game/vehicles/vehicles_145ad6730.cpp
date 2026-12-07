#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6730.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/frontend/frontend_144615860.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_145ad6730(uint64_t a1, struct class_146641e18 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e18 *)(a2))->ctor(); return;
}

struct class_146641e18 *class_146641e18::ctor()
{
    v256_t v1;

    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f040;
    this->vt = ((struct class_146641e18_vtbl *)((void *)&g_146641e18));
    this->f0x50_64 = 0x241200000;
    this->f0x58_32 = 5;
    *(v256_u *)(((char *)((void *)this)) + 92) = v1;
    this->f0x7c_64 = 0x3f80000041a00000;
    return this;
}
