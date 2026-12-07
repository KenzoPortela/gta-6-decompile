#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594cfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"
#include "americas/src/sub_story/game/script/script_14594d020.h"
#include "americas/src/sub_story/game/script/script_14594d050.h"

void sub_14594cfc0(uint64_t a1, struct class_146645bc8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645bc8 *)(a2))->ctor(); return;
}

struct class_146645bc8 *class_146645bc8::ctor()
{
    ((struct class_146645b98 *)((struct class_146645b98 *)this))->ctor();
    this->vt = ((struct class_146645bc8_vtbl *)((void *)&g_146645bc8));
    this->f0x50_64 = 0;
    sub_14594d020(((struct s_14594d020_0 *)(((char *)((void *)this)) + 96)));
    sub_14594d020(((struct s_14594d020_0 *)(((char *)((void *)this)) + 144)));
    this->f0xc0_8 = 0;
    return this;
}
