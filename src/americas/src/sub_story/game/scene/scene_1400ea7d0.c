#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"

void sub_1400ea7d0(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147c84630;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
