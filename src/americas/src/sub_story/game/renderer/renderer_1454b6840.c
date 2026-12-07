#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"

int32_t sub_1454b6840(void *a1)
{
    int32_t v1, v2, v8, v9, v13, v16, v17, v19;
    void *v3, *v14, *v21, *v75;
    uint64_t v4, v5, v6, v10, v11, v12, v18, v28, v68, v76, v77, v78, v79;
    struct s_1454b6840_32 *v7;
    struct s_1454b6840_33 *v15;
    v256_t v20, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v46, v47, v50, v51, v54, v55, v58,
        v59, v62, v63, v66, v67, v71, v72;
    uint128_t v22, v23, v24, v25, v26, v27, v29, v30, v40, v41, v44, v45, v48, v49, v52, v53, v56, v57,
        v60, v61, v64, v65, v69, v70, v73, v74;

    v1 = *(uint32_u *)&g_149df780c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149df7810;
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
            v5 = 0;
            v2 = 0;
            do {
                v6 = v5 + 20;
                v2 = v2 + (*(uint32_u *)(v3 + v5 + 4) == 0x1ffff);
                v5 = v6;
            } while (v4 != v5);
        } else {
            v7 = *(ptr_u *)&g_14ab7f648;
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
            v11 = 0;
            v2 = 0;
            do {
                v12 = v11 + 20;
                v2 = v2 + (*(uint32_u *)(v3 + v11 + 4) == v9);
                v11 = v12;
            } while (v10 != v11);
        }
    }
    v13 = *(uint32_u *)&g_149df781c;
    if (v13 == 0) {
        return v2;
    }
    v14 = *(ptr_u *)&g_149df7820;
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v15 = *(ptr_u *)&g_14ab7f648;
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        if (v13 < 33) {
            v18 = 0;
        } else {
            v19 = v13 & 0x1f;
            v18 = v13 - (v19 != 0 ? (uint64_t)v19 : 32);
            v20 = v_shuffle32x8(zext256_32(v17), zext256_32(v17), 0, 0, 0, 0, 0, 0, 0, 0);
            v21 = v14 + 580;
            v22 = v2;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            v27 = 0;
            v28 = v18;
            v29 = 0;
            v30 = 0;
            for (;;) {
                v31 = *(v256_u *)(v21 - 480);
                v32 = v_shuffle32x8(v_shuffle128x2(v31, *(v256_u *)(v21 - 512), 2, 0), v31, 0, 1, 2, 3, 4, 5, 14, 15);
                v33 = *(v256_u *)(v21 - 288);
                v34 = v_shuffle32x8(v_shuffle128x2(v33, *(v256_u *)(v21 - 320), 2, 0), v33, 0, 1, 2, 3, 4, 5, 14, 15);
                v35 = *(v256_u *)(v21 - 96);
                v36 = v_shuffle32x8(v_shuffle128x2(v35, *(v256_u *)(v21 - 128), 2, 0), v35, 0, 1, 2, 3, 4, 5, 14, 15);
                v37 = *(v256_u *)(v21 + 96);
                v38 = v_shuffle32x8(v_shuffle128x2(v37, *(v256_u *)(v21 + 64), 2, 0), v37, 0, 1, 2, 3, 4, 5, 14, 15);
                v39 = v_shuffle32x8(*(v256_u *)(v21 - 576), *(v256_u *)(v21 - 544), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v39),   0,   extract128_256(v39, 128),   &v40,   &v41);
                v42 = v_shuffle32x8(concat256_128(v40, v41), v_shuffle32x8(v32, v32, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15);
                v43 = v_shuffle32x8(*(v256_u *)(v21 - 384), *(v256_u *)(v21 - 352), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v43),   0,   extract128_256(v43, 128),   &v44,   &v45);
                v46 = v_shuffle32x8(concat256_128(v44, v45), v_shuffle32x8(v34, v34, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15);
                v47 = v_shuffle32x8(*(v256_u *)(v21 - 192), *(v256_u *)(v21 - 160), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v47),   0,   extract128_256(v47, 128),   &v48,   &v49);
                v50 = v_shuffle32x8(concat256_128(v48, v49), v_shuffle32x8(v36, v36, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15);
                v51 = v_shuffle32x8(*(v256_u *)v21, *(v256_u *)(v21 + 32), 0, 1, 2, 3, 12, 13, 6, 7);
                __unknown("unlifted vpermd",   u128(0x4, 0x600000000),   trunc128_256(v51),   0,   extract128_256(v51, 128),   &v52,   &v53);
                v54 = v_shuffle32x8(concat256_128(v52, v53), v_shuffle32x8(v38, v38, 0, 2, 2, 2, 4, 6, 6, 6), 0, 1, 2, 11, 12, 13, 14, 15);
                v55 = v_shuffle32x8(*(v256_u *)(v21 - 416), *(v256_u *)(v21 - 448), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v55),   u128(0x200000004, 0x200000004),   extract128_256(v55, 128),   &v56,   &v57);
                v58 = v_sub32x8(concat256_128(v23, v22), v_eq32x8(v_shuffle32x8(v42, concat256_128(v56, v57), 0, 1, 2, 3, 4, 5, 14, 15), v20));
                v59 = v_shuffle32x8(*(v256_u *)(v21 - 224), *(v256_u *)(v21 - 256), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v59),   u128(0x200000004, 0x200000004),   extract128_256(v59, 128),   &v60,   &v61);
                v62 = v_sub32x8(concat256_128(v25, v24), v_eq32x8(v_shuffle32x8(v46, concat256_128(v60, v61), 0, 1, 2, 3, 4, 5, 14, 15), v20));
                v63 = v_shuffle32x8(*(v256_u *)(v21 - 32), *(v256_u *)(v21 - 64), 0, 1, 2, 3, 12, 13, 14, 15);
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v63),   u128(0x200000004, 0x200000004),   extract128_256(v63, 128),   &v64,   &v65);
                v66 = v_sub32x8(concat256_128(v27, v26), v_eq32x8(v_shuffle32x8(v50, concat256_128(v64, v65), 0, 1, 2, 3, 4, 5, 14, 15), v20));
                v67 = v_shuffle32x8(*(v256_u *)(v21 + 160), *(v256_u *)(v21 + 128), 0, 1, 2, 3, 12, 13, 14, 15);
                v21 = v21 + 768;
                v68 = v28 - 32;
                __unknown("unlifted vpermd",   u128(0x200000004, 0x200000004),   trunc128_256(v67),   u128(0x200000004, 0x200000004),   extract128_256(v67, 128),   &v69,   &v70);
                v71 = v_sub32x8(concat256_128(v30, v29), v_eq32x8(v_shuffle32x8(v54, concat256_128(v69, v70), 0, 1, 2, 3, 4, 5, 14, 15), v20));
                if (v28 != 32) {
                    v22 = trunc128_256(v58);
                    v23 = extract128_256(v58, 128);
                    v24 = trunc128_256(v62);
                    v25 = extract128_256(v62, 128);
                    v26 = trunc128_256(v66);
                    v27 = extract128_256(v66, 128);
                    v28 = v68;
                    v29 = trunc128_256(v71);
                    v30 = extract128_256(v71, 128);
                } else {
                    break;
                }
            }
            v72 = v_add32x8(v_add32x8(v71, v66), v_add32x8(v62, v58));
            v73 = v_add32x4(v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 1, 3, 5, 7));
            v74 = v_add32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v2 = v_add32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        }
        v75 = v14 + v18 * 24 + 4;
        v76 = v13 - v18;
        for (;;) {
            v2 = v2 + (*(uint32_u *)v75 == v17);
            if (__builtin_expect(!!(v76 == 1), 0)) {
                return v2;
            }
            v75 = v75 + 24;
            v76 = v76 - 1;
        }
    }
    v77 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
    v78 = 0;
    do {
        v79 = v78 + 24;
        v2 = v2 + (*(uint32_u *)(v14 + v78 + 4) == 0x1ffff);
        v78 = v79;
    } while (v77 != v78);
    return v2;
}
