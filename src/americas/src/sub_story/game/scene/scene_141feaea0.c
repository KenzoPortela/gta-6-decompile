#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141feaea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141feaea0(uint32_t a1)
{
    struct s_141feaea0_33 *v1, *v8;
    uint32_t v2, v10, v11, v13, v23, v31, v32, v36, v39, v40, v42, v43, v45, v56, v62, v64, v68;
    uint64_t v3, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v27, v33, v37, v41, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v61, v65, v69, v71, v73, v75, v76;
    struct s_141feaea0_34 *v4, *v9, *v12;
    void *v5, *v24, *v26, *v28, *v29, *v30, *v34, *v38, *v44, *v57, *v60, *v63, *v66, *v72, *v74;
    uint128_t v35, v67;
    struct s_141feaea0_37 *v70;
    uint32_t local_94;

    v1 = (struct s_141feaea0_33 *)sub_144d9c140(16, (uint64_t)a1 * 112);
    v2 = *(uint32_u *)&g_149e250a4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = *(ptr_u *)&g_149e250a8;
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        local_94 = a1;
        v6 = v3 + (uint64_t)v4;
        v7 = *(uint64_u *)v5 + 5192;
        v8 = v1;
        v9 = v4;
        do {
            if (v8 == NULL) goto continue_b45;
            *(uint128_u *)v8 = 0;
            v10 = v9->f0x4_32;
            v11 = v9->f0x0_32;
            if ((((v11 & 0xfffffff) == 0) & (v10 != 0)) != 1) {
                v8->f0x0_32 = v11;
                v8->f0x4_32 = v10;
                v9->f0x4_32 = 0;
                v8->f0x8_64 = v9->f0x8_64;
                v9->f0x8_64 = 0;
                v12 = v9;
            } else {
                if (v10 < 14) {
                    v13 = 1;
                } else {
                    v14 = mulhi_u64((uint64_t)v10 * 100 + 86, 0x2f149902f149903) - 1;
                    v15 = (v14 >> 1) | v14;
                    v16 = (v15 >> 2) | v15;
                    v17 = (v16 >> 4) | v16;
                    v18 = (v17 >> 8) | v17;
                    v19 = (v18 >> 16) | v18;
                    v13 = (((v19 >> 32) | v19) + 1) >> 4;
                }
                v20 = (uint64_t)v13 * 400;
                v21 = sub_144d9c140(16, v20);
                v8->f0x8_64 = v21;
                if (v21 == 0) {
                    __trap("bp");
                }
                v8->f0x0_32 = v13;
                v22 = 0;
                do {
                    *(uint64_u *)(v21 + v22) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v21 + v22) + 8) = 0x8080808080808080;
                    v22 = v22 + 400;
                } while (v20 != v22);
                v23 = v9->f0x0_32;
                if (v23 != 0) {
                    v24 = (void *)v9->f0x8_64;
                    v25 = (uint64_t)v23 * 400 + (uint64_t)v24;
                    do {
                        v26 = v24 + 16;
                        v27 = 0;
                        do {
                            v28 = v24 + v27;
                            if (sub_overflow_s8(0, *(uint8_t *)v28)) goto continue_b17;
                            v29 = (void *)v8->f0x8_64;
                            v30 = v26 + v27 * 24;
                            v31 = *(uint32_u *)v30;
                            v32 = v8->f0x0_32 - 1;
                            v33 = (v31 >> 7) & v32;
                            for (;;) {
                                v34 = v29 + v33 * 400;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                if (v36 != 0) break;
                                v33 = ((uint32_t)v33 + 1) & v32;
                            }
                            v37 = ctz32(v36);
                            *(uint8_t *)(v34 + v37) = (uint8_t)v31 & 0x7f;
                            v38 = v34 + v37 * 24;
                            *(uint64_u *)(v38 + 32) = *(uint64_u *)(v30 + 16);
                            *(uint128_u *)(v38 + 16) = *(uint128_u *)v30;
                            *(uint8_t *)v28 = 128;
                        continue_b17:
                            v27 = v27 + 1;
                        } while (v27 != 16);
                        v24 = v24 + 400;
                    } while ((uint64_t)v24 != v25);
                }
                v8->f0x4_32 = v9->f0x4_32;
                v12 = (void *)v9 + 4;
            }
            v12->f0x0_32 = 0;
            *(uint128_u *)&v8->f0x10_32 = 0;
            v39 = v9->f0x14_32;
            v40 = v9->f0x10_32;
            if (((v40 != 0) | (v39 == 0)) != 1) {
                sub_141e07720((void *)v8 + 16, v39);
                memcpy(v8->f0x18_64, v9->f0x18_64, (uint64_t)v9->f0x14_32 << 3);
                v41 = v8->f0x18_64;
                v8->f0x10_64 = v9->f0x10_64;
                v9->f0x10_64 = 0;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            } else {
                v8->f0x10_32 = v40;
                v8->f0x14_32 = v39;
                v9->f0x14_32 = 0;
            }
            v8->f0x18_64 = 0;
            v8->f0x18_64 = v9->f0x18_64;
            v9->f0x18_64 = 0;
            v9->f0x10_32 = 0;
            *(uint128_u *)&v8->f0x20_32 = 0;
            v42 = v9->f0x24_32;
            v43 = v9->f0x20_32;
            if ((((v43 & 0xfffffff) == 0) & (v42 != 0)) != 1) {
                v8->f0x20_32 = v43;
                v8->f0x24_32 = v42;
                v9->f0x24_32 = 0;
                v8->f0x28_64 = v9->f0x28_64;
                v9->f0x28_64 = 0;
                v44 = (void *)v9 + 32;
            } else {
                if (v42 < 14) {
                    v45 = 1;
                } else {
                    v46 = mulhi_u64((uint64_t)v42 * 100 + 86, 0x2f149902f149903) - 1;
                    v47 = (v46 >> 1) | v46;
                    v48 = (v47 >> 2) | v47;
                    v49 = (v48 >> 4) | v48;
                    v50 = (v49 >> 8) | v49;
                    v51 = (v50 >> 16) | v50;
                    v45 = (((v51 >> 32) | v51) + 1) >> 4;
                }
                v52 = v45;
                v53 = (v52 << 4) + (v52 << 7);
                v54 = sub_144d9c140(16, v53);
                v8->f0x28_64 = v54;
                if (v54 == 0) {
                    __trap("bp");
                }
                v8->f0x20_32 = v45;
                v55 = 0;
                do {
                    *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
                    v55 = v55 + 144;
                } while (v53 != v55);
                v56 = v9->f0x20_32;
                if (v56 != 0) {
                    v57 = (void *)v9->f0x28_64;
                    v58 = (uint64_t)v56 * 144 + (uint64_t)v57;
                    do {
                        v59 = 0;
                        do {
                            v60 = v57 + v59;
                            if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b37;
                            v61 = (uint64_t)v57 + (v59 << 3) + 16;
                            v62 = *(uint32_u *)v61;
                            v63 = (void *)v8->f0x28_64;
                            v64 = v8->f0x20_32 - 1;
                            v65 = (v62 >> 7) & v64;
                            for (;;) {
                                v66 = v63 + v65 * 144;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                if (v68 != 0) break;
                                v65 = ((uint32_t)v65 + 1) & v64;
                            }
                            v69 = ctz32(v68);
                            *(uint8_t *)(v66 + v69) = (uint8_t)v62 & 0x7f;
                            *(uint64_u *)(v66 + (v69 << 3) + 16) = *(uint64_u *)v61;
                            *(uint8_t *)v60 = 128;
                        continue_b37:
                            v59 = v59 + 1;
                        } while (v59 != 16);
                        v57 = v57 + 144;
                    } while ((uint64_t)v57 != v58);
                }
                v8->f0x24_32 = v9->f0x24_32;
                v44 = (void *)v9 + 36;
            }
            *(uint32_u *)v44 = 0;
            *(v256_u *)((void *)v8 + 48) = *(v256_u *)((void *)v9 + 48);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v7 == 0) {
                v8->f0x50_32 = 0;
            }
            v8->f0x50_32 = v9->f0x50_32;
            *(uint128_u *)((void *)v8 + 88) = *(uint128_u *)((void *)v9 + 88);
        continue_b45:
            v9 = (void *)v9 + 112;
            v8 = (void *)v8 + 112;
        } while ((uint64_t)v9 != v6);
        v70 = (void *)v4 + 32;
        do {
            sub_14087d240(v70);
            v71 = v70->f0x8_64;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            v70->f0x8_64 = 0;
            *(uint32_u *)((void *)v70 - 12) = 0;
            v72 = (void *)v70 - 8;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)((void *)v70 - 16) = 0;
            *(uint64_u *)v72 = 0;
            sub_140005570((void *)v70 - 32);
            v74 = (void *)v70 - 24;
            v75 = *(uint64_u *)v74;
            if (v75 != 0) {
                sub_144d9c130(v75);
            }
            *(uint64_u *)v74 = 0;
            v70 = (void *)v70 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
    }
    v76 = *(uint64_u *)&g_149e250a8;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(ptr_u *)&g_149e250a8 = v1;
    *(uint32_u *)&g_149e250a0 = a1;
    return;
}
