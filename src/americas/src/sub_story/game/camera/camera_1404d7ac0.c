#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ac0.h"

int8_t sub_1404d7ac0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 42)(a2);
    v2 = *(ptr_u *)a1;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
    return 1;
}
