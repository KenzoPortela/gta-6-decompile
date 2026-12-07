#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142389360.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"

int8_t class_1461cc300__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423893b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387350(v1);
    }
    return 1;
}

void *class_1461cc300__vf1(uint64_t a1, void *a2)
{
    sub_1423893b0(a2);
    return a2;
}

void sub_1423893b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687a8e8;
    return;
}
