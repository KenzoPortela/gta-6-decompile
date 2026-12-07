#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e7650.h"

void sub_1438e7650(int32_t a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (((a1 > 0) & (a3 != 0)) != 1) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = a2 + v3;
        if (*(uint32_u *)(*(uint64_u *)v4 + 40) == a3) {
            *(float_u *)(v4 + 32) = a4;
        }
        v3 = v3 + 72;
    } while (v2 != v3);
    return;
}
