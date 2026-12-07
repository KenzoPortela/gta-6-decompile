#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e57d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

struct class_146635ae0 *class_146635ae0::ctor()
{
    struct class_14663bde0 *v1;
    uint64_t v2;

    this->f0x8_32 = 1;
    this->f0x10_32 = 23;
    this->vt = ((struct class_146635ae0_vtbl *)((void *)&g_146635ae0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = v1->vt->vf10__purecall(v1, 8, 0);
    if (v2 != 0) {
        *(uint64_u *)v2 = 0;
    }
    this->f0x18_64 = v2;
    return this;
}
