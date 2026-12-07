#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/camera/camera_140b998a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141f8ce40(struct s_141f8ce40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint64_t v3, v5, v7, v32;
    void *v6, *v12, *v15, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44;
    uint8_t v9;
    uint128_t v13;

    for (;;) {
        v1 = *(uint32_u *)&g_147661198;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1476611a0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = v6 + (uint64_t)v11 * 8464;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 528) != v3) goto continue_141f8cf5a;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 8464 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b10;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b10:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_141f8cf5a:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v10 = v11 + 1;
            }
            v25 = *(uint32_u *)&g_14766119c;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v1 << 4;
                *(uint8_t *)(v12 + v26) = v9;
                *(uint32_u *)&g_14766119c = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 8464 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b20;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b20:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                v32 = (uint64_t)(v29 & 0xf) * 528 + ((uint64_t)(v29 >> 4) * 8464 + (uint64_t)v6);
                v33 = (void *)(v32 + 48);
                *(uint64_u *)(v32 + 16) = *(uint64_u *)a2;
                *(uint64_u *)v33 = 0x800000000fffffff;
                *(uint64_u *)(v32 + 24) = 0;
                *(v256_u *)(v32 + 80) = v256(0, 0, 0, 0);
                v34 = (void *)(v32 + 135);
                *(uint8_t *)v34 = *(uint8_t *)v34 & 0x7f;
                *(uint128_u *)(v32 + 64) = 0;
                *(uint32_u *)(v32 + 130) = 0xffff;
                *(uint32_u *)(v32 + 112) = 0x80000000;
                *(uint8_t *)(v32 + 137) = 0;
                *(uint32_u *)(v32 + 32) = 0;
                v35 = (void *)(v32 + 134);
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xc8;
                *(uint64_u *)(v32 + 40) = 0;
                *(uint64_u *)(v32 + 56) = 0;
                sub_144e3af50(v32 + 52);
                sub_144fefc30(v33);
                *(uint16_u *)(v32 + 138) = 0xffff;
                *(uint32_u *)(v32 + 140) = 0;
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0x3f;
                *(uint16_u *)(v32 + 144) = 0xffff;
                *(uint8_t *)v34 = (*(uint8_t *)v34 & 0x80) + 1;
                *(uint64_u *)(v32 + 120) = 0;
                v36 = (void *)(v32 + 176);
                *(uint64_u *)v36 = 0x800000000fffffff;
                *(uint64_u *)(v32 + 152) = 0;
                *(v256_u *)(v32 + 208) = v256(0, 0, 0, 0);
                v37 = (void *)(v32 + 263);
                *(uint8_t *)v37 = *(uint8_t *)v37 & 0x7f;
                *(uint128_u *)(v32 + 192) = 0;
                *(uint32_u *)(v32 + 258) = 0xffff;
                *(uint32_u *)(v32 + 240) = 0x80000000;
                *(uint8_t *)(v32 + 265) = 0;
                *(uint32_u *)(v32 + 160) = 0;
                v38 = (void *)(v32 + 262);
                *(uint8_t *)v38 = *(uint8_t *)v38 & 0xc8;
                *(uint64_u *)(v32 + 168) = 0;
                *(uint64_u *)(v32 + 184) = 0;
                sub_144e3af50(v32 + 180);
                sub_144fefc30(v36);
                *(uint16_u *)(v32 + 266) = 0xffff;
                *(uint32_u *)(v32 + 268) = 0;
                *(uint8_t *)v38 = *(uint8_t *)v38 & 0x3f;
                *(uint16_u *)(v32 + 272) = 0xffff;
                v39 = (void *)(v32 + 304);
                *(uint8_t *)v37 = (*(uint8_t *)v37 & 0x80) + 1;
                *(uint64_u *)(v32 + 248) = 0;
                *(uint64_u *)v39 = 0x800000000fffffff;
                *(uint64_u *)(v32 + 280) = 0;
                *(v256_u *)(v32 + 336) = v256(0, 0, 0, 0);
                v40 = (void *)(v32 + 391);
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0x7f;
                *(uint128_u *)(v32 + 320) = 0;
                *(uint32_u *)(v32 + 386) = 0xffff;
                *(uint32_u *)(v32 + 368) = 0x80000000;
                *(uint8_t *)(v32 + 393) = 0;
                *(uint32_u *)(v32 + 288) = 0;
                v41 = (void *)(v32 + 390);
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0xc8;
                *(uint64_u *)(v32 + 296) = 0;
                *(uint64_u *)(v32 + 312) = 0;
                sub_144e3af50(v32 + 308);
                sub_144fefc30(v39);
                *(uint16_u *)(v32 + 394) = 0xffff;
                *(uint32_u *)(v32 + 396) = 0;
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0x3f;
                *(uint16_u *)(v32 + 400) = 0xffff;
                *(uint8_t *)v40 = (*(uint8_t *)v40 & 0x80) + 1;
                *(uint64_u *)(v32 + 376) = 0;
                v42 = (void *)(v32 + 432);
                *(uint64_u *)v42 = 0x800000000fffffff;
                *(uint64_u *)(v32 + 408) = 0;
                *(v256_u *)(v32 + 464) = v256(0, 0, 0, 0);
                v43 = (void *)(v32 + 519);
                *(uint8_t *)v43 = *(uint8_t *)v43 & 0x7f;
                *(uint128_u *)(v32 + 448) = 0;
                *(uint32_u *)(v32 + 514) = 0xffff;
                *(uint32_u *)(v32 + 496) = 0x80000000;
                *(uint8_t *)(v32 + 521) = 0;
                *(uint32_u *)(v32 + 416) = 0;
                v44 = (void *)(v32 + 518);
                *(uint8_t *)v44 = *(uint8_t *)v44 & 0xc8;
                *(uint64_u *)(v32 + 424) = 0;
                *(uint64_u *)(v32 + 440) = 0;
                sub_144e3af50(v32 + 436);
                sub_144fefc30(v42);
                *(uint16_u *)(v32 + 522) = 0xffff;
                *(uint32_u *)(v32 + 524) = 0;
                *(uint8_t *)v44 = *(uint8_t *)v44 & 0x3f;
                *(uint16_u *)(v32 + 528) = 0xffff;
                *(uint8_t *)v43 = (*(uint8_t *)v43 & 0x80) + 1;
                *(uint64_u *)(v32 + 504) = 0;
                *(uint32_u *)(v32 + 536) = 0;
                break;
            }
            v2 = v25;
        }
        sub_140b998a0(v2 << 1);
    }
    return;
}
