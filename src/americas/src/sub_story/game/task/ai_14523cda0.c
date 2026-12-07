#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523cda0.h"

int32_t sub_14523cda0(struct s_14523cda0_0 *a1, void *a2)
{
    uint128_t v1, v2, v7;
    uint32_t v3, v4;
    int32_t v5, v6;
    uint8_t v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a1 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v1)) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 80))) & 3) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x70_32;
        v5 = v4 - 1;
        v6 = a1->f0x74_32 - 1;
        v7 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(v1, v2), *(uint128_u *)((void *)a1 + 96)));
        v8 = movemask64x2(v_sext32to64x2((uint64_t)v7));
        v3 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)(((v8 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v7 >> 32) < v6 ? (uint32_t)(v7 >> 32) : (uint32_t)v6)) * v4 + ((v8 & 1) != 0 ? 0 : ((int32_t)v7 < v5 ? (uint32_t)v7 : (uint32_t)v5))) << 2));
    }
    return v3;
}
