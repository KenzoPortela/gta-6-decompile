#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db6c80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24010.h"

uint64_t sub_141db6c80(void)
{
    struct s_141db6c80_32 *v1;
    struct s_14249ee20_0 *v2;
    uint32_t v3, v6, v8, v13, v14, v34, v35, v37, v40, v41, v43, v44, v47, v49, v50, v51, v52, v53, v55,
        v56, v57, v58, v59, v60, v62, v63, v64, v66, v68, v69, v70;
    uint64_t v4, v7, v11, v16, v17, v54, v65, v71, v72, v76;
    struct s_141db6c80_33 *v5;
    struct s_141db6c80_34 *v9;
    void *v10, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v36, *v42, *v45, *v48, *v61, *v67, *v73;
    struct s_141db6c80_35 *v12;
    struct s_141db6c80_36 *v38;
    uint8_t v39;
    uint128_t v46;
    bool v74;
    struct s_141db6c80_37 *v75;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14763b230;
    v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 344;
        do {
            sub_14249ee20(v2);
            v2 = (void *)v2 + 344;
            v4 = v4 - 344;
        } while (v4 != 0);
        v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    v5 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff00000198;
    v6 = v5->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        v8 = v6 - 1;
        if (v6 == 1) {
            v9 = (void *)v5 + 96;
            break;
        }
        v10 = (void *)v5->f0x8_64;
        v11 = v7 + 192;
        if (*(uint32_u *)(v10 + v7 + 336) == 408) {
            v9 = v10 + v11;
            break;
        }
        v6 = v8;
        v7 = v11;
    }
    sub_1403c9020(local_98);
    if (v9->f0x94_32 != -1) {
        sub_145b24010(v9, *(uint64_u *)&g_14763b230);
    }
    v12 = *(ptr_u *)&g_14763b230;
    v13 = v12->f0x20_32;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = (void *)v12->f0x28_64;
        v16 = (uint64_t)v13 * 272;
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v18 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
        v14 = v12->f0x20_32 * 1392 / 100;
    }
    v12->f0x24_32 = 0;
    v34 = v12->f0x4_32;
    if (v14 >= v34) {
        v35 = v34;
    } else {
        sub_1424d8ce0((void *)v12 + 32, v34);
        v12 = *(ptr_u *)&g_14763b230;
        v35 = v12->f0x4_32;
    }
    if (v35 != 0) {
        v36 = (void *)v12->f0x8_64;
        local_120 = (uint64_t)v35 * 344 + (uint64_t)v36;
        do {
            v37 = *(uint32_u *)v36;
            v38 = *(ptr_u *)&g_14763b230;
            v39 = (uint8_t)v37 & 0x7f;
            v40 = v37 >> 7;
            for (;;) {
                v41 = v38->f0x20_32;
                if (v41 != 0) {
                    v42 = (void *)v38->f0x28_64;
                    v43 = v41 - 1;
                    v44 = v40 & v43;
                    for (;;) {
                        v45 = v42 + (uint64_t)v44 * 272;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = v45 + 16;
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(v48 + (v50 << 4)) != v37) goto continue_141db6f70;
                                v51 = v41 << 4;
                                v52 = v50 | (v44 << 4);
                                if (v52 == v51) goto break_b76;
                                v53 = v51 - 1;
                                v54 = v52;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)((uint32_t)v54 >> 4) * 272 + ((uint32_t)v54 & 0xf)))) goto break_b76;
                                    if (v53 == (uint32_t)v54) goto break_b76;
                                    v54 = (uint32_t)(v54 + 1);
                                }
                            continue_141db6f70:
                                v55 = (v49 - 1) & v49;
                                v49 = v55;
                            } while (v49 != 0);
                        }
                        v56 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v56 != 0) break;
                        v44 = (v44 + 1) & v43;
                    }
                    v57 = v38->f0x24_32;
                    if (v57 == v41 * 1392 / 100) {
                        v58 = v57;
                        goto continue_b65;
                    }
                    v59 = ctz32(v56);
                    *(uint8_t *)(v45 + v59) = v39;
                    v38->f0x24_32 = v38->f0x24_32 + 1;
                    v60 = (v44 << 4) | v59;
                    v61 = (void *)v38->f0x28_64;
                    v62 = v38->f0x20_32 << 4;
                    if (v60 == v62) {
                        v63 = v60;
                    } else {
                        v63 = v60;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) break;
                            v64 = v63 + 1;
                            if (v62 == v64) {
                                v63 = v62;
                                break;
                            }
                            v63 = v64;
                        }
                    }
                    v65 = ((v63 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v63 >> 4) * 272);
                    *(uint32_u *)(v65 + 16) = v37;
                    *(ptr_u *)(v65 + 24) = v36;
                    break;
                }
                v58 = 0;
            continue_b65:
                sub_1424d8ce0((void *)v38 + 32, v58 << 1);
            }
        break_b76:
            v36 = v36 + 344;
        } while ((uint64_t)v36 != local_120);
        v12 = *(ptr_u *)&g_14763b230;
    }
    v66 = v12->f0x10_32;
    v67 = (void *)v12->f0x18_64;
    v68 = v66 << 4;
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 784 + (v69 & 0xf)))) break;
            v70 = v69 + 1;
            if (v68 == v70) {
                v69 = v68;
                break;
            }
            v69 = v70;
        }
    }
    v71 = (uint64_t)(v69 >> 4) * 784;
    v72 = v71 + (v69 & 0xf) * 48;
    if (v72 == (uint64_t)(v66 & 0xfffffff) * 784) {
        return v71;
    }
    v73 = v67 + (v72 + 16);
    do {
        sub_1424d8e70(v73 + 8, *(uint32_u *)v73);
        if (v69 == v68) {
            v71 = v68;
            goto continue_b94;
        }
        v71 = v69 + 1;
        for (;;) {
            v74 = (uint32_t)v71 == v68;
            if ((uint32_t)v71 >= v68) {
                if (v74) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)((uint32_t)v71 >> 4) * 784 + ((uint32_t)v71 & 0xf)))) goto continue_b94;
            v71 = (uint32_t)v71 + 1;
        }
        v71 = v68;
    continue_b94:
        v75 = *(ptr_u *)&g_14763b230;
        v76 = ((uint32_t)v71 & 0xf) * 48 + ((uint64_t)((uint32_t)v71 >> 4) * 784 + (uint64_t)v67);
        v73 = (void *)(v76 + 16);
        v69 = v71;
    } while (v76 != (uint64_t)(v75->f0x10_32 & 0xfffffff) * 784 + v75->f0x18_64);
    return v71;
}
