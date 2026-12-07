#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1458e8000.h"

struct class_14663fbf8 *class_14663fbf8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
