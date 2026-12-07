#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0c280.h"

void *sub_140f0c280(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    v1 = a1 - 224;
    if (__builtin_expect(!!(VCALL(v1, 71)(v1)   == 0), 0)) {
        v2 = 0xfffcffff;
    } else {
        v2 = *(uint32_u *)(VCALL(v1, 71)(v1)   + 160);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
