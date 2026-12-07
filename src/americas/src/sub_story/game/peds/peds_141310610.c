#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310610.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_141310610(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1, *v2, *v3;
    uint64_t v4, v6, v7, v8;
    uint32_t v5;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = a6;
    v5 = a9;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 1;
        v7 = 0;
        do {
            v8 = v7 << 1;
            sub_1413106b0(a1 + ((uint32_t)v7 & 0xfffffffe), a2 + (*(uint32_u *)(a3 + v8) << 1), a4 + (*(uint32_u *)(v3 + v8) << 1), (*(uint32_u *)(v2 + v8) << 1) + v4, *(uint32_u *)(v1 + v8));
            v7 = v7 + 2;
        } while (v6 != v7);
    }
    return;
}

void sub_1413106b0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v9, v10, v54, v55, v90;
    int32_t v2, v3, v20, v53, v91, v94;
    uint128_t v7, v8, v12, v14, v15, v16, v18, v19, v21, v22, v23, v24, v26, v27, v29, v30, v31, v32,
        v34, v35, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v50, v51, v52, v57, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v93, v95;
    void *v11, *v13, *v56, *v58;
    int16_t v17, v25, v28, v33, v36, v41;
    v256_t v48, v49, v89;
    float v92;
    uint8_t local_f8[144];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = v2 >> 3;
    if (__builtin_expect(!!(v2 > 7), 0)) {
        v4 = v1 + 56;
        *(ptr_u *)v4 = a1;
        v5 = v1 + 48;
        *(uint64_u *)v5 = (uint64_t)v3 << 4;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v1 + 64;
            *(uint32_u *)v9 = 0xffff;
            v10 = (uint32_t)v6 & 0xfffffff0;
            v11 = a3 + v10;
            v12 = *(uint128_u *)v11;
            v13 = a2 + v10;
            v14 = *(uint128_u *)v13;
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v12, v12, 1, 1, 1, 1, 4, 5, 6, 7),   &v15);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v14, v14, 1, 1, 1, 1, 4, 5, 6, 7),   &v16);
            if (as_f32((uint32_t)v16) >= as_f32((uint32_t)v15)) {
                v17 = 0xffff;
            } else {
                v17 = 0;
            }
            __unknown("unlifted vcvtph2ps",   v12,   &v18);
            __unknown("unlifted vcvtph2ps",   v14,   &v19);
            if (as_f32((uint32_t)v19) >= as_f32((uint32_t)v18)) {
                v20 = 0xffff;
            } else {
                v20 = 0;
            }
            v21 = *(uint16_u *)(v11 + 4);
            v22 = *(uint16_u *)(v13 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0),   &v23);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0),   &v24);
            if (as_f32((uint32_t)v24) >= as_f32((uint32_t)v23)) {
                v25 = 0xffff;
            } else {
                v25 = 0;
            }
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v12, v12, 3, 3, 3, 3, 4, 5, 6, 7),   &v26);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v14, v14, 3, 3, 3, 3, 4, 5, 6, 7),   &v27);
            if (as_f32((uint32_t)v27) >= as_f32((uint32_t)v26)) {
                v28 = 0xffff;
            } else {
                v28 = 0;
            }
            v29 = *(uint16_u *)(v11 + 8);
            v30 = *(uint16_u *)(v13 + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0),   &v31);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0),   &v32);
            if (as_f32((uint32_t)v32) >= as_f32((uint32_t)v31)) {
                v33 = 0xffff;
            } else {
                v33 = 0;
            }
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v12, v12, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v34);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v14, v14, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v35);
            if (__builtin_expect(!!(as_f32((uint32_t)v35) >= as_f32((uint32_t)v34)), 1)) {
                v36 = 0xffff;
            } else {
                v36 = 0;
            }
            v37 = *(uint16_u *)(v11 + 12);
            v38 = *(uint16_u *)(v13 + 12);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0),   &v39);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0),   &v40);
            if (as_f32((uint32_t)v40) >= as_f32((uint32_t)v39)) {
                v41 = 0xffff;
            } else {
                v41 = 0;
            }
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v12, v12, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v42);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v14, v14, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v43);
            if (!(as_f32((uint32_t)v43) >= as_f32((uint32_t)v42))) {
                *(uint32_u *)v9 = 0;
            }
            __unknown("unlifted vcvtph2ps",   v14,   &v44,   &v45);
            __unknown("unlifted vcvtph2ps mem=read",   a4,   v10,   &v46,   &v47);
            v6 = v6 + 16;
            a1 = *(ptr_u *)v4;
            v48 = and256(v_sext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v20, v17, 16, 16), v25, 32, 16), v28, 48, 16), v33, 64, 16), v36, 80, 16), v41, 96, 16), *(uint16_u *)v9, 112, 16)), concat256_128(v44, v45));
            v49 = v_fadd32x8(and256(v_fcmp_ole32x8(v48, concat256_128(v46, v47)), v48), concat256_128(v8, v7));
            v7 = trunc128_256(v49);
            v8 = extract128_256(v49, 128);
        } while (*(uint64_u *)v5 != v6);
        v50 = v_fadd32x4(v_shuffle32x4(trunc128_256(v49), extract128_256(v49, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v49), extract128_256(v49, 128), 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    } else {
        v52 = 0;
    }
    v53 = v2 & 7;
    if (__builtin_expect(!!(v53 != 0), 1)) {
        v54 = v3 << 4;
        v55 = v1 + 96;
        v56 = a2 + v54;
        v57 = *(uint128_u *)v56;
        v58 = a3 + v54;
        v59 = *(uint128_u *)v58;
        __unknown("unlifted vcvtph2ps mem=read",   v54,   a4,   &v60,   &v61);
        v62 = *(uint16_u *)(v56 + 4);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0),   &v63);
        __unknown("unlifted vcvtph2ps",   v57,   &v64,   &v65);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v59, v59, 1, 1, 1, 1, 4, 5, 6, 7),   &v66);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v57, v57, 1, 1, 1, 1, 4, 5, 6, 7),   &v67);
        __unknown("unlifted vcvtph2ps",   v59,   &v68);
        __unknown("unlifted vcvtph2ps",   v57,   &v69);
        v70 = *(uint16_u *)(v58 + 4);
        v71 = insert128((uint128_t)(as_f32((uint32_t)v69) >= as_f32((uint32_t)v68) ? (uint32_t)0xffff : 0), (uint16_t)(as_f32((uint32_t)v67) >= as_f32((uint32_t)v66) ? (uint32_t)0xffff : 0), 16, 16);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0),   &v72);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v59, v59, 3, 3, 3, 3, 4, 5, 6, 7),   &v73);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v57, v57, 3, 3, 3, 3, 4, 5, 6, 7),   &v74);
        v75 = *(uint16_u *)(v58 + 8);
        v76 = *(uint16_u *)(v56 + 8);
        v77 = insert128(insert128(v71, (uint16_t)(as_f32((uint32_t)v63) >= as_f32((uint32_t)v72) ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v74) >= as_f32((uint32_t)v73) ? (uint32_t)0xffff : 0), 48, 16);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0),   &v78);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0),   &v79);
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v59, v59, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v80);
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v57, v57, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v81);
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v59, v59, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v82);
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v57, v57, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v83);
        v84 = *(uint16_u *)(v58 + 12);
        v85 = *(uint16_u *)(v56 + 12);
        v86 = insert128(insert128(v77, (uint16_t)(as_f32((uint32_t)v79) >= as_f32((uint32_t)v78) ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v81) >= as_f32((uint32_t)v80) ? (uint32_t)0xffff : 0), 80, 16);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0),   &v87);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0),   &v88);
        v89 = and256(v_sext16to32x8(insert128(insert128(v86, (uint16_t)(as_f32((uint32_t)v88) >= as_f32((uint32_t)v87) ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(!(as_f32((uint32_t)v83) >= as_f32((uint32_t)v82)) ? (uint32_t)0 : 0xffff), 112, 16)), concat256_128(v64, v65));
        v90 = v1 + 64;
        *(v256_t *)v90 = and256(v_fcmp_ole32x8(v89, concat256_128(v60, v61)), v89);
        v91 = 0;
        v92 = as_f32((uint32_t)v52);
        do {
            *(v256_t *)v55 = *(v256_t *)v90;
            ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v55, v91,   &v93);
            v92 = as_f32((uint32_t)v93) + v92;
            v94 = v91 + 1;
            v91 = v94;
        } while (v53 != v91);
        v52 = insert128(v93, as_u32(v92), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v52,   &v95);
    *(uint16_u *)a1 = v95;
    return;
}
