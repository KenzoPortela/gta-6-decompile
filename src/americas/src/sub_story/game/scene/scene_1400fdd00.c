#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"

void sub_1400fdd00(void *a1, int32_t a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v7;
    int32_t v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    if (v2 >= 1) {
        v3 = a3 + ((int64_t)a4 << 3);
        v4 = a1 + ((int64_t)a2 << 3);
        v5 = 0;
        v6 = v2 + 1;
        do {
            memcpy(*(uint64_u *)(v3 + v5), *(uint64_u *)(v4 + v5), v1);
            v7 = v6 - 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 > 1);
    }
    return;
}
