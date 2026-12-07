#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606280.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146703af0 *class_146703af0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146703af0::dtor()
{
    struct s_1416062b0_32 *v1;

    this->vt = ((struct class_146703af0_vtbl *)((void *)&g_146703af0));
    v1 = (struct s_1416062b0_32 *)this->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
