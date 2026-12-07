#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587df30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bba60.h"
#include "americas/src/sub_story/game/network/network_14587df60.h"

struct class_146638ca8 *class_146638ca8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146638360 *)((struct class_146638360 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
