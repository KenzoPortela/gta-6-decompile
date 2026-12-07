#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409302a0.h"

void sub_1409302a0(struct s_1409302a0_0 *a1)
{
    uint64_t v1, v5, v37, v38;
    v256_t v2, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v30, v33, v34, v35;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v20, v21, v26, v27, v28, v29, v31, v32, v36;

    v1 = a1->f0x8_64;
    v2 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
    v3 = u128(0x1, 0x0);
    v4 = u128(0x3, 0x2);
    v5 = 0;
    v6 = a1->f0x10_64;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = concat256_128(v4, v3);
        v15 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
        v16 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v17 = v_add64x4(v14, v256(0xc, 0xc, 0xc, 0xc));
        v18 = v_add64x4(v14, v256(0x10, 0x10, 0x10, 0x10));
        v19 = and256(v_shl64x4(v_lshrv64x4(v2, v14), 63), v_slt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000014, 0x8000000000000014, 0x8000000000000014, 0x8000000000000014)));
        __unknown("unlifted vpmaskmovq mem=read",   g_1466a2838,   v5,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
        v22 = and256(v_shl64x4(v_lshrv64x4(v2, v15), 63), v_slt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000014, 0x8000000000000014, 0x8000000000000014, 0x8000000000000014)));
        v23 = or256(concat256_128(v7, v6), concat256_128(v20, v21));
        v24 = and256(v_shl64x4(v_lshrv64x4(v2, v16), 63), v_slt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000014, 0x8000000000000014, 0x8000000000000014, 0x8000000000000014)));
        v25 = and256(v_shl64x4(v_lshrv64x4(v2, v17), 63), v_slt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000014, 0x8000000000000014, 0x8000000000000014, 0x8000000000000014)));
        __unknown("unlifted vpmaskmovq mem=read",   g_1466a2838,   v5,   trunc128_256(v22),   extract128_256(v22, 128),   &v26,   &v27);
        __unknown("unlifted vpmaskmovq mem=read",   g_1466a2838,   v5,   trunc128_256(v24),   extract128_256(v24, 128),   &v28,   &v29);
        v30 = or256(concat256_128(v9, v8), concat256_128(v28, v29));
        __unknown("unlifted vpmaskmovq mem=read",   g_1466a2838,   v5,   trunc128_256(v25),   extract128_256(v25, 128),   &v31,   &v32);
        v33 = or256(concat256_128(v26, v27), concat256_128(v11, v10));
        v34 = or256(concat256_128(v13, v12), concat256_128(v31, v32));
        v3 = trunc128_256(v18);
        v4 = extract128_256(v18, 128);
        v5 = v5 + 16;
        v6 = trunc128_256(v23);
        v7 = extract128_256(v23, 128);
        v8 = trunc128_256(v30);
        v9 = extract128_256(v30, 128);
        v10 = trunc128_256(v33);
        v11 = extract128_256(v33, 128);
        v12 = trunc128_256(v34);
        v13 = extract128_256(v34, 128);
    } while (v5 != 32);
    v35 = or256(v34, or256(v30, or256(v33, v23)));
    v36 = trunc128_256(v35) | extract128_256(v35, 128);
    v37 = 32;
    v38 = v36 | v_shuffle32x4(v36, v36, 2, 3, 2, 3);
    do {
        if (((v37 > 19) | !((v1 >> (v37 & 0x3f)) & 1)) == 0) {
            v38 = v38 | *(uint64_u *)(g_1466a2838 + (v37 << 3));
        }
        v37 = v37 + 1;
    } while (v37 != 34);
    a1->f0x10_64 = v38 | 0x100;
    return;
}
