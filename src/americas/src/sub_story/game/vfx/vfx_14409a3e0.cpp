#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14409a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2b60 *class_1465a2b60::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(8);
    this->vt = (void *)&g_1465a2b60;
    return this;
}

struct class_1465a2b60 *class_1465a2b60::vf0()
{
    struct class_1465a2b60 *v1;

    v1 = (struct class_1465a2b60 *)sub_1440979c0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(this);
        v1->vt = (void *)&g_1465a2b60;
        *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
        v1->f0x28_64 = this->f0x28_64;
    }
    return v1;
}
