#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1540.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

uint64_t sub_1409b1540(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 1)(v2);
}
