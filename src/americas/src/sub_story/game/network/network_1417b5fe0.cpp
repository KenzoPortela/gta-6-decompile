#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b5fe0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417474a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146702620 *class_146702620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_146702620::dtor()
{
    struct s_1417b6010_32 *v1;
    void *v2;

    this->vt = ((struct class_146702620_vtbl *)((void *)&g_146702620));
    v1 = (struct s_1417b6010_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    this->f0xd0_64 = 0;
    v2 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
