#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142155ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

struct class_146728e60 *class_146728e60::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146728e60_vtbl *)((void *)&g_146728e60));
    sub_1409d0a30(((char *)((void *)this)) + 224);
    this->vt = ((struct class_146728e60_vtbl *)((void *)&g_1467288e0));
    sub_140bd82d0(((char *)((void *)this)) + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
