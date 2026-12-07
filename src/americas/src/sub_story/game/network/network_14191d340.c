#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d340.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

uint64_t sub_14191d340(uint32_t a1, void *a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 28)(v2, a1, a2);
}
