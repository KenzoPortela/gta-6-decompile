#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e3ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_140fe3170.h"
#include "americas/src/sub_story/game/task/ai_140fe31f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

void sub_1454e3ef0(void)
{
    uint32_t v1, v6, v7, v8, v9, v13, v16, v17, v20, v22, v24, v25, v26, v30, v34, v36, v37, v38, v41,
        v43, v44, v45, v47, v52, v53, v57, v58, v59, v60, v61;
    void *v2, *v4, *v10, *v18, *v23, *v35, *v39, *v42, *v48, *v55, *v56;
    uint64_t v3, v11, v12, v14, v19, v27, v28, v29, v32, v49, v50;
    struct s_1454e3ef0_32 *v5;
    struct s_1454e3ef0_33 *v15;
    struct s_1454e3ef0_34 *v21;
    uint128_t v31, v40;
    struct s_1454e3ef0_35 *v33;
    struct s_1454e3ef0_36 *v46;
    struct s_1454e3ef0_37 *v51;
    bool v54;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9e8b10;
    v2 = *(ptr_u *)&g_14a9e8b18;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    v6 = v1;
    for (;;) {
        v7 = v5->f0xc_32;
        if (v7 != 0) {
            local_48 = (uint64_t)v2;
            local_60 = (uint64_t)v5;
            v8 = 0;
            v9 = v7;
            do {
                v10 = (void *)v5->f0x10_64;
                v11 = v8;
                local_64 = v8;
                local_50 = v11;
                v12 = v11 << 2;
                v13 = *(uint32_u *)(v10 + v12);
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) == v17) {
                                v18 = (void *)v15->f0x0_64;
                                if (v18 != NULL) {
                                    v19 = sub_144fc04a0(*(uint32_u *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 156));
                                    if (v19 != 0) {
                                        sub_140004b40(&g_1492c73e8);
                                        v20 = v5->f0x0_32;
                                        v21 = (struct s_1454e3ef0_34 *)sub_144e28f80(v19);
                                        if ((uint8_t)sub_140fe3170(v21->f0x10_32, v21->f0x18_64, v20) != 0) {
                                            v22 = v21->f0x0_32;
                                            v23 = (void *)v21->f0x8_64;
                                            v24 = v22 << 4;
                                            if (v24 == 0) {
                                                v25 = 0;
                                            } else {
                                                v25 = 0;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                                                    v26 = v25 + 1;
                                                    if (v24 == v26) {
                                                        v25 = v24;
                                                        break;
                                                    }
                                                    v25 = v26;
                                                }
                                            }
                                            v27 = (uint64_t)(v22 & 0xfffffff) * 272;
                                            v28 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
                                            if (v28 != v27) {
                                                v29 = v27 + 16;
                                                v30 = v20 >> 7;
                                                local_54 = v30;
                                                v31 = (uint8_t)v20 & 0x7f;
                                                v32 = v28 + 16;
                                                do {
                                                    v33 = *(ptr_u *)(v23 + v32 + 8);
                                                    v34 = v33->f0x0_32;
                                                    if (v34 != 0) {
                                                        v35 = (void *)v33->f0x8_64;
                                                        v36 = v34 - 1;
                                                        v37 = v30;
                                                        for (;;) {
                                                            v38 = v37 & v36;
                                                            v39 = v35 + (uint64_t)v38 * 272;
                                                            v40 = *(uint128_t *)v39;
                                                            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v41 != 0) {
                                                                v42 = v39 + 16;
                                                                v43 = (uint16_t)v41;
                                                                do {
                                                                    v44 = ctz32(v43);
                                                                    if (*(uint32_u *)(v42 + (v44 << 4)) != v20) goto continue_1454e411f;
                                                                    v45 = (v38 << 4) | v44;
                                                                    if (v45 == -1) goto break_b30;
                                                                    v46 = *(ptr_u *)(v35 + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 24);
                                                                    if (v46 == NULL) goto break_b30;
                                                                    v47 = v46->f0x4_32;
                                                                    if (v47 == 0) goto break_b30;
                                                                    v48 = (void *)v46->f0x8_64;
                                                                    v49 = (uint64_t)v47 << 3;
                                                                    v50 = 0;
                                                                    do {
                                                                        v51 = *(ptr_u *)(v48 + v50);
                                                                        if (v51 != NULL && v51->f0x125_8 == 0 && v51->f0xec_32 == 0) {
                                                                            sub_144d9dab0(&g_1492c73e8);
                                                                            v8 = v8 + 1;
                                                                            v9 = v5->f0xc_32;
                                                                            goto continue_b48;
                                                                        }
                                                                        v50 = v50 + 8;
                                                                    } while (v49 != v50);
                                                                    goto break_b30;
                                                                continue_1454e411f:
                                                                    v52 = (v43 - 1) & v43;
                                                                    v43 = v52;
                                                                } while (v43 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                                                            v37 = v38 + 1;
                                                        }
                                                    }
                                                break_b30:
                                                    if (v25 == v24) {
                                                        v53 = v24;
                                                        goto continue_b31;
                                                    }
                                                    v53 = v25 + 1;
                                                    for (;;) {
                                                        v54 = v53 == v24;
                                                        if (v53 >= v24) {
                                                            if (v54) break;
                                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) goto continue_b31;
                                                        v53 = v53 + 1;
                                                    }
                                                    v53 = v24;
                                                continue_b31:
                                                    v32 = (uint64_t)(v53 >> 4) * 272 + (uint8_t)(v53 << 4) + 16;
                                                    v25 = v53;
                                                } while (v32 != v29);
                                            }
                                        }
                                        sub_144d9dab0(&g_1492c73e8);
                                        v9 = v5->f0xc_32;
                                        v10 = (void *)v5->f0x10_64;
                                    }
                                }
                            }
                        }
                    }
                }
                v55 = v10 + v12;
                v56 = v55 + 4;
                memmove(v55, v56, v10 + ((uint64_t)v9 << 2) - (uint64_t)v56);
                v57 = v5->f0xc_32 - 1;
                v5->f0xc_32 = v57;
                v8 = v11;
                v9 = v57;
            continue_b48:;
            } while (v8 < v9);
            if (v9 != 0) {
                if ((uint32_t)v3 == v6) {
                    v6 = v3;
                    goto continue_b56;
                }
                for (;;) {
                    v58 = (uint32_t)v3 + 1;
                    if (v58 >= v6) {
                        if (v58 == v6) break;
                        v3 = v58;
                    } else {
                        if (*(uint32_u *)(v2 + (uint64_t)v58 * 24) != 0) {
                            v3 = v58;
                            goto continue_b56;
                        }
                        v3 = v58;
                    }
                }
                v3 = v6;
                goto continue_b56;
            }
        }
        if ((uint32_t)v3 != v6) {
            for (;;) {
                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) break;
                v59 = (uint32_t)v3 + 1;
                if (v6 == v59) {
                    v3 = v6;
                    break;
                }
                v3 = v59;
            }
        }
        sub_140fe31f0(v2 + (uint64_t)(uint32_t)v3 * 24);
        v60 = *(uint32_u *)&g_14a9e8b10;
        v2 = *(ptr_u *)&g_14a9e8b18;
        if ((uint32_t)v3 != v60) {
            for (;;) {
                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) {
                    v6 = v60;
                    break;
                }
                v61 = (uint32_t)v3 + 1;
                if (v60 == v61) {
                    v6 = v60;
                    v3 = v6;
                    break;
                }
                v3 = v61;
            }
        } else {
            v6 = v3;
        }
    continue_b56:
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)&g_14a9e8b10 * 24 + *(uint64_u *)&g_14a9e8b18) {
            return;
        }
    }
}
