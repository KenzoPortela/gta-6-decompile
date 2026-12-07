#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143184110.h"
#include "americas/src/sub_story/game/animation/AnimStore.h"

uint64_t sub_143184110(void)
{
    uint64_t v1;
    struct class_1463ce7c0 *v2;

    v1 = sub_145bae0a0();
    v2 = *(ptr_u *)&g_148004808;
    if (v2 != NULL) {
        v1 = v2->vt->vf0(v2, 1);
    }
    *(uint64_u *)&g_148004808 = 0;
    return v1;
}
