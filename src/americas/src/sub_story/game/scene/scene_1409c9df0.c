#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"

void sub_1409c9df0(void *a1)
{
    sub_1409c9e00(a1, 0); return;
}

void sub_1409c9e00(void *a1, struct s_1409c9e00_1 *a2)
{
    struct s_1409c9e00_1 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1->f0x20_8 = v1->f0x20_8 & 0xfd;
    }
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        a2->f0x20_8 = a2->f0x20_8 | 2;
    }
    return;
}
