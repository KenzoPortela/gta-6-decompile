#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abea30.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/scene/scene_144615590.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_145abea30(uint64_t a1, struct class_146641e48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e48 *)(a2))->ctor(); return;
}

struct class_146641e48 *class_146641e48::ctor()
{
    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    this->vt = ((struct class_146641e48_vtbl *)((void *)&g_146641e48));
    this->f0x50_8 = 1;
    this->f0x54_64 = 0;
    this->f0x5c_32 = 0;
    this->f0x60_64 = 0x497423f0497423f0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x1f43f800000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f33333300002710;
    return this;
}
