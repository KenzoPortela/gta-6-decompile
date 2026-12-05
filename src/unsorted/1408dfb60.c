#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408dfb60.h"
#include "unsorted/140035cc0.h"
#include "unsorted/140035d50.h"
#include "unsorted/140037a40.h"
#include "unsorted/140075140.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1403c9550.h"
#include "unsorted/144f46290.h"
#include "unsorted/14522dda0.h"

int8_t sub_1408dfb60(void)
{
    sub_1408dfb70();
    return 1;
}

int8_t sub_1408dfb70(void)
{
    int32_t v1;
    float v2;
    uint64_t v3, v5, v6;
    uint8_t v4, v7;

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
    *(uint32_u *)&g_14856267c = 0;
    v1 = *(uint32_u *)&g_1478a9b9c;
    *(uint32_u *)&g_1478a9b9c = 0;
    *(float_u *)&g_1478a9ba0 = (float)(int64_t)(uint64_t)v1 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_1478a9b98;
    if ((uint8_t)sub_1408dfe30() != 0) {
        v2 = *(float_u *)&g_1478a9ba0;
        if (*(uint8_t *)&g_1478a9ba4 == 0) {
            if (!(v2 > *(float_u *)&g_1478a9b90)) goto L_b3;
            *(uint8_t *)&g_1478a9ba4 = 1;
        }
        if (__builtin_expect(!!(*(float_u *)&g_1478a9b94 > v2), 0)) {
            *(uint8_t *)&g_1478a9ba4 = 0;
        }
    }
L_b3:
    *(uint128_t *)&g_1478a9bb0 = *(uint128_t *)&g_14a02cf70;
    v3 = sub_1408dfe20();
    v4 = (uint8_t)sub_1408dfe40() & (uint8_t)v3;
    v5 = sub_1408dfe60();
    v6 = sub_1408dfe90();
    v7 = ~(uint8_t)sub_144f46290() & v4;
    *(uint8_t *)&g_1478a9bc0 = (uint8_t)v5 & (uint8_t)v6 & v7;
    *(uint8_t *)&g_1478a9bc1 = (uint8_t)v6 ^ 1;
    *(uint8_t *)&g_1478a9bc2 = (uint8_t)v5 ^ 1;
    return v7;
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
