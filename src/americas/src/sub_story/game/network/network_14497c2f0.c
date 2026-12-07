#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497c2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

uint64_t sub_14497c2f0(struct s_14497c2f0_0 *a1, struct s_14497c2f0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v3, *v7, *v10, *v24;
    int32_t v20;
    v256_t v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_158[256];

    v1 = a7;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x1d8_64;
        v4 = a5;
        v5 = (uint64_t)v1 << 4;
        v6 = *(uint64_u *)(v3 + 56);
        v7 = *(ptr_u *)(v3 + ((int64_t)(int32_t)a2->f0x10_32 << 3) + 64);
        v8 = a6;
        v9 = 0;
        do {
            v10 = a3 + (v4 << 3);
            v11 = v8;
            v12 = *(uint64_u *)v10 + v11;
            *(float_u *)local_158 = (float)(int32_t)((uint32_t)*(uint8_t *)v12 - 128);
            *(float_u *)&local_158[4] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 1) - 128);
            *(float_u *)&local_158[8] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 2) - 128);
            *(float_u *)&local_158[12] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 3) - 128);
            *(float_u *)&local_158[16] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 4) - 128);
            *(float_u *)&local_158[20] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 5) - 128);
            *(float_u *)&local_158[24] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 6) - 128);
            *(float_u *)&local_158[28] = (float)(int32_t)((uint32_t)*(uint8_t *)(v12 + 7) - 128);
            v13 = *(uint64_u *)(v10 + 8) + v11;
            *(float_u *)&local_158[32] = (float)(int32_t)((uint32_t)*(uint8_t *)v13 - 128);
            *(float_u *)&local_158[36] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 1) - 128);
            *(float_u *)&local_158[40] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 2) - 128);
            *(float_u *)&local_158[44] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 3) - 128);
            *(float_u *)&local_158[48] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 4) - 128);
            *(float_u *)&local_158[52] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 5) - 128);
            *(float_u *)&local_158[56] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 6) - 128);
            *(float_u *)&local_158[60] = (float)(int32_t)((uint32_t)*(uint8_t *)(v13 + 7) - 128);
            v14 = *(uint64_u *)(v10 + 16) + v11;
            *(float_u *)&local_158[64] = (float)(int32_t)((uint32_t)*(uint8_t *)v14 - 128);
            *(float_u *)&local_158[68] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 1) - 128);
            *(float_u *)&local_158[72] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 2) - 128);
            *(float_u *)&local_158[76] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 3) - 128);
            *(float_u *)&local_158[80] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 4) - 128);
            *(float_u *)&local_158[84] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 5) - 128);
            *(float_u *)&local_158[88] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 6) - 128);
            *(float_u *)&local_158[92] = (float)(int32_t)((uint32_t)*(uint8_t *)(v14 + 7) - 128);
            v15 = *(uint64_u *)(v10 + 24) + v11;
            *(float_u *)&local_158[96] = (float)(int32_t)((uint32_t)*(uint8_t *)v15 - 128);
            *(float_u *)&local_158[100] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 1) - 128);
            *(float_u *)&local_158[104] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 2) - 128);
            *(float_u *)&local_158[108] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 3) - 128);
            *(float_u *)&local_158[112] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 4) - 128);
            *(float_u *)&local_158[116] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 5) - 128);
            *(float_u *)&local_158[120] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 6) - 128);
            *(float_u *)&local_158[124] = (float)(int32_t)((uint32_t)*(uint8_t *)(v15 + 7) - 128);
            v16 = *(uint64_u *)(v10 + 32) + v11;
            *(float_u *)&local_158[128] = (float)(int32_t)((uint32_t)*(uint8_t *)v16 - 128);
            *(float_u *)&local_158[132] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 1) - 128);
            *(float_u *)&local_158[136] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 2) - 128);
            *(float_u *)&local_158[140] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 3) - 128);
            *(float_u *)&local_158[144] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 4) - 128);
            *(float_u *)&local_158[148] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 5) - 128);
            *(float_u *)&local_158[152] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 6) - 128);
            *(float_u *)&local_158[156] = (float)(int32_t)((uint32_t)*(uint8_t *)(v16 + 7) - 128);
            v17 = *(uint64_u *)(v10 + 40) + v11;
            *(float_u *)&local_158[160] = (float)(int32_t)((uint32_t)*(uint8_t *)v17 - 128);
            *(float_u *)&local_158[164] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 1) - 128);
            *(float_u *)&local_158[168] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 2) - 128);
            *(float_u *)&local_158[172] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 3) - 128);
            *(float_u *)&local_158[176] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 4) - 128);
            *(float_u *)&local_158[180] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 5) - 128);
            *(float_u *)&local_158[184] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 6) - 128);
            *(float_u *)&local_158[188] = (float)(int32_t)((uint32_t)*(uint8_t *)(v17 + 7) - 128);
            v18 = *(uint64_u *)(v10 + 48) + v11;
            *(float_u *)&local_158[192] = (float)(int32_t)((uint32_t)*(uint8_t *)v18 - 128);
            *(float_u *)&local_158[196] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 1) - 128);
            *(float_u *)&local_158[200] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 2) - 128);
            *(float_u *)&local_158[204] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 3) - 128);
            *(float_u *)&local_158[208] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 4) - 128);
            *(float_u *)&local_158[212] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 5) - 128);
            *(float_u *)&local_158[216] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 6) - 128);
            *(float_u *)&local_158[220] = (float)(int32_t)((uint32_t)*(uint8_t *)(v18 + 7) - 128);
            v19 = *(uint64_u *)(v10 + 56) + v11;
            *(float_u *)&local_158[224] = (float)(int32_t)((uint32_t)*(uint8_t *)v19 - 128);
            *(float_u *)&local_158[228] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 1) - 128);
            *(float_u *)&local_158[232] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 2) - 128);
            *(float_u *)&local_158[236] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 3) - 128);
            *(float_u *)&local_158[240] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 4) - 128);
            *(float_u *)&local_158[244] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 5) - 128);
            v20 = (uint32_t)*(uint8_t *)(v19 + 6) - 128;
            *(float_u *)&local_158[248] = (float)v20;
            *(float_u *)&local_158[252] = (float)(int32_t)((uint32_t)*(uint8_t *)(v19 + 7) - 128);
            v2 = ((fn_t)v6)(local_158, (uint32_t)v20);
            v21 = *(v256_t *)&g_1461824c0;
            v22 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)v7, *(v256_u *)local_158, v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v23 = concat256_128(pshufb(extract128_256(v22, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v22), trunc128_256(v21)));
            v24 = a4 + (v9 << 3);
            *(uint128_u *)v24 = v_add16x8(trunc128_256(v_shuffle64x4(v23, v23, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v25 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 32), *(v256_u *)&local_158[32], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v26 = concat256_128(pshufb(extract128_256(v25, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v25), trunc128_256(v21)));
            *(uint128_u *)(v24 + 16) = v_add16x8(trunc128_256(v_shuffle64x4(v26, v26, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v27 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 64), *(v256_u *)&local_158[64], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v28 = concat256_128(pshufb(extract128_256(v27, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v27), trunc128_256(v21)));
            *(uint128_u *)(v24 + 32) = v_add16x8(trunc128_256(v_shuffle64x4(v28, v28, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v29 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 96), *(v256_u *)&local_158[96], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v30 = concat256_128(pshufb(extract128_256(v29, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v29), trunc128_256(v21)));
            *(uint128_u *)(v24 + 48) = v_add16x8(trunc128_256(v_shuffle64x4(v30, v30, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v31 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 128), *(v256_u *)&local_158[128], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v32 = concat256_128(pshufb(extract128_256(v31, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v31), trunc128_256(v21)));
            *(uint128_u *)(v24 + 64) = v_add16x8(trunc128_256(v_shuffle64x4(v32, v32, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v33 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 160), *(v256_u *)&local_158[160], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v34 = concat256_128(pshufb(extract128_256(v33, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v33), trunc128_256(v21)));
            *(uint128_u *)(v24 + 80) = v_add16x8(trunc128_256(v_shuffle64x4(v34, v34, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v35 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 192), *(v256_u *)&local_158[192], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v36 = concat256_128(pshufb(extract128_256(v35, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v35), trunc128_256(v21)));
            *(uint128_u *)(v24 + 96) = v_add16x8(trunc128_256(v_shuffle64x4(v36, v36, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v37 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_u *)(v7 + 224), *(v256_u *)&local_158[224], v256(0x4680010046800100, 0x4680010046800100, 0x4680010046800100, 0x4680010046800100)));
            v38 = concat256_128(pshufb(extract128_256(v37, 128), extract128_256(v21, 128)), pshufb(trunc128_256(v37), trunc128_256(v21)));
            *(uint128_u *)(v24 + 112) = v_add16x8(trunc128_256(v_shuffle64x4(v38, v38, 0, 2, 2, 3)), u128(0xc000c000c000c000, 0xc000c000c000c000));
            v9 = v9 + 16;
            v8 = v8 + 8;
        } while (v5 != v9);
    }
    return v2;
}
