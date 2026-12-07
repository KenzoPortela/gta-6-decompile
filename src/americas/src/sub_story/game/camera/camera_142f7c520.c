#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c520.h"

void sub_142f7c520(struct s_142f7c520_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x2554_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2558_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 2);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v4 + 4;
    memmove(v4, v5, v2 + ((uint64_t)v1 << 2) - (uint64_t)v5);
    a1->f0x2554_32 = a1->f0x2554_32 - 1;
    return;
}
