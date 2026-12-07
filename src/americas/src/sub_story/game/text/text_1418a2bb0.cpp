#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146704bb0 *class_146704bb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void class_146704bb0::dtor()
{
    this->vt = ((struct class_146704bb0_vtbl *)((void *)&g_146704bb0));
    sub_144e3af50(((char *)((void *)this)) + 188);
    sub_144fefc30(((char *)((void *)this)) + 168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
