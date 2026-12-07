#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145545630.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/peds/peds_141bb1270.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_146324510::vf1(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16, v18, v20, v21, v23, v25, v28, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v42, v43, v44, v46, v63, v64, v68, v69;
    uint64_t v2, v22, v35, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v65;
    void *v3, *v8, *v11, *v19, *v26, *v29, *v41, *v57, *v58, *v60, *v61, *v62, *v66;
    uint128_t v5, v9, v27, v67;
    struct s_141580bd0_0 *v15;
    struct class_1463245b0 *v17;
    uint8_t v24;

    v1 = this->f0xf688_32;
    if (v1 != 0) {
        v2 = a2->f0xb8_64;
        v3 = (void *)this->f0xf690_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_1455456b9;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b7;
                    v15 = ((struct class_146324550 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                    if (v15 == NULL) {
                        return 1;
                    }
                    sub_141580bd0(v15, ((uint64_t)v4 & 0xffffffffffff0000) | 28);
                    return 1;
                continue_1455456b9:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b7:
    v17 = (struct class_1463245b0 *)sub_144f97130(576);
    ((struct class_1463245b0 *)(v17))->ctor(a2);
    sub_141580bd0(((struct class_146324550 *)(v17)), (__clobbered_rdx & 0xffffffffffff0000) | 28);
    for (;;) {
        v18 = this->f0xf688_32;
        v19 = (void *)this->f0xf690_64;
        if (v18 == 0) {
            v20 = 0;
            v21 = 0;
        } else {
            v22 = a2->f0xb8_64;
            v23 = v18 - 1;
            v24 = (uint8_t)v22 & 0x7f;
            v25 = ((uint32_t)v22 >> 7) & v23;
            for (;;) {
                v26 = ((char *)(v19)) + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint64_u *)(((char *)(v29)) + (v31 << 4)) != v22) goto continue_145545789;
                        v32 = v18 << 4;
                        v33 = v31 | (v25 << 4);
                        if (v33 == v32) {
                            return 1;
                        }
                        v34 = v32 - 1;
                        v35 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)v35 >> 4) * 272 + ((uint32_t)v35 & 0xf)))) {
                                return 1;
                            }
                            if (v34 != (uint32_t)v35) {
                                v35 = (uint32_t)(v35 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_145545789:
                        v36 = (v30 - 1) & v30;
                        v30 = v36;
                    } while (v30 != 0);
                }
                v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v37 != 0) break;
                v25 = (v25 + 1) & v23;
            }
            v38 = this->f0xf68c_32;
            if (v38 != v18 * 1392 / 100) {
                v39 = ctz32(v37);
                *(uint8_t *)(((char *)(v26)) + v39) = v24;
                this->f0xf68c_32 = this->f0xf68c_32 + 1;
                v40 = (v25 << 4) | v39;
                v41 = (void *)this->f0xf690_64;
                v42 = this->f0xf688_32 << 4;
                if (v40 != v42) {
                    v43 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                } else {
                    v43 = v40;
                }
                v45 = ((v43 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v43 >> 4) * 272);
                *(uint64_u *)(v45 + 16) = a2->f0xb8_64;
                *(ptr_u *)(v45 + 24) = v17;
                return 1;
            }
            v20 = v38;
            v21 = v18;
        }
        v46 = v20 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 272;
        v54 = sub_144d9c140(16, v53);
        this->f0xf690_64 = v54;
        this->f0xf688_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
            v55 = v55 + 272;
        } while (v53 != v55);
        if (v21 != 0) {
            v56 = (uint64_t)v21 * 272 + (uint64_t)v19;
            v57 = v19;
            do {
                v58 = ((char *)(v57)) + 16;
                v59 = 0;
                do {
                    v60 = ((char *)(v57)) + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b26;
                    v61 = (void *)this->f0xf690_64;
                    v62 = ((char *)(v58)) + (v59 << 4);
                    v63 = *(uint64_u *)v62;
                    v64 = this->f0xf688_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    for (;;) {
                        v66 = ((char *)(v61)) + v65 * 272;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v64;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v63 & 0x7f;
                    *(uint128_u *)(((char *)(v66)) + (v69 << 4) + 16) = *(uint128_u *)v62;
                    *(uint8_t *)v60 = 128;
                continue_b26:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v57 = ((char *)(v57)) + 272;
            } while ((uint64_t)v57 != v56);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
}
