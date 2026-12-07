#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143332f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

uint64_t sub_143332f00(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 65)(v2, a1);
}
