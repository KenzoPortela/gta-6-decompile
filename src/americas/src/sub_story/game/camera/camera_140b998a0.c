#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b998a0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_140b998a0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v14, *v21, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v44, *v45;
    uint32_t v2, v3, v18, v19, v23, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v15, v16, v17, v20, v27, v42, v43;
    uint128_t v22, v24;
    int32_t v41;
    v256_t v46, v47;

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
    v7 = (uint64_t)v2 * 8464 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        v11 = v8;
        do {
            v12 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = *(ptr_u *)&g_1476611a0;
            v14 = v9 + v10 * 528;
            v15 = *(uint64_u *)v14;
            v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = *(uint32_u *)&g_147661198 - 1;
            v20 = (v18 >> 7) & v19;
            v21 = v13 + v20 * 8464;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v19;
                    v21 = v13 + v20 * 8464;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v18 & 0x7f;
            v28 = v21 + v27 * 528;
            v29 = v28 + 48;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)v14;
            *(uint64_u *)v29 = 0x800000000fffffff;
            *(uint64_u *)(v28 + 24) = 0;
            *(v256_u *)(v28 + 80) = v256(0, 0, 0, 0);
            v30 = v28 + 135;
            *(uint8_t *)v30 = *(uint8_t *)v30 & 0x7f;
            *(uint128_u *)(v28 + 64) = 0;
            *(uint32_u *)(v28 + 130) = 0xffff;
            *(uint32_u *)(v28 + 112) = 0x80000000;
            *(uint8_t *)(v28 + 137) = 0;
            *(uint32_u *)(v28 + 32) = 0;
            v31 = v28 + 134;
            *(uint8_t *)v31 = *(uint8_t *)v31 & 0xc8;
            *(uint64_u *)(v28 + 40) = 0;
            *(uint64_u *)(v28 + 56) = 0;
            sub_144e3af50(v28 + 52);
            sub_144fefc30(v29);
            *(uint16_u *)(v28 + 138) = 0xffff;
            *(uint32_u *)(v28 + 140) = 0;
            *(uint8_t *)v31 = *(uint8_t *)v31 & 0x3f;
            *(uint16_u *)(v28 + 144) = 0xffff;
            *(uint8_t *)v30 = (*(uint8_t *)v30 & 0x80) + 1;
            *(uint64_u *)(v28 + 120) = 0;
            v32 = v28 + 176;
            *(uint64_u *)v32 = 0x800000000fffffff;
            *(uint64_u *)(v28 + 152) = 0;
            *(v256_u *)(v28 + 208) = v256(0, 0, 0, 0);
            v33 = v28 + 263;
            *(uint8_t *)v33 = *(uint8_t *)v33 & 0x7f;
            *(uint128_u *)(v28 + 192) = 0;
            *(uint32_u *)(v28 + 258) = 0xffff;
            *(uint32_u *)(v28 + 240) = 0x80000000;
            *(uint8_t *)(v28 + 265) = 0;
            *(uint32_u *)(v28 + 160) = 0;
            v34 = v28 + 262;
            *(uint8_t *)v34 = *(uint8_t *)v34 & 0xc8;
            *(uint64_u *)(v28 + 168) = 0;
            *(uint64_u *)(v28 + 184) = 0;
            sub_144e3af50(v28 + 180);
            sub_144fefc30(v32);
            *(uint16_u *)(v28 + 266) = 0xffff;
            *(uint32_u *)(v28 + 268) = 0;
            *(uint8_t *)v34 = *(uint8_t *)v34 & 0x3f;
            *(uint16_u *)(v28 + 272) = 0xffff;
            v35 = v28 + 304;
            *(uint8_t *)v33 = (*(uint8_t *)v33 & 0x80) + 1;
            *(uint64_u *)(v28 + 248) = 0;
            *(uint64_u *)v35 = 0x800000000fffffff;
            *(uint64_u *)(v28 + 280) = 0;
            *(v256_u *)(v28 + 336) = v256(0, 0, 0, 0);
            v36 = v28 + 391;
            *(uint8_t *)v36 = *(uint8_t *)v36 & 0x7f;
            *(uint128_u *)(v28 + 320) = 0;
            *(uint32_u *)(v28 + 386) = 0xffff;
            *(uint32_u *)(v28 + 368) = 0x80000000;
            *(uint8_t *)(v28 + 393) = 0;
            *(uint32_u *)(v28 + 288) = 0;
            v37 = v28 + 390;
            *(uint8_t *)v37 = *(uint8_t *)v37 & 0xc8;
            *(uint64_u *)(v28 + 296) = 0;
            *(uint64_u *)(v28 + 312) = 0;
            sub_144e3af50(v28 + 308);
            sub_144fefc30(v35);
            *(uint16_u *)(v28 + 394) = 0xffff;
            *(uint32_u *)(v28 + 396) = 0;
            *(uint8_t *)v37 = *(uint8_t *)v37 & 0x3f;
            *(uint16_u *)(v28 + 400) = 0xffff;
            *(uint8_t *)v36 = (*(uint8_t *)v36 & 0x80) + 1;
            *(uint64_u *)(v28 + 376) = 0;
            v38 = v28 + 432;
            *(uint64_u *)v38 = 0x800000000fffffff;
            *(uint64_u *)(v28 + 408) = 0;
            *(v256_u *)(v28 + 464) = v256(0, 0, 0, 0);
            v39 = v28 + 519;
            *(uint8_t *)v39 = *(uint8_t *)v39 & 0x7f;
            *(uint128_u *)(v28 + 448) = 0;
            *(uint32_u *)(v28 + 514) = 0xffff;
            *(uint32_u *)(v28 + 496) = 0x80000000;
            *(uint8_t *)(v28 + 521) = 0;
            *(uint32_u *)(v28 + 416) = 0;
            v40 = v28 + 518;
            *(uint8_t *)v40 = *(uint8_t *)v40 & 0xc8;
            *(uint64_u *)(v28 + 424) = 0;
            *(uint64_u *)(v28 + 440) = 0;
            sub_144e3af50(v28 + 436);
            sub_144fefc30(v38);
            *(uint16_u *)(v28 + 522) = 0xffff;
            *(uint32_u *)(v28 + 524) = 0;
            *(uint8_t *)v40 = *(uint8_t *)v40 & 0x3f;
            *(uint16_u *)(v28 + 528) = 0xffff;
            *(uint8_t *)v39 = (*(uint8_t *)v39 & 0x80) + 1;
            *(uint64_u *)(v28 + 504) = 0;
            v41 = *(uint32_u *)(v14 + 520);
            *(uint32_u *)(v28 + 536) = v41;
            if (v41 != 0) {
                v42 = ((int64_t)v41 << 7) + ((uint64_t)v14 + 8);
                v43 = 0;
                do {
                    v44 = v11 + v43;
                    v45 = v28 + v43;
                    *(uint64_u *)(v45 + 40) = *(uint64_u *)(v44 + 40);
                    *(uint128_u *)(v45 + 24) = *(uint128_u *)(v44 + 24);
                    sub_1410a35f0(v45 + 48, v44 + 48);
                    sub_144e9e0a0(v45 + 52, v44 + 52);
                    v46 = *(v256_u *)(v44 + 56);
                    v47 = *(v256_u *)(v44 + 114);
                    *(v256_u *)(v45 + 88) = *(v256_u *)(v44 + 88);
                    *(v256_u *)(v45 + 56) = v46;
                    *(v256_u *)(v45 + 114) = v47;
                    v43 = v43 + 128;
                } while ((uint64_t)v44 + 152 != v42);
            }
            *(uint8_t *)v12 = 128;
            sub_144e3af50(v14 + 420);
            sub_144fefc30(v14 + 416);
            sub_144e3af50(v14 + 292);
            sub_144fefc30(v14 + 288);
            sub_144e3af50(v14 + 164);
            sub_144fefc30(v14 + 160);
            sub_144e3af50(v14 + 36);
            sub_144fefc30(v14 + 32);
        continue_b13:
            v10 = v10 + 1;
            v11 = v11 + 528;
        } while (v10 != 16);
        v8 = v8 + 8464;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
