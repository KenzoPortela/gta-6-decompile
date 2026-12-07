#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142388c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"

int8_t class_1461cc3e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142388cc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387350(v1);
    }
    return 1;
}

void *class_1461cc3e0__vf1(uint64_t a1, void *a2)
{
    sub_142388cc0(a2);
    return a2;
}

struct class_14659e650 *class_1461cc3e0__vf7(void)
{
    return *(ptr_u *)&g_14687aef8;
}

void sub_142388cc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687af08;
    return;
}
