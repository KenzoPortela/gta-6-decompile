#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145361ba0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/animation/animation_1406812e0.h"

void sub_145361ba0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_145361ba0_32 *v1;
    void *v2;
    uint32_t v3, v8, v9;
    uint64_t v4, v5, v6;
    uint8_t v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        *(uint16_u *)a1 = 0xfffe;
        return;
    }
    v2 = (void *)a6;
    v3 = a5;
    v4 = 0x4fe96;
    v5 = 192;
    for (;;) {
        v6 = v1->f0x20_64 + v4;
        v7 = atomic_cas8(v6, 0, 1);
        if ((uint8_t)-v7 == 0) break;
        if (v5 == 2047) {
            *(uint16_u *)a1 = 0xfffe;
            return;
        }
        v4 = v4 + 1696;
        v5 = v5 + 1;
    }
    v8 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    *(uint16_u *)a1 = v5;
    v9 = *(uint32_u *)v2;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_1406812e0)(v5, &local_48, &local_38, a4, v3, v9);
    return;
}
