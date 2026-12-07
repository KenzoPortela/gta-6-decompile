#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"

int32_t sub_140e5f1b0(struct s_140e5f1b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v48, v50, v51, v55, v58, v66, v70, v73, v75, v76, v77, v78, v79;
    uint8_t v2, v4, v9, v46, v47, v52, v83, v85;
    struct s_140e5f1b0_32 *v3, *v5, *v65;
    struct s_140e5f1b0_37 *v6;
    struct s_140e5f1b0_38 *v7;
    uint32_t v8, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v37, v38, v39, v40, v41, v57, v61, v68, v69, v71, v82;
    void *v15, *v19, *v35, *v42, *v43, *v49, *v53, *v54, *v56, *v64, *v72;
    uint128_t v16, v20, v32, v36;
    struct s_14531d810_1 *v25;
    bool v44, v62, v63, v84;
    struct s_140e5f1b0_40 *v45;
    struct s_140e5f1b0_43 *v59;
    uint16_t v60, v67, v81;
    struct s_140e5f1b0_34 *v74;
    struct s_140e5f1b0_35 *v80;

    v1 = a5;
    v2 = a6;
    v3 = *(ptr_u *)a2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x2c_8;
    v5 = *(ptr_u *)a3;
    if (v4 == 1) {
        if (v5 != NULL) {
            return 0;
        }
        v5 = NULL;
    } else if (v4 > 2) {
        if ((int32_t)v3->f0xc_32 >= 0) {
            return 0;
        }
        if (v5->f0x2b_8 > 4) {
            return 0;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
        v7 = (struct s_140e5f1b0_38 *)sub_144eb5520(a1, v5, v3);
        v8 = a1->f0xb500_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = v7->f0x1b_8;
        v10 = v5->f0x14_32;
        v11 = v8 - 1;
        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)a1->f0xb510_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & v11;
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v10) goto continue_140e5f68f;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v25 = NULL;
                        goto break_b27;
                    }
                    v26 = *(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                    if (v26 == 0xfde8) {
                        v25 = NULL;
                        goto break_b27;
                    }
                    v25 = (struct s_14531d810_1 *)((uint64_t)v26 * 60 + *(uint64_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8));
                    goto break_b27;
                continue_140e5f68f:
                    v27 = (v22 - 1) & v22;
                    v22 = v27;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                v25 = NULL;
                break;
            }
            v17 = v18 + 1;
        }
    break_b27:
        v28 = v3->f0x14_32;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (uint8_t)v31 & 0x7f;
        v33 = v31 >> 7;
        for (;;) {
            v34 = v33 & v11;
            v35 = v15 + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v28) goto continue_140e5f6b7;
                    v40 = (v34 << 4) | v39;
                    if (v40 == -1) {
                        return 0;
                    }
                    v41 = *(uint32_u *)(v15 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20);
                    if (v41 == 0xfde8) {
                        return 0;
                    }
                    if (v25 == NULL) {
                        return 0;
                    }
                    v42 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                    if (v42 == NULL) {
                        return 0;
                    }
                    v43 = v42 + (uint64_t)v41 * 60;
                    v44 = v9 != 0;
                    v45 = (struct s_140e5f1b0_40 *)sub_14531d810(v6, v25, v43);
                    if ((v44 | v2) == 0) {
                        v46 = *(uint8_t *)(v43 + 44);
                        if (v46 == 0) {
                            v47 = 255;
                        } else {
                            v48 = *(uint32_u *)(v43 + 56);
                            v49 = *(ptr_u *)(v6->f0x8_64 + 8);
                            v50 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v49 + (uint64_t)(uint32_t)(v48 + v50) * 20) == v10) {
                                    v47 = v50;
                                    break;
                                }
                                v50 = v50 + 1;
                                if (v46 == v50) {
                                    v47 = 255;
                                    break;
                                }
                            }
                        }
                    } else {
                        v47 = 255;
                    }
                    v51 = *(uint32_u *)(v43 + 56);
                    v52 = v2 ^ 1;
                    v53 = *(ptr_u *)(v6->f0x8_64 + 8);
                    v54 = *(ptr_u *)(v6->f0x0_64 + 8);
                    v55 = 0;
                    do {
                        v56 = v54 + (uint64_t)*(uint16_u *)(v53 + (uint64_t)(uint32_t)(v51 + v55) * 20 + 2) * 60;
                        v57 = *(uint32_u *)(v56 + 52);
                        v58 = (uint64_t)v57 & 0xffff;
                        if (v58 == 0xffff || (uint32_t)v58 > 4799) goto continue_b50;
                        v59 = *(ptr_u *)((void *)a1 + (v58 << 3) + 3120);
                        if (v59 == NULL) goto continue_b50;
                        v60 = v59->f0x8_16;
                        v61 = v57 >> 16;
                        v62 = v60 != 0;
                        v63 = v59->f0x48_16 != 0;
                        if (v61 < v60 && (v62 | v63) != 0) {
                            v64 = (void *)v59->f0x0_64;
                            if (v64 == NULL) goto continue_b50;
                            v65 = v64 + (uint64_t)v61 * 52;
                            if (v5 == v65 || v65->f0x2b_8 > 4) goto continue_b50;
                            if (v9 == 0) {
                                v45 = (struct s_140e5f1b0_40 *)sub_14531d810(v6, v56, v43);
                                v66 = __clobbered_r10;
                            } else {
                                v66 = v61;
                                v47 = v55;
                            }
                            if (v45 != NULL) {
                                v67 = v45->f0xa_16;
                                if (v67 != 0xffff && (v52 & !(((uint32_t)v67 >> ((uint32_t)v47 & 0x1f)) & 1)) != 0) goto continue_b50;
                            }
                            *(ptr_u *)a3 = v3;
                            *(uint64_u *)a4 = ((uint64_t)((uint32_t)v55 + (int16_t)v3->f0x26_16) << 5) + *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16);
                            *(ptr_u *)a2 = v65;
                            return (v66 & 0xffffffffffffff00) | 1;
                        }
                    continue_b50:
                        v55 = v55 + 1;
                    } while (v4 != v55);
                    return 0;
                continue_140e5f6b7:
                    v68 = (v38 - 1) & v38;
                    v38 = v68;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                return 0;
            }
            v33 = v34 + 1;
        }
    }
    v69 = (int16_t)v3->f0x26_16;
    v70 = (uint64_t)v69 << 5;
    v71 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + v70 + 4);
    v72 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v71 << 3) + 3120);
    if (v72 == NULL) {
        v73 = 0;
    } else {
        v73 = (uint64_t)(v71 >> 16) * 52 + *(uint64_u *)v72;
    }
    *(ptr_u *)a3 = v3;
    v74 = *(ptr_u *)((void *)a1 + ((uint64_t)v3->f0x14_16 << 3) + 3120);
    if (v73 == (uint64_t)v5) {
        v75 = (uint64_t)(v69 + 1) << 5;
        v76 = v74->f0x10_64 + v75;
        *(uint64_u *)a4 = v76;
        v77 = *(uint32_u *)(v76 + 4);
    } else {
        v75 = v74->f0x10_64 + v70;
        *(uint64_u *)a4 = v75;
        v77 = *(uint32_u *)(v75 + 4);
    }
    v78 = v77 & 0xffff;
    if (v78 == 0xffff || (uint32_t)v78 > 4799) {
        v79 = 0;
        *(uint64_u *)a2 = v79;
        return (v75 & 0xffffffffffffff00) | ((v79 != 0) & ((v79 != v1) | (v1 == 0)));
    }
    v80 = *(ptr_u *)((void *)a1 + (v78 << 3) + 3120);
    if (v80 != NULL) {
        v81 = v80->f0x8_16;
        v82 = (uint32_t)v77 >> 16;
        v83 = v81 != 0;
        v84 = v80->f0x48_16 != 0;
        if (v82 >= v81) {
            v79 = 0;
            v75 = (v75 & 0xffffffffffffff00) | v83;
            *(uint64_u *)a2 = v79;
            return (v75 & 0xffffffffffffff00) | ((v79 != 0) & ((v79 != v1) | (v1 == 0)));
        }
        v85 = v83 | v84;
        v75 = (v75 & 0xffffffffffffff00) | v85;
        if (v85 == 0) {
            v79 = 0;
            *(uint64_u *)a2 = v79;
            return (v75 & 0xffffffffffffff00) | ((v79 != 0) & ((v79 != v1) | (v1 == 0)));
        }
        v79 = (uint64_t)v82 * 52 + v80->f0x0_64;
        *(uint64_u *)a2 = v79;
        return (v75 & 0xffffffffffffff00) | ((v79 != 0) & ((v79 != v1) | (v1 == 0)));
    }
    v79 = 0;
    *(uint64_u *)a2 = v79;
    return (v75 & 0xffffffffffffff00) | ((v79 != 0) & ((v79 != v1) | (v1 == 0)));
}
