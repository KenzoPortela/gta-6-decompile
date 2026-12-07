#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43f20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1400bb160(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    struct s_1400bb160_32 *v2;
    v256_t v3, v4, v5, v9, v10, v11, v23;
    uint32_t v6, v7, v8, v25;
    void *v12, *v13, *v17, *v21, *v22;
    uint128_t v14, v15, v16, v24;
    uint64_t v18, v19, v20, v26, v27, v28;
    uint64_t local_20b0;
    uint64_t local_20a8;
    uint64_t local_20a0;
    uint8_t local_2098[32];
    uint8_t local_2078[32];
    uint8_t local_2058[32];
    uint8_t local_2030[24];
    uint8_t local_1fe8[8000];

    __chkstk();
    v1 = *(uint16_u *)&g_1477aeb60;
    local_20a0 = a4;
    local_20a8 = a3;
    local_20b0 = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = zext256_64(v2->f0x70_64);
    v4 = zext256_64(v2->f0x78_64);
    v5 = zext256_64(v2->f0x80_64);
    *(v256_u *)local_2058 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    *(v256_u *)local_2078 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    *(v256_u *)local_2098 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v6 = 0;
    v7 = ((uint32_t)v1 + 3) >> 2;
    for (;;) {
        v8 = v7 < 250 ? v7 : 250;
        sub_144f441b0(local_2030, v6);
        v9 = *(v256_u *)local_2058;
        v10 = *(v256_u *)local_2078;
        v11 = *(v256_u *)local_2098;
        v12 = *(ptr_u *)&local_2030[16];
        v13 = *(ptr_u *)&local_2030[8];
        v14 = *(uint128_t *)local_20b0;
        v15 = *(uint128_t *)local_20a0;
        v16 = *(uint128_t *)local_20a8;
        v17 = *(ptr_u *)local_2030;
        v18 = 0;
        v19 = (uint64_t)local_1fe8;
        v20 = v8;
        do {
            v21 = v12 + (v18 << 3);
            v22 = v17 + (v18 << 1);
            v23 = v_eq32x8(or256(or256(or256(v9, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v21 + 64), (uint128_t)*(uint64_u *)(v21 + 96), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)v21, (uint128_t)*(uint64_u *)(v21 + 32), 0, 2))), or256(v10, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v21 + 72), (uint128_t)*(uint64_u *)(v21 + 104), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v21 + 8), (uint128_t)*(uint64_u *)(v21 + 40), 0, 2)))), or256(v11, concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v21 + 80), (uint128_t)*(uint64_u *)(v21 + 112), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v21 + 16), (uint128_t)*(uint64_u *)(v21 + 48), 0, 2)))), v256(0, 0, 0, 0));
            v24 = *(uint128_t *)(v13 + v18);
            *(uint64_u *)v19 = *(uint64_u *)v22;
            v25 = movemask32x4(v_eq32x4(~v_shuffle32x4(trunc128_256(v23), extract128_256(v23, 128), 0, 2, 4, 6) & v_sgt32x4(v_smin32x4(v_smin32x4(v15 & v24, v16 & v24), v24 & v14), 0), 0)) ^ 0xf;
            v26 = v19 + ((uint64_t)(v25 & 1) << 3);
            *(uint64_u *)v26 = *(uint64_u *)(v22 + 8);
            v27 = v26 + ((uint64_t)(((uint8_t)v25 & 2) >> 1) << 3);
            *(uint64_u *)v27 = *(uint64_u *)(v22 + 16);
            v28 = v27 + ((uint64_t)(((uint8_t)v25 & 4) >> 2) << 3);
            v19 = (v25 & 0xfffffff8) + v28;
            *(uint64_u *)v28 = *(uint64_u *)(v22 + 24);
            v18 = v18 + 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        v6 = v6 + v8;
        sub_144f44240(a1, local_1fe8, (uint32_t)((v19 - (uint64_t)local_1fe8) >> 3));
        if ((int32_t)v7 > (int32_t)v8) {
            v7 = v7 - v8;
        } else {
            break;
        }
    }
    return;
}
