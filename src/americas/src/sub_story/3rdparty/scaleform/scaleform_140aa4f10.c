#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

uint64_t sub_140aa4f10(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 18)(v2, a1);
}
