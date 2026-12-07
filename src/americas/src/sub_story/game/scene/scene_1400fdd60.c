#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"

uint64_t sub_1400fdd60(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = a4 - a3;
    if (v1 <= 0) {
        return (uint32_t)v1;
    }
    if ((int32_t)a2 < 1) {
        v2 = (void *)(uint64_t)(uint32_t)v1;
    } else {
        v3 = (uint64_t)(~a3 + a4) + 1;
        v4 = 0;
        v5 = a2;
        do {
            v6 = (void *)(*(uint64_u *)(a1 + (v4 << 3)) + a3);
            v2 = (void *)memset(v6, (v5 & 0xffffffffffffff00) | *(uint8_t *)(v6 - 1), v3);
            v4 = v4 + 1;
            v5 = __clobbered_rdx;
        } while ((uint32_t)a2 != v4);
    }
    return (uint64_t)v2;
}
