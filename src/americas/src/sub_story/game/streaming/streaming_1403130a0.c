#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1403130a0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141e340.h"

void sub_1403130a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v9;
    uint128_t v2, v3;
    uint8_t v5;
    void *v6;
    uint32_t v7;
    int16_t v8;
    v256_t v10, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint64_t)a1 * 752;
    v2 = *(uint128_t *)(g_1484be370 + v1);
    v3 = *(uint128_t *)(g_1484be360 + v1);
    v4 = v1 + (uint64_t)g_1484be480;
    v5 = (*(uint32_u *)v4 >> 11) & 1;
    v6 = (void *)g_1484be240 + v1;
    local_28 = *(uint128_t *)(g_1484be380 + v1);
    local_38 = v2;
    local_48 = v3;
    sub_14141e340(v6, &local_48, &local_38, &local_28, v5);
    if ((uint8_t)a2 != 0) {
        v7 = *(uint32_u *)v6;
        sub_140ea5fd0(v6, v7 != 3 ? (uint32_t)(v7 != 2) + 5 : 1, a1, (*(uint32_u *)v4 >> 12) & 1);
    }
    v8 = *(uint16_u *)(g_1484be484 + v1);
    if (v8 != -1) {
        v9 = (uint64_t)(uint32_t)v8 * 336;
        memcpy(v9 + 0x1484c57d0, v6, 232);
        v10 = *(v256_u *)(g_1484be330 + v1);
        v11 = *(v256_u *)(g_1484be33e + v1);
        *(uint64_u *)(g_1484c58b8 + v9) = *(uint64_u *)(g_1484be328 + v1);
        *(v256_u *)(g_1484c58ce + v9) = v11;
        *(v256_u *)(g_1484c58c0 + v9) = v10;
    }
    return;
}
