#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f5e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void class_1461ddcd0::sub_1454f5e60(void *a2)
{
    uint64_t v1, v34, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v64, v68;
    uint32_t v2, v3, v5, v8, v9, v10, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v27, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v45, v62, v63, v67;
    uint8_t v4;
    uint128_t v6, v12, v26, v66;
    void *v7, *v11, *v14, *v19, *v25, *v28, *v40, *v56, *v57, *v59, *v60, *v61, *v65, *v69, *v70;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[256];

    sub_1410f2d40(a2, local_168);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_168,   &v1);
    v2 = this->f0x18_32;
    v3 = (uint32_t)v1 >> 7;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v4;
    local_184 = v3;
    if (v2 == 0) {
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = (void *)this->f0x20_64;
        v8 = v2 - 1;
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v3;
        for (;;) {
            v10 = v9 & v8;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v6));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != v1) goto continue_1454f5f10;
                    if ((v16 | (v10 << 4)) == -1) goto break_b7;
                    return;
                continue_1454f5f10:
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b7:
    local_188 = v5;
    sub_1410f2d90(((struct s_140fc20d0_0 *)(local_178)), a2, ((uint64_t)(local_168)), 0);
    local_180 = v1;
    for (;;) {
        v18 = this->f0x18_32;
        v19 = (void *)this->f0x20_64;
        if (v18 == 0) {
            v20 = 0;
            v21 = 0;
        } else {
            v22 = v18 - 1;
            v23 = local_184;
            for (;;) {
                v24 = v23 & v22;
                v25 = ((char *)(v19)) + (uint64_t)v24 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v6));
                if (v27 != 0) {
                    v28 = ((char *)(v25)) + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint64_u *)(((char *)(v28)) + (uint64_t)v30 * 24) != v1) goto continue_1454f5fb6;
                        v31 = v18 << 4;
                        v32 = v30 | (v24 << 4);
                        if (v32 == v31) {
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                            return;
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)v34 >> 4) * 400 + ((uint32_t)v34 & 0xf)))) {
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                                return;
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                        return;
                    continue_1454f5fb6:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v36 != 0) break;
                v23 = v24 + 1;
            }
            v37 = this->f0x1c_32;
            if (v37 != v18 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (v24 << 4) | v38;
                *(uint8_t *)(((char *)(v25)) + v38) = local_188;
                this->f0x1c_32 = this->f0x1c_32 + 1;
                v40 = (void *)this->f0x20_64;
                v41 = this->f0x18_32 << 4;
                if (v39 != v41) {
                    v42 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                } else {
                    v42 = v39;
                }
                v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                *(uint64_u *)(v44 + 16) = v1;
                sub_1410f2c90(((void *)(v44 + 24)), local_178);
                break;
            }
            v20 = v37;
            v21 = v18;
        }
        v45 = v20 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 400;
        v53 = sub_144d9c140(16, v52);
        this->f0x20_64 = v53;
        this->f0x18_32 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v53 + v54))) + 8) = 0x8080808080808080;
            v54 = v54 + 400;
        } while (v52 != v54);
        if (v21 != 0) {
            v55 = (uint64_t)v21 * 400 + (uint64_t)v19;
            v56 = v19;
            do {
                v57 = ((char *)(v56)) + 16;
                v58 = 0;
                do {
                    v59 = ((char *)(v56)) + v58;
                    if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b26;
                    v60 = (void *)this->f0x20_64;
                    v61 = ((char *)(v57)) + v58 * 24;
                    v62 = *(uint64_u *)v61;
                    v63 = this->f0x18_32 - 1;
                    v64 = (v62 >> 7) & v63;
                    for (;;) {
                        v65 = ((char *)(v60)) + v64 * 400;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        if (v67 != 0) break;
                        v64 = ((uint32_t)v64 + 1) & v63;
                    }
                    v68 = ctz32(v67);
                    *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v62 & 0x7f;
                    v69 = ((char *)(v61)) + 8;
                    v70 = ((char *)(v65)) + v68 * 24;
                    *(uint64_u *)(((char *)(v70)) + 16) = *(uint64_u *)v61;
                    sub_1410f2c90(((char *)(v70)) + 24, v69);
                    *(uint8_t *)v59 = 128;
                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(v69)));
                continue_b26:
                    v58 = v58 + 1;
                } while (v58 != 16);
                v56 = ((char *)(v56)) + 400;
            } while ((uint64_t)v56 != v55);
        }
        v1 = local_180;
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
    return;
}
