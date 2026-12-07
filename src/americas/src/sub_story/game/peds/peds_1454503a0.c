#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454503a0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454503a0(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44;
    uint64_t v7, v8, v9, v45, v46, v50, v56, v57, v58, v59, v61, v64, v65;
    uint128_t v40, v41, v42;
    uint32_t v47, v48, v49, v51, v53, v54, v55, v62, v63, v68;
    void *v52, *v60, *v66, *v67;
    uint8_t local_11a8[32];
    uint8_t local_1188[208];
    uint8_t local_10b0[2048];
    uint64_t local_8b0;

    __chkstk();
    v1 = *(v256_u *)&g_149fd6358;
    v2 = *(v256_u *)g_149fd6318;
    v3 = *(v256_u *)&g_149fd6378;
    v4 = *(v256_u *)&g_149fd6338;
    v5 = *(v256_u *)&g_149fd63b8;
    v6 = *(v256_u *)&g_149fd6398;
    v7 = *(uint64_u *)&g_149fd6400;
    v8 = *(uint64_u *)&g_149fd6408;
    v9 = *(uint64_u *)&g_149fd6410;
    v10 = and256(v1, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v11 = and256(v_lshr16x16(v1, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v12 = and256(v_lshr16x16(v2, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v13 = and256(v_lshr16x16(v4, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v14 = and256(v2, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v15 = and256(v_lshr16x16(v3, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v16 = and256(v3, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v17 = and256(v4, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v18 = and256(v_lshr16x16(v6, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v19 = and256(v_lshr16x16(v5, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v20 = v_add8x32(v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v12, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v12))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v14, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v14)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v11, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v11))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v10, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v10))))), v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v13, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v13))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v15, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v15))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16))))));
    v21 = and256(v5, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v22 = and256(v6, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v23 = v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v18, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v18))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v19, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v19))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21)))));
    v24 = *(v256_u *)&g_149fd63d8;
    v25 = and256(v24, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v26 = and256(v_lshr16x16(v24, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v27 = or256(v_subsatu8x32(v20, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v20));
    v28 = v_add16x16(and256(v27, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v27, 8));
    v29 = v_add32x8(and256(v28, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v28, 16));
    v30 = v_add64x4(and256(v29, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v29, 32));
    v31 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v26, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v26))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v25, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v25))));
    v32 = or256(v_subsatu8x32(v31, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v31));
    v33 = v_add16x16(and256(v32, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v32, 8));
    v34 = v_add32x8(and256(v33, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v33, 16));
    v35 = v_add64x4(and256(v34, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v34, 32));
    v36 = or256(v_subsatu8x32(v23, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v23));
    v37 = v_add16x16(and256(v36, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v36, 8));
    v38 = v_add32x8(and256(v37, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v37, 16));
    v39 = v_add64x4(and256(v38, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v38, 32));
    v40 = v_add64x2(trunc128_256(v30), extract128_256(v30, 128));
    v41 = v_add64x2(trunc128_256(v39), extract128_256(v39, 128));
    v42 = v_add64x2(trunc128_256(v35), extract128_256(v35, 128));
    if (((uint32_t)popcnt64(v9) | ((uint32_t)popcnt64(v8) + (uint32_t)popcnt64(v7) + (uint32_t)popcnt64(*(uint64_u *)&g_149fd63f8) + ((uint32_t)v_add64x2(v42, v_shuffle32x4(v42, v42, 2, 3, 2, 3)) + (uint32_t)v_add64x2(v41, v_shuffle32x4(v41, v41, 2, 3, 2, 3)) + (uint32_t)v_add64x2(v40, v_shuffle32x4(v40, v40, 2, 3, 2, 3))))) == 0) {
        return;
    }
    *(v256_u *)&local_1188[80] = v1;
    *(v256_u *)&local_1188[16] = v2;
    *(v256_u *)&local_1188[112] = v3;
    *(v256_u *)&local_1188[48] = v4;
    *(v256_u *)&local_1188[176] = v5;
    *(v256_u *)&local_1188[144] = v6;
    local_8b0 = 256;
    memset(local_10b0, 0, 2048);
    v43 = *(v256_u *)&local_1188[16];
    v44 = *(v256_u *)&local_1188[48];
    *(ptr_u *)local_1188 = local_10b0;
    *(ptr_u *)&local_1188[8] = &local_8b0;
    if ((eq1_256(or256(*(v256_u *)&local_1188[144], *(v256_u *)&local_1188[176]), v256(0, 0, 0, 0)) & (trunc64_256(v24) == 0) & eq1_256(or256(or256(v43, *(v256_u *)&local_1188[80]), or256(v44, *(v256_u *)&local_1188[112])), v256(0, 0, 0, 0))) == 1) {
        if ((eq1_256(*(v256_u *)&g_149fd63e0, v256(0, 0, 0, 0)) & ((v7 | v8 | v9) == 0)) != 0) goto L_b10;
    }
    v45 = 0;
    do {
        v46 = *(uint64_u *)(g_149fd6318 + (v45 << 3));
        if (v46 == 0) goto continue_14545067e;
        v47 = (uint32_t)v45 << 6;
        v48 = clz64(v46);
        for (;;) {
            v49 = v47 - v48 + 63;
            sub_140a31c10(local_1188, v49);
            v46 = v46 & ~((uint64_t)1 << ((uint64_t)v49 & 0x3f));
            v48 = clz64(v46);
            if (v46 == 0) break;
        }
    continue_14545067e:
        v45 = v45 + 1;
    } while (v45 != 32);
L_b10:
    v50 = sub_144e333d0(*(uint32_u *)&g_149fd6418 * 12, 4, 1, 1);
    *(uint64_u *)&g_149fd6420 = v50;
    *(uint32_u *)&g_149fd6428 = *(uint32_u *)&g_149fd6418;
    v51 = *(uint32_u *)&g_149fd62f0;
    v52 = *(ptr_u *)&g_149fd62f8;
    v53 = v51 << 4;
    if (v53 == 0) {
        v54 = 0;
    } else {
        v54 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
            v55 = v54 + 1;
            if (v53 == v55) {
                v54 = v53;
                break;
            }
            v54 = v55;
        }
    }
    v56 = (uint64_t)(v51 & 0xfffffff) * 272;
    v57 = (uint64_t)(v54 >> 4) * 272 + (uint8_t)(v54 << 4);
    if (v57 == v56) {
        return;
    }
    v58 = v56 + 16;
    v59 = v57 + 16;
    do {
        v60 = v52 + v59;
        v61 = *(uint64_u *)v60;
        v62 = (uint32_t)(v61 >> 25) & 0xfff;
        if (v62 != 0) {
            v63 = v62 << 4;
            v64 = (((uint32_t)v61 >> 7) & 0x3fff0) + *(uint64_u *)(local_11a8 + ((uint64_t)*(uint8_t *)(local_11a8 + ((uint32_t)v61 & 0x7ff) + 248) << 3) + 2304);
            v65 = 0;
            v66 = (void *)(v50 + (uint64_t)*(uint32_u *)(v60 + 8) * 12);
            do {
                v67 = (void *)(v64 + v65);
                *(uint32_u *)v66 = *(uint32_u *)v67;
                *(uint32_u *)(v66 + 4) = *(uint32_u *)(v67 + 4);
                v65 = v65 + 16;
                *(uint32_u *)(v66 + 8) = *(uint32_u *)(v67 + 8);
                v66 = v66 + 12;
            } while (v63 != (uint32_t)v65);
        }
        if (v54 == v53) {
            v68 = v53;
            goto continue_b25;
        }
        v68 = v54 + 1;
        for (;;) {
            if (v68 >= v53) {
                if (v68 == v53) {
                    v68 = v53;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
            v68 = v68 + 1;
        }
    continue_b25:
        v59 = (uint64_t)(v68 >> 4) * 272 + (uint8_t)(v68 << 4) + 16;
        v54 = v68;
    } while (v59 != v58);
    return;
}
