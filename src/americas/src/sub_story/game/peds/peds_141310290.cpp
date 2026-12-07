#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310290.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/task/ai_1410256a0.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467065b0 *class_1467065b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1467065b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1467065b0_vtbl *)((void *)&g_1467065b0));
    if ((*(uint8_t *)(this->f0x8_64 + 60) & 2) == 0) {
        this->sub_1410256a0();
    }
    v1 = ((char *)((void *)this)) + 152;
    sub_14068ade0(((struct s_140322280_0 *)(v1)));
    if (this->f0xb0_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 176);
    }
    if (this->f0xb4_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 180);
    }
    sub_14068ade0(((struct s_140322280_0 *)(v1)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
