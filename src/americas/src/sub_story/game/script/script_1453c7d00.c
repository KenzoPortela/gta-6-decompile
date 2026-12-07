#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7d00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

int32_t sub_1453c7d00(struct s_1453c7d00_0 *a1, uint32_t a2)
{
    uint64_t v1, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_1d8[384];

    v1 = (uint64_t)local_1d8 & 0xffffffffffffffe0;
    if (a1 == NULL) {
        v2 = 0xffffffff;
    } else if ((uint8_t)sub_144dccba0(a1->f0x7d4_32) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(v256_u *)((void *)a1 + 1448);
        v4 = *(v256_u *)((void *)a1 + 1480);
        v5 = *(v256_u *)((void *)a1 + 1416);
        v6 = *(v256_u *)((void *)a1 + 1288);
        v7 = *(v256_u *)((void *)a1 + 1352);
        v8 = *(v256_u *)((void *)a1 + 1384);
        v9 = *(v256_u *)((void *)a1 + 1544);
        v10 = *(v256_u *)((void *)a1 + 1512);
        v11 = v1 + 320;
        v12 = v1 + 352;
        v13 = v1 + 288;
        v14 = v1 + 256;
        v15 = v1 + 224;
        v16 = v1 + 160;
        v17 = v1 + 192;
        *(v256_t *)v11 = *(v256_u *)((void *)a1 + 1320);
        *(v256_t *)v12 = v6;
        *(v256_t *)v13 = v7;
        *(v256_t *)v14 = v8;
        *(v256_t *)v15 = v5;
        *(v256_t *)v16 = v4;
        *(v256_t *)v17 = v3;
        *(uint64_u *)(v1 + 48) = v16;
        *(uint64_u *)(v1 + 40) = v17;
        v18 = v1 + 128;
        v19 = v1 + 96;
        *(v256_t *)v18 = v10;
        *(uint64_u *)(v1 + 56) = v18;
        *(v256_t *)v19 = v9;
        *(uint64_u *)(v1 + 64) = v19;
        *(uint64_u *)(v1 + 32) = v15;
        v20 = sub_1453c7e70(v12, v11, v13, v14, v15, v17, v16, v18, v19);
        v2 = (uint32_t)f32_to_i64_trunc((float)(int32_t)v20 / (float)(int64_t)(uint64_t)a1->f0x7d0_32) * a2;
    }
    return v2;
}

int32_t sub_1453c7e70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = v_eq64x4(*(v256_u *)a7, v256(0, 0, 0, 0));
    v2 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)a8, v256(0, 0, 0, 0))), v_truncsats32to16x8(v1));
    v3 = v_shuffle64x4(v2, v2, 0, 2, 1, 3);
    v4 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)a6, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)a5, v256(0, 0, 0, 0))));
    v5 = v_shuffle64x4(v4, v4, 0, 2, 1, 3);
    v6 = v_eq32x8(v1, v1);
    v7 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v3, v3, 0, 2, 1, 3), v6)), v_truncsats32to16x8(xor256(v_shuffle64x4(v5, v5, 0, 2, 1, 3), v6)));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)a4, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)a3, v256(0, 0, 0, 0))));
    v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
    v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)a2, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)a1, v256(0, 0, 0, 0))));
    v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
    v13 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v6)), v_truncsats32to16x8(xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v6)));
    v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
    v15 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v8, v8, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v14, v14, 0, 2, 1, 3)));
    v16 = v_shuffle64x4(v15, v15, 0, 2, 1, 3);
    return popcnt32(movemask64x4(v_eq64x4(*(v256_u *)a9, v256(0, 0, 0, 0))) ^ 0xf) + popcnt32(movemask8x32(v_shuffle64x4(v16, v16, 0, 2, 1, 3)));
}
