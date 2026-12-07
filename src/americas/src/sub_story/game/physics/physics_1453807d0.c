#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"

void sub_1453807d0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t rbx;
    int32_t v1;
    uint32_t v2, v6, v9, v12;
    bool v3, v10;
    void *v4, *v8, *v11;
    uint64_t v5, v7;

    v1 = *(uint32_u *)&g_148982224;
    if (v1 < 1) {
        return;
    }
    v2 = a1 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = *(ptr_u *)&g_148982228;
    v5 = (int64_t)v1 * 80 - 16;
    v6 = v1;
    v7 = v1;
    for (;;) {
        v8 = v4 + v5;
        v9 = *(uint32_u *)v8 & 0x3fffff;
        v10 = v2 == v9;
        if (v9 == 0x3fffff) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
        } else {
            rbx = (uint32_t)((rsi & 0xffffffffffffff00) | (v10 & v3));
        }
        if ((uint8_t)rbx == 0) goto continue_b5;
        if (v7 != v6) {
            v11 = v4 + (uint64_t)(v6 - 1) * 80;
            *(uint128_t *)(v8 - 64) = *(uint128_t *)v11;
            *(uint128_t *)(v8 - 48) = *(uint128_t *)(v11 + 16);
            *(uint64_u *)(v8 - 3) = *(uint64_u *)(v11 + 61);
            *(v256_u *)(v8 - 32) = *(v256_u *)(v11 + 32);
            v6 = *(uint32_u *)&g_148982224;
            v4 = *(ptr_u *)&g_148982228;
        }
        v12 = v6 - 1;
        *(uint32_u *)&g_148982224 = v12;
        v6 = v12;
    continue_b5:
        if (v7 > 1) {
            v5 = v5 - 80;
            rsi = v7;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return;
}
