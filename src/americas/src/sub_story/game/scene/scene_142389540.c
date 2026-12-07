#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142389540.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"

int8_t class_1461cc2c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142389590(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387350(v1);
    }
    return 1;
}

void *class_1461cc2c0__vf1(uint64_t a1, void *a2)
{
    sub_142389590(a2);
    return a2;
}

void sub_142389590(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687a638;
    return;
}
