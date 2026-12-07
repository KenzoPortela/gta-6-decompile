#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338f4e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/streaming/streaming_142018990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14338f4e0(struct s_14338f4e0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;
    uint32_t v6;

    sub_140004b40(&g_149588618);
    v1 = *(uint16_u *)&g_149588640;
    if (v1 != *(uint16_u *)&g_149588642) {
        v2 = v1;
    } else {
        sub_142018990((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_149588640;
    }
    v3 = *(ptr_u *)&g_149588638;
    *(uint16_u *)&g_149588640 = v2 + 1;
    v4 = v3 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 5);
    *(uint128_t *)v4 = *(uint128_t *)a1;
    *(uint128_t *)(v4 + 16) = *(uint128_t *)((void *)a1 + 16);
    v5 = *(v256_u *)((void *)a1 + 48);
    *(v256_u *)(v4 + 32) = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)(v4 + 48) = v5;
    *(uint8_t *)(v4 + 84) = a1->f0x54_8;
    v6 = a1->f0x50_32;
    *(uint32_u *)(v4 + 80) = v6;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149588618, (uint8_t)v6); return;
}
