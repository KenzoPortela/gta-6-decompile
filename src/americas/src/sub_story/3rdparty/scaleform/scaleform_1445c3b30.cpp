#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_140a57820.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bba60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3ad0.h"
#include "americas/src/sub_story/game/network/network_14587df60.h"

struct class_146638360 *class_146638320::vf1(uint32_t a2)
{
    struct class_146638360 *v1;
    struct class_14663bde0 *v2;

    v1 = ((struct class_146638360 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146638360_vtbl *)((void *)&g_146638358));
    this->vt = ((struct class_146638320_vtbl *)((void *)&g_146638320));
    this->f0x8_64 = (uint64_t)&g_146638348;
    ((struct class_146638360 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
