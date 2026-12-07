#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bf0440.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466e5720__ctor(struct class_1466e5720 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
    }
    return;
}

void sub_144bf0450(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14a9ecc18))); return;
}

struct class_1466e5720 *class_1466e5720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466e5720::vf4(struct class_1466e5720 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466e5720_vtbl *)((void *)&g_1466e5720));
        a2->f0x8_64 = this->f0x8_64;
    }
    return;
}
