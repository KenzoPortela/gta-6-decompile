#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140215620.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"

void class_1463d5980::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1463d5980_vtbl *)((void *)&g_1463d5980));
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 167) & 0xfffffffffffffff0);
    }
    sub_140215660(((struct s_140215660_0 *)(((char *)((void *)this)) + 16))); return;
}
