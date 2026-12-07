#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141613a50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/control/control_141613ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631d310 *class_14631d310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_14631d310::dtor()
{
    this->vt = ((struct class_14631d310_vtbl *)((void *)&g_14631d310));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 608)));
    ((struct class_14631d270 *)((struct class_14631d270 *)this))->dtor(); return;
}
