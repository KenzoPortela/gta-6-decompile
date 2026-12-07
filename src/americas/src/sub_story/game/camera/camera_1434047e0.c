#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434047e0.h"

void sub_1434047e0(void *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2;

    if (a2 > 2) {
        return;
    }
    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + ((uint64_t)a2 << 3) + 208);
    __indirect_jump(v2,   v2,   a1,   r8,   r8,   v1,   r10,   r11);
}
