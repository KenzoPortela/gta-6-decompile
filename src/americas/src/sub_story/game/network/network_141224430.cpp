#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/text/text_141224480.h"

struct class_1467499f0 *sub_141224430(struct class_1467499f0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    a1->vt = ((struct class_1467499f0_vtbl *)((void *)&g_1467499f0));
    sub_140bd8210(((char *)((void *)a1)) + 80);
    ((struct class_146732690 *)((struct class_146732690 *)a1))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}
