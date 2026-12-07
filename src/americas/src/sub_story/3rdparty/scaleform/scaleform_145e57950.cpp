#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57950.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bba60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3ad0.h"
#include "americas/src/sub_story/game/network/network_14587df60.h"

struct class_146638318 *class_146638318::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146638318_vtbl *)((void *)&g_146638358));
    this->f0x10_64 = (uint64_t)&g_146638320;
    this->f0x18_64 = (uint64_t)&g_146638348;
    ((struct class_146638360 *)((struct class_146638360 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
