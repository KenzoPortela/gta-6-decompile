#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993ac0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146701b30 *class_146701b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146701b30::dtor()
{
    this->vt = ((struct class_146701b30_vtbl *)((void *)&g_146701b30));
    if (__builtin_expect(!!(this->f0x13c_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 316);
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 208)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 160)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
