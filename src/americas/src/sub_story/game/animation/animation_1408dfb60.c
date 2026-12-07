#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a40.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"

int8_t sub_1408dfb60(void)
{
    sub_1408dfb70();
    return 1;
}

void sub_1408dfb70(void)
{
    uint8_t v1, v5;
    uint32_t v2;
    float v3;
    uint64_t v4, v6, v7;

    *(uint8_t *)&g_1478a9b88 = 0;
    *(uint64_u *)&g_1478a9a50 = 0;
    *(uint64_u *)&g_1478a9a58 = 0;
    *(uint64_u *)&g_1478a9a60 = 0;
    *(uint64_u *)&g_1478a9a68 = 0;
    *(uint64_u *)&g_1478a9a70 = 0;
    *(uint64_u *)&g_1478a9a78 = 0;
    *(uint64_u *)&g_1478a9a80 = 0;
    *(uint64_u *)&g_1478a9a88 = 0;
    *(uint64_u *)&g_1478a9a90 = 0;
    *(uint64_u *)&g_1478a9a98 = 0;
    *(uint64_u *)&g_1478a9aa0 = 0;
    *(uint64_u *)&g_1478a9aa8 = 0;
    *(uint64_u *)&g_1478a9ab0 = 0;
    *(uint8_t *)&g_1478a9b89 = 0;
    *(uint64_u *)&g_1478a9ab8 = 0;
    *(uint64_u *)&g_1478a9ac0 = 0;
    *(uint64_u *)&g_1478a9ac8 = 0;
    *(uint64_u *)&g_1478a9ad0 = 0;
    *(uint64_u *)&g_1478a9ad8 = 0;
    *(uint64_u *)&g_1478a9ae0 = 0;
    *(uint64_u *)&g_1478a9ae8 = 0;
    *(uint64_u *)&g_1478a9af0 = 0;
    *(uint64_u *)&g_1478a9af8 = 0;
    *(uint64_u *)&g_1478a9b00 = 0;
    *(uint64_u *)&g_1478a9b08 = 0;
    *(uint64_u *)&g_1478a9b10 = 0;
    *(uint64_u *)&g_1478a9b18 = 0;
    *(uint8_t *)&g_1478a9b8a = 0;
    *(uint64_u *)&g_1478a9b20 = 0;
    *(uint64_u *)&g_1478a9b28 = 0;
    *(uint64_u *)&g_1478a9b30 = 0;
    *(uint64_u *)&g_1478a9b38 = 0;
    *(uint64_u *)&g_1478a9b40 = 0;
    *(uint64_u *)&g_1478a9b48 = 0;
    *(uint64_u *)&g_1478a9b50 = 0;
    *(uint64_u *)&g_1478a9b58 = 0;
    *(uint64_u *)&g_1478a9b60 = 0;
    *(uint64_u *)&g_1478a9b68 = 0;
    *(uint64_u *)&g_1478a9b70 = 0;
    *(uint64_u *)&g_1478a9b78 = 0;
    *(uint64_u *)&g_1478a9b80 = 0;
    *(uint32_u *)&g_148562654 = 0;
    v1 = atomic_xchg32((uint64_t)&g_14856267c, 0);
    v2 = atomic_xchg32((uint64_t)&g_1478a9b9c, 0);
    *(float_u *)&g_1478a9ba0 = (float)(int64_t)(uint64_t)v2 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_1478a9b98;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1408dfe30)(v1)   != 0) {
        v3 = *(float_u *)&g_1478a9ba0;
        if (*(uint8_t *)&g_1478a9ba4 == 0) {
            if (!(v3 > *(float_u *)&g_1478a9b90)) goto L_b3;
            *(uint8_t *)&g_1478a9ba4 = 1;
        }
        if (*(float_u *)&g_1478a9b94 > v3) {
            *(uint8_t *)&g_1478a9ba4 = 0;
        }
    }
L_b3:
    *(uint128_t *)&g_1478a9bb0 = *(uint128_t *)&g_14a02cf70;
    v4 = sub_1408dfe20();
    v5 = (uint8_t)sub_1408dfe40() & (uint8_t)v4;
    v6 = sub_1408dfe60();
    v7 = sub_1408dfe90();
    *(uint8_t *)&g_1478a9bc0 = (uint8_t)v6 & (uint8_t)v7 & (~(uint8_t)sub_144f46290() & v5);
    *(uint8_t *)&g_1478a9bc1 = (uint8_t)v7 ^ 1;
    *(uint8_t *)&g_1478a9bc2 = (uint8_t)v6 ^ 1;
    return;
}

uint64_t sub_1408dfe20(void)
{
    return sub_14522dda0(8192);
}

int8_t sub_1408dfe30(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140075140() ^ 1;
    return v1;
}

int8_t sub_1408dfe40(void)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_14855f4f0;
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(v1 + 1873) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + 1875);
    }
    return v2;
}

int8_t sub_1408dfe60(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1485644b0;
    if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)(v1 + 1873) == 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 1888) != 1 || *(uint8_t *)(v1 + 1875) == 1), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1408dfe90(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a02cf00;
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(v1 + 1873) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1874) == 1 && (*(uint8_t *)(v1 + 1888) != 1 || *(uint8_t *)(v1 + 1875) == 1)), 0)) {
        return 1;
    }
    return 0;
}
