#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b998a0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1410a3130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145503b80.h"

void sub_140b998a0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v11, *v19, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v41, *v42;
    uint32_t v2, v3, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v15, v18, v25, v40;
    uint128_t v20, v22;
    int32_t v39;
    v256_t v43, v44;

    v1 = *(ptr_u *)&g_1476611a0;
    v2 = *(uint32_u *)&g_147661198;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 8464;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1476611a0 = v5;
    *(uint32_u *)&g_147661198 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 8464;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        v9 = v7;
        do {
            v10 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = *(ptr_u *)&g_1476611a0;
            v12 = (uint64_t)v7 + 16 + v8 * 528;
            v13 = *(uint64_u *)v12;
            v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = *(uint32_u *)&g_147661198 - 1;
            v18 = (v16 >> 7) & v17;
            v19 = v11 + v18 * 8464;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v17;
                    v19 = v11 + v18 * 8464;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v16 & 0x7f;
            v26 = v19 + v25 * 528;
            v27 = v26 + 48;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v12;
            *(uint64_u *)v27 = 0x800000000fffffff;
            *(uint64_u *)(v26 + 24) = 0;
            *(v256_u *)(v26 + 80) = v256(0, 0, 0, 0);
            v28 = v26 + 135;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0x7f;
            *(uint128_u *)(v26 + 64) = 0;
            *(uint32_u *)(v26 + 130) = 0xffff;
            *(uint32_u *)(v26 + 112) = 0x80000000;
            *(uint8_t *)(v26 + 137) = 0;
            *(uint32_u *)(v26 + 32) = 0;
            v29 = v26 + 134;
            *(uint8_t *)v29 = *(uint8_t *)v29 & 0xc8;
            *(uint64_u *)(v26 + 40) = 0;
            *(uint64_u *)(v26 + 56) = 0;
            sub_144e3af50(v26 + 52);
            sub_144fefc30(v27);
            *(uint16_u *)(v26 + 138) = 0xffff;
            *(uint32_u *)(v26 + 140) = 0;
            *(uint8_t *)v29 = *(uint8_t *)v29 & 0x3f;
            *(uint16_u *)(v26 + 144) = 0xffff;
            *(uint8_t *)v28 = (*(uint8_t *)v28 & 0x80) + 1;
            *(uint64_u *)(v26 + 120) = 0;
            v30 = v26 + 176;
            *(uint64_u *)v30 = 0x800000000fffffff;
            *(uint64_u *)(v26 + 152) = 0;
            *(v256_u *)(v26 + 208) = v256(0, 0, 0, 0);
            v31 = v26 + 263;
            *(uint8_t *)v31 = *(uint8_t *)v31 & 0x7f;
            *(uint128_u *)(v26 + 192) = 0;
            *(uint32_u *)(v26 + 258) = 0xffff;
            *(uint32_u *)(v26 + 240) = 0x80000000;
            *(uint8_t *)(v26 + 265) = 0;
            *(uint32_u *)(v26 + 160) = 0;
            v32 = v26 + 262;
            *(uint8_t *)v32 = *(uint8_t *)v32 & 0xc8;
            *(uint64_u *)(v26 + 168) = 0;
            *(uint64_u *)(v26 + 184) = 0;
            sub_144e3af50(v26 + 180);
            sub_144fefc30(v30);
            *(uint16_u *)(v26 + 266) = 0xffff;
            *(uint32_u *)(v26 + 268) = 0;
            *(uint8_t *)v32 = *(uint8_t *)v32 & 0x3f;
            *(uint16_u *)(v26 + 272) = 0xffff;
            v33 = v26 + 304;
            *(uint8_t *)v31 = (*(uint8_t *)v31 & 0x80) + 1;
            *(uint64_u *)(v26 + 248) = 0;
            *(uint64_u *)v33 = 0x800000000fffffff;
            *(uint64_u *)(v26 + 280) = 0;
            *(v256_u *)(v26 + 336) = v256(0, 0, 0, 0);
            v34 = v26 + 391;
            *(uint8_t *)v34 = *(uint8_t *)v34 & 0x7f;
            *(uint128_u *)(v26 + 320) = 0;
            *(uint32_u *)(v26 + 386) = 0xffff;
            *(uint32_u *)(v26 + 368) = 0x80000000;
            *(uint8_t *)(v26 + 393) = 0;
            *(uint32_u *)(v26 + 288) = 0;
            v35 = v26 + 390;
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xc8;
            *(uint64_u *)(v26 + 296) = 0;
            *(uint64_u *)(v26 + 312) = 0;
            sub_144e3af50(v26 + 308);
            sub_144fefc30(v33);
            *(uint16_u *)(v26 + 394) = 0xffff;
            *(uint32_u *)(v26 + 396) = 0;
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0x3f;
            *(uint16_u *)(v26 + 400) = 0xffff;
            *(uint8_t *)v34 = (*(uint8_t *)v34 & 0x80) + 1;
            *(uint64_u *)(v26 + 376) = 0;
            v36 = v26 + 432;
            *(uint64_u *)v36 = 0x800000000fffffff;
            *(uint64_u *)(v26 + 408) = 0;
            *(v256_u *)(v26 + 464) = v256(0, 0, 0, 0);
            v37 = v26 + 519;
            *(uint8_t *)v37 = *(uint8_t *)v37 & 0x7f;
            *(uint128_u *)(v26 + 448) = 0;
            *(uint32_u *)(v26 + 514) = 0xffff;
            *(uint32_u *)(v26 + 496) = 0x80000000;
            *(uint8_t *)(v26 + 521) = 0;
            *(uint32_u *)(v26 + 416) = 0;
            v38 = v26 + 518;
            *(uint8_t *)v38 = *(uint8_t *)v38 & 0xc8;
            *(uint64_u *)(v26 + 424) = 0;
            *(uint64_u *)(v26 + 440) = 0;
            sub_144e3af50(v26 + 436);
            sub_144fefc30(v36);
            *(uint16_u *)(v26 + 522) = 0xffff;
            *(uint32_u *)(v26 + 524) = 0;
            *(uint8_t *)v38 = *(uint8_t *)v38 & 0x3f;
            *(uint16_u *)(v26 + 528) = 0xffff;
            *(uint8_t *)v37 = (*(uint8_t *)v37 & 0x80) + 1;
            *(uint64_u *)(v26 + 504) = 0;
            v39 = *(uint32_u *)(v12 + 520);
            *(uint32_u *)(v26 + 536) = v39;
            if (v39 != 0) {
                v40 = 0;
                do {
                    v41 = v9 + v40;
                    v42 = v26 + v40;
                    *(uint64_u *)(v42 + 40) = *(uint64_u *)(v41 + 40);
                    *(uint128_u *)(v42 + 24) = *(uint128_u *)(v41 + 24);
                    sub_1410a35f0(v42 + 48, v41 + 48);
                    sub_144e9e0a0(v42 + 52, v41 + 52);
                    v43 = *(v256_u *)(v41 + 56);
                    v44 = *(v256_u *)(v41 + 114);
                    *(v256_u *)(v42 + 88) = *(v256_u *)(v41 + 88);
                    *(v256_u *)(v42 + 56) = v43;
                    *(v256_u *)(v42 + 114) = v44;
                    v40 = v40 + 128;
                } while ((uint64_t)v41 + 152 != ((int64_t)v39 << 7) + (v12 + 8));
            }
            *(uint8_t *)v10 = 128;
            sub_144e3af50(v12 + 420);
            sub_144fefc30(v12 + 416);
            sub_144e3af50(v12 + 292);
            sub_144fefc30(v12 + 288);
            sub_144e3af50(v12 + 164);
            sub_144fefc30(v12 + 160);
            sub_144e3af50(v12 + 36);
            sub_144fefc30(v12 + 32);
        continue_b13:
            v8 = v8 + 1;
            v9 = v9 + 528;
        } while (v8 != 16);
        v7 = v7 + 8464;
    } while ((uint64_t)v7 != (uint64_t)v2 * 8464 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
