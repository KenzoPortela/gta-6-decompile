#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542d470.h"

void sub_14542d470(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)a2 << 4;
        v1 = 0;
        v4 = 0;
        v2 = 0;
        do {
            v5 = a1 + v4;
            v1 = v1 | *(uint64_u *)v5;
            v2 = v2 | *(uint64_u *)(v5 + 8);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    *(uint64_u *)a3 = v1;
    *(uint64_u *)a4 = v2;
    return;
}
