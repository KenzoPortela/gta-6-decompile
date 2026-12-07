#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141964790.h"

void sub_141964790(struct s_141964790_0 *a1)
{
    void *v1, *v2, *v5, *v7, *v9, *v13, *v40;
    int32_t v3, v60;
    uint32_t v4, v8;
    uint64_t v6, v10, v11, v12, v53, v54, v58;
    v256_t v14, v25, v27, v35, v41, v50, v51, v55, v59;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33, v34, v36,
        v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v52, v56, v57;
    uint16_t v21;

    if (__builtin_expect(!!((int32_t)a1->f0x4c_32 < 1), 1)) {
        return;
    }
    v1 = (void *)a1->f0x1d8_64;
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + 16);
        if (v4 <= 3) {
            v5 = *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3) + 96);
            if (v5 != NULL) {
                v6 = v4;
                goto L_b4;
            }
        }
        v7 = (void *)a1->f0x0_64;
        *(uint32_u *)(v7 + 40) = 52;
        *(uint32_u *)(v7 + 44) = v4;
        VCALL(a1, 0)(a1);
        v6 = (int32_t)v4;
        v5 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)v4 << 3) + 96);
    L_b4:
        v8 = a1->f0x108_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (__builtin_expect(!!(v8 != 1), 0)) {
                if (v8 != 2) {
                    v9 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v9 + 40) = 48;
                    VTCALL(v9, 0)(a1);
                    goto continue_b9;
                }
                v10 = (uint64_t)v1 + (v6 << 3) + 64;
                v11 = *(uint64_u *)v10;
                if (v11 == 0) {
                    v11 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
                    *(uint64_u *)v10 = v11;
                }
                v12 = 0;
                do {
                    v13 = v5 + (v12 << 1);
                    v14 = *(v256_u *)(g_1466a2cd0 + v12);
                    v15 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)v13, *(uint16_u *)(v13 + 16), 16, 16), *(uint16_u *)(v13 + 32), 32, 16), *(uint16_u *)(v13 + 48), 48, 16))))));
                    v16 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fb7121a553f020e, 0x3fb7121a553f020e, 0x3fb7121a553f020e, 0x3fb7121a553f020e), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v13 + 2), *(uint16_u *)(v13 + 18), 16, 16), *(uint16_u *)(v13 + 34), 32, 16), *(uint16_u *)(v13 + 50), 48, 16))))));
                    v17 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fb87de2a6a4b571, 0x3fb87de2a6a4b571, 0x3fb87de2a6a4b571, 0x3fb87de2a6a4b571), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v13 + 4), *(uint16_u *)(v13 + 20), 16, 16), *(uint16_u *)(v13 + 36), 32, 16), *(uint16_u *)(v13 + 52), 48, 16))))));
                    v18 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fbb36b92cbb96ff, 0x3fbb36b92cbb96ff, 0x3fbb36b92cbb96ff, 0x3fbb36b92cbb96ff), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v13 + 6), *(uint16_u *)(v13 + 22), 16, 16), *(uint16_u *)(v13 + 38), 32, 16), *(uint16_u *)(v13 + 54), 48, 16))))));
                    v19 = insert128(insert128((uint128_t)*(uint16_u *)(v13 + 8), *(uint16_u *)(v13 + 24), 16, 16), *(uint16_u *)(v13 + 40), 32, 16);
                    v20 = insert128((uint128_t)*(uint16_u *)(v13 + 10), *(uint16_u *)(v13 + 26), 16, 16);
                    v21 = *(uint16_u *)(v13 + 12);
                    __unknown("unlifted vpermps",   v17,   u128(0x400000000, 0x400000000),   v18,   u128(0x400000000, 0x400000000),   &v22);
                    __unknown("unlifted vpermps",   v17,   u128(0x600000002, 0x600000002),   v18,   u128(0x600000002, 0x600000002),   &v23);
                    v24 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(v19, *(uint16_u *)(v13 + 56), 48, 16))))));
                    v25 = v_fdiv64x4(v256(0x3fcd906bcf54da60, 0x3fcd906bcf54da60, 0x3fcd906bcf54da60, 0x3fcd906bcf54da60), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)v21, *(uint16_u *)(v13 + 28), 16, 16), *(uint16_u *)(v13 + 44), 32, 16), *(uint16_u *)(v13 + 60), 48, 16)))));
                    v26 = v_fconvert64to32x4(v_fdiv64x4(v256(0x3fc45d381a1f4fb3, 0x3fc45d381a1f4fb3, 0x3fc45d381a1f4fb3, 0x3fc45d381a1f4fb3), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(v20, *(uint16_u *)(v13 + 42), 32, 16), *(uint16_u *)(v13 + 58), 48, 16))))));
                    v27 = v_fdiv64x4(v256(0x3fdcfefefd02b69d, 0x3fdcfefefd02b69d, 0x3fdcfefefd02b69d, 0x3fdcfefefd02b69d), v_fmul64x4(v14, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v13 + 14), *(uint16_u *)(v13 + 30), 16, 16), *(uint16_u *)(v13 + 46), 32, 16), *(uint16_u *)(v13 + 62), 48, 16)))));
                    __unknown("unlifted vpermps",   u128(0x500000001, 0x500000001),   v15,   u128(0x500000001, 0x500000001),   v16,   &v28);
                    v29 = v_fconvert64to32x4(v25);
                    v30 = v_fconvert64to32x4(v27);
                    __unknown("unlifted vpermps",   v24,   u128(0x400000000, 0x400000000),   v26,   u128(0x400000000, 0x400000000),   &v31,   &v32);
                    __unknown("unlifted vpermps",   v29,   u128(0x400000000, 0x400000000),   v30,   u128(0x400000000, 0x400000000),   &v33,   &v34);
                    v35 = v_shuffle64x4(concat256_128(v31, v32), concat256_128(v33, v34), 0, 1, 2, 7);
                    __unknown("unlifted vpermps",   v24,   u128(0x500000001, 0x500000001),   v26,   u128(0x500000001, 0x500000001),   &v36,   &v37);
                    __unknown("unlifted vpermps",   v29,   u128(0x500000001, 0x500000001),   v30,   u128(0x500000001, 0x500000001),   &v38,   &v39);
                    v40 = (void *)(v11 + (v12 << 2));
                    *(v256_u *)v40 = v_shuffle64x4(zext256_128(v_shuffle64x2(v22, v_shuffle32x4(v15, v16, 0, 4, 1, 5), 2, 1)), v35, 0, 1, 6, 7);
                    v41 = v_shuffle64x4(concat256_128(v36, v37), concat256_128(v38, v39), 0, 1, 2, 7);
                    __unknown("unlifted vpermps",   v24,   u128(0x600000002, 0x600000002),   v26,   u128(0x600000002, 0x600000002),   &v42,   &v43);
                    __unknown("unlifted vpermps",   v24,   u128(0x700000003, 0x700000003),   v26,   u128(0x700000003, 0x700000003),   &v44,   &v45);
                    __unknown("unlifted vpermps",   v29,   u128(0x600000002, 0x600000002),   v30,   u128(0x600000002, 0x600000002),   &v46,   &v47);
                    __unknown("unlifted vpermps",   v29,   u128(0x700000003, 0x700000003),   v30,   u128(0x700000003, 0x700000003),   &v48,   &v49);
                    *(v256_u *)(v40 + 32) = v_shuffle64x4(zext256_128(v_shuffle64x2(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v28, 2, 1)), v41, 0, 1, 6, 7);
                    v50 = v_shuffle64x4(concat256_128(v44, v45), concat256_128(v48, v49), 0, 1, 2, 7);
                    v51 = v_shuffle64x4(zext256_128(v_shuffle64x2(v23, v_shuffle32x4(v15, v16, 2, 6, 3, 7), 2, 1)), v_shuffle64x4(concat256_128(v42, v43), concat256_128(v46, v47), 0, 1, 2, 7), 0, 1, 6, 7);
                    __unknown("unlifted vpermps",   u128(0x700000003, 0x700000003),   v15,   u128(0x700000003, 0x700000003),   v16,   &v52);
                    *(v256_u *)(v40 + 64) = v51;
                    *(v256_u *)(v40 + 96) = v_shuffle64x4(zext256_128(v_shuffle64x2(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v52, 2, 1)), v50, 0, 1, 6, 7);
                    v12 = v12 + 32;
                } while (v12 != 64);
                goto continue_b9;
            }
            v53 = (uint64_t)v1 + (v6 << 3) + 24;
            v54 = *(uint64_u *)v53;
            if (v54 == 0) {
                v54 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
                *(uint64_u *)v53 = v54;
            }
            *(v256_u *)v54 = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)v5), v256(0x11a8000022a3, 0x324900004000, 0x4b420000539f, 0x58c500004000)), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 32) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 16)), *(v256_u *)&g_1461823e0), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 64) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 32)), *(v256_u *)&g_146182400), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 96) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 48)), *(v256_u *)&g_146182420), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 128) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 64)), v256(0x11a8000022a3, 0x324900004000, 0x4b420000539f, 0x58c500004000)), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 160) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 80)), *(v256_u *)&g_146182440), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            *(v256_u *)(v54 + 192) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 96)), *(v256_u *)&g_146182460), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            v55 = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v5 + 112)), *(v256_u *)&g_146182480), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400)), 11);
            v56 = trunc128_256(v55);
            v57 = extract128_256(v55, 128);
        } else {
            v58 = (uint64_t)v1 + (v6 << 3) + 24;
            v54 = *(uint64_u *)v58;
            if (v54 == 0) {
                v54 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
                *(uint64_u *)v58 = v54;
            }
            *(v256_u *)v54 = v_shl32x8(v_zext16to32x8(*(uint128_u *)v5), 3);
            *(v256_u *)(v54 + 32) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 16)), 3);
            *(v256_u *)(v54 + 64) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 32)), 3);
            *(v256_u *)(v54 + 96) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 48)), 3);
            *(v256_u *)(v54 + 128) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 64)), 3);
            *(v256_u *)(v54 + 160) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 80)), 3);
            *(v256_u *)(v54 + 192) = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 96)), 3);
            v59 = v_shl32x8(v_zext16to32x8(*(uint128_u *)(v5 + 112)), 3);
            v56 = trunc128_256(v59);
            v57 = extract128_256(v59, 128);
        }
        *(v256_u *)(v54 + 224) = concat256_128(v57, v56);
    continue_b9:
        v60 = v3 + 1;
        v2 = v2 + 96;
        v3 = v60;
    } while (v3 < (int32_t)a1->f0x4c_32);
    return;
}
