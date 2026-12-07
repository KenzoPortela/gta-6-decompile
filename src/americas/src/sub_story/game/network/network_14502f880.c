#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/peds/peds_14502fe10.h"

void *sub_14502f880(void *a1, struct s_14502f880_1 *a2)
{
    uint8_t v1, v3, v12, v62;
    void *v2, *v17, *v21, *v31, *v34, *v49, *v52, *v65, *v67;
    struct s_14502f880_32 *v4, *v15;
    uint64_t v5, v11, v24, v25, v26, v42, v44, v61, v63, v64, v66;
    uint32_t v6, v8, v10, v16, v18, v19, v22, v23, v27, v29, v30, v33, v35, v36, v37, v38, v39, v40, v41,
        v43, v45, v47, v48, v51, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_14502f880_33 *v7;
    bool v9, v20;
    struct s_14502f880_34 *v13;
    struct s_14502f880_35 *v14;
    uint128_t v28, v32, v46, v50;

    if (a2->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x18_64 != 0;
    }
    v2 = (void *)a2->f0x20_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = v2 != NULL;
    }
    v4 = *(ptr_u *)a1;
    if (v3 == 0) {
        return (void *)v4 + 20;
    }
    if (v4->f0x8_32 == 0x8451f94f) {
        return (void *)v4 + 20;
    }
    v5 = sub_14502fdc0(a2);
    v6 = *(uint32_u *)*(uint64_u *)a2->f0x28_64;
    v7 = (struct s_14502f880_33 *)sub_14502fd00(v2);
    v8 = v4->f0x24_32;
    v9 = v5 == 0;
    if (v9) {
        v10 = v4->f0xc_32;
        v11 = sub_14502fd80(v2, v8, 0);
        v12 = 0;
    } else {
        v10 = v4->f0xc_32;
        v11 = sub_14502fd80(v2, v8, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v5 + 16) + 4));
        v13 = *(ptr_u *)v5;
        v12 = v13->f0x0_32 != *(uint32_u *)v13->f0x10_64;
    }
    if ((uint8_t)v11 == 0 && v10 != 1 && v12 == 0) {
        if (v9) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
        }
        return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
    }
    v15 = *(ptr_u *)a1;
    if (v15->f0x8_32 == 0x8451f94f) {
        if (v9) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
        }
        return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
    }
    if (v15->f0xc_32 == 1) {
        v16 = v15->f0x24_32;
        if (v16 < v7->f0x14_32) {
            v17 = (void *)(v7->f0x18_64 + (uint64_t)v16 * 12);
            if ((*(uint8_t *)(v17 + 8) & 1) == 0) {
                return v17;
            }
        }
    } else {
        v18 = v15->f0x24_32;
        v19 = v7->f0x0_32;
        v20 = v19 == 0;
        if (v20) {
            v21 = (void *)v7->f0x8_64;
            v22 = v19 << 4;
        } else {
            v23 = v19 - 1;
            v24 = ((uint64_t)v6 << 32) | v18;
            v25 = ((v6 >> 1) ^ v24) * 0xff51afd7ed558ccd;
            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
            v27 = (v26 >> 33) ^ v26;
            v21 = (void *)v7->f0x8_64;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & v23;
                v31 = v21 + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    for (;;) {
                        v36 = ctz32(v35);
                        if (*(uint64_u *)(v34 + (uint64_t)v36 * 24) == v24) {
                            v37 = v36 | (v30 << 4);
                            if (v37 == -1) {
                                v22 = v19 << 4;
                                goto L_b27;
                            }
                            v38 = v19 << 4;
                            if (v37 == v38) {
                                v22 = v37;
                            } else {
                                v22 = v37;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
                                    v39 = v22 + 1;
                                    if (v38 == v39) {
                                        v22 = v38;
                                        break;
                                    }
                                    v22 = v39;
                                }
                            }
                            goto L_b27;
                        }
                        v40 = (v35 - 1) & v35;
                        if (v40 == 0) break;
                        v35 = v40;
                    }
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
            v22 = v19 << 4;
        }
    L_b27:
        if (v20) {
            v41 = v19 << 4;
        } else {
            v42 = (uint64_t)v18 * 0xff51afd7ed558ccd;
            v43 = v19 - 1;
            v44 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
            v45 = (v44 >> 33) ^ v44;
            v46 = (uint8_t)v45 & 0x7f;
            v47 = v45 >> 7;
            for (;;) {
                v48 = v47 & v43;
                v49 = v21 + (uint64_t)v48 * 400;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = v49 + 16;
                    v53 = (uint16_t)v51;
                    for (;;) {
                        v54 = ctz32(v53);
                        if (*(uint64_u *)(v52 + (uint64_t)v54 * 24) == v18) {
                            v55 = v54 | (v48 << 4);
                            if (v55 == -1) {
                                v41 = v19 << 4;
                                goto L_b43;
                            }
                            v56 = v19 << 4;
                            if (v55 == v56) {
                                v41 = v56;
                                goto L_b43;
                            }
                            v57 = v55;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) {
                                    v41 = v57;
                                    goto L_b43;
                                }
                                v58 = v57 + 1;
                                v57 = v58;
                            } while (v56 != v57);
                            v41 = v56;
                            goto L_b43;
                        }
                        v59 = (v53 - 1) & v53;
                        if (v59 == 0) break;
                        v53 = v59;
                    }
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                v47 = v48 + 1;
            }
            v41 = v19 << 4;
        }
    L_b43:
        v60 = v22 & 0xf;
        v61 = (uint64_t)(v19 & 0xfffffff) * 400;
        v62 = 1;
        v63 = v60 * 24 + (uint64_t)(v22 >> 4) * 400;
        v64 = v61 + 16;
        v65 = v21 + v63;
        if (v63 != v61 && ((uint8_t)(v15->f0x18_32 ^ *(uint32_u *)(v65 + 28)) & 0xf) == 0) {
            v62 = *(uint8_t *)(v65 + 32);
        }
        v66 = (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf) * 24;
        if (v66 + 16 != v64) {
            v67 = v21 + v66;
            if (((uint8_t)(v15->f0x18_32 ^ *(uint32_u *)(v67 + 28)) & 0xf) != 0) {
                v17 = NULL;
            } else if ((*(uint8_t *)(v67 + 32) & 1) != 0) {
                v17 = NULL;
            } else {
                v17 = v67 + 24;
            }
        } else {
            v17 = NULL;
        }
        if ((v62 & 1) == 0) {
            return v65 + 24;
        }
        if (v17 != NULL) {
            return v17;
        }
    }
    if (v9) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
    }
    return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
}
