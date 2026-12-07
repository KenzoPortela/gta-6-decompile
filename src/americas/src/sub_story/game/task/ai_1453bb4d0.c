#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb4d0.h"

void *sub_1453bb4d0(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;

    sub_1453bb510(a1, a2);
    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(uint128_t *)v2;
        *(uint128_t *)v2 = v_fadd32x4(v3, v3);
        v1 = v1 + 16;
    } while (v1 != 5632);
    return a1;
}

void sub_1453bb510(void *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v13, v23;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v14, *v24;

    if (((uint8_t)(uint64_t)a1 & 0x1f) != 0) {
        v1 = 0;
        v2 = 0xfffffffc;
    } else {
        v3 = 0;
        v4 = 0xfffffffc;
        for (;;) {
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v5,   &v6);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v7,   &v8);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v9,   &v10);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v11,   &v12);
            v13 = v4 + 4;
            v14 = a1 + (v3 << 1);
            *(v256_t *)v14 = concat256_128(v5, v6);
            *(v256_t *)(v14 + 32) = concat256_128(v7, v8);
            *(v256_t *)(v14 + 64) = concat256_128(v9, v10);
            *(v256_t *)(v14 + 96) = concat256_128(v11, v12);
            if (v13 >= 169) {
                return;
            }
            v3 = v3 + 64;
            v4 = v13;
        }
    }
    do {
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v1,   &v15,   &v16);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v1,   &v17,   &v18);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v1,   &v19,   &v20);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v1,   &v21,   &v22);
        v23 = v2 + 4;
        v24 = a1 + (v1 << 1);
        *(v256_u *)v24 = concat256_128(v15, v16);
        *(v256_u *)(v24 + 32) = concat256_128(v17, v18);
        *(v256_u *)(v24 + 64) = concat256_128(v19, v20);
        *(v256_u *)(v24 + 96) = concat256_128(v21, v22);
        v1 = v1 + 64;
        v2 = v23;
    } while (v2 < 169);
    return;
}
