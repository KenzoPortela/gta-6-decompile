#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433328b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

void sub_1433328b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 57)(v2, a1, a2, a3); return;
}
