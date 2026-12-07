#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"

void sub_1455d3c60(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t v7;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    *(uint128_t *)v1 = v2;
    v4 = v_fmax_x86_32x4(v3, v_fadd32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_t *)(v1 + 16) = v_shuffle32x4(v2, v4, 4, 1, 2, 3);
    *(uint128_t *)(v1 + 32) = v_shuffle32x4(v2, v4, 4, 5, 2, 3);
    *(uint128_t *)(v1 + 48) = v_shuffle32x4(v2, v4, 0, 5, 2, 3);
    *(uint128_t *)(v1 + 64) = v_shuffle32x4(v2, v4, 0, 1, 6, 3);
    *(uint128_t *)(v1 + 80) = v_shuffle32x4(v4, v2, 0, 5, 2, 7);
    *(uint128_t *)(v1 + 96) = v4;
    *(uint128_t *)(v1 + 112) = v_shuffle32x4(v2, v4, 0, 5, 6, 3);
    v5 = *(uint128_t *)a2;
    v6 = (v_fcmp_olt32x4(v5, v2) & u128(0x10, 0x400000001)) | (v_fcmp_olt32x4(v4, v5) & u128(0x20, 0x800000002));
    v7 = v_shuffle32x4(v6, v6, 2, 3, 6, 7) | v_shuffle32x4(v6, v6, 1, 1, 5, 5) | v6;
    *(uint8_t *)a1 = v7;
    if (v7 > 42) {
        *(uint8_t *)(a1 + 1) = 0;
        return;
    }
    *(uint8_t *)(a1 + 1) = *(uint8_t *)(g_146680960 + (((uint32_t)v7 << 4) + (uint64_t)v7));
    return;
}
