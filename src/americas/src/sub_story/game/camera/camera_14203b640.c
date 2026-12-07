#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b640.h"

int8_t sub_14203b640(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = VCALL(a2, 39)(a2);
    v2 = *(ptr_u *)a1;
    v3 = (uint8_t)v1 | *(uint8_t *)v2;
    *(uint8_t *)v2 = v3;
    return v3 ^ 1;
}
