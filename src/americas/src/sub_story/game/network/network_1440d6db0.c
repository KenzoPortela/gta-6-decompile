#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d6db0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/audio/audio_1440af410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440d6db0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26, v33, v34, v37, v43, v44, v53, v55, v58;
    uint64_t v4, v6, v14, v16, v17, v18, v23, v28, v31, v39, v40, v45, v50, v60, v61, v64, v65, v68, v70;
    void *v5, *v7, *v19, *v20, *v21, *v22, *v24, *v27, *v29, *v30, *v32, *v35, *v38, *v41, *v46, *v47,
        *v48, *v49, *v51, *v52, *v54, *v56, *v59, *v62, *v63, *v66, *v67, *v69;
    uint128_t v8, v42;
    struct s_1440d6db0_32 *v13;
    bool v36, v57;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_1499a9ed8;
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1499a9ed0;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b24;
                }
                v13 = (void *)v13 + 40;
            }
            v17 = v3;
            v18 = (uint64_t)v2 * 656 + (uint64_t)v5;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(v7 + v14);
            v19 = (void *)(v18 + v17 * 40);
            v20 = v19 + 16;
            *(uint32_u *)v20 = v13->f0x0_32;
            if (v13 != v20) {
                v21 = v19 + 28;
                *(uint32_u *)v21 = 0;
                v22 = v19 + 32;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
                v24 = v19 + 24;
                *(uint32_u *)v24 = 0;
                v25 = v13->f0xc_32;
                v26 = v13->f0x8_32;
                if (((v26 != 0) | (v25 == 0)) != 1) {
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    *(ptr_u *)v22 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v25;
                    memcpy(v27, v13->f0x10_64, (uint64_t)v13->f0xc_32 << 2);
                    v28 = *(uint64_u *)v22;
                    *(uint64_u *)v24 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                } else {
                    *(uint32_u *)v24 = v26;
                    *(uint32_u *)v21 = v25;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v22 = 0;
                *(uint64_u *)v22 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
                v29 = v19 + 44;
                *(uint32_u *)v29 = 0;
                v30 = v19 + 48;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v30 = 0;
                v32 = v19 + 40;
                *(uint32_u *)v32 = 0;
                v33 = v13->f0x1c_32;
                v34 = v13->f0x18_32;
                if (((v34 != 0) | (v33 == 0)) != 1) {
                    v35 = (void *)sub_144d9c140(8, (uint64_t)v33 << 4);
                    *(ptr_u *)v30 = v35;
                    v36 = v35 == NULL;
                    if (v36) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v33;
                    v37 = v13->f0x1c_32;
                    if (v37 != 0) {
                        v38 = (void *)v13->f0x20_64;
                        v39 = (uint64_t)v37 << 4;
                        v40 = 0;
                        do {
                            v41 = v35 + v40;
                            if (v41 != NULL) {
                                *(uint128_u *)v41 = *(uint128_u *)(v38 + v40);
                            }
                            v40 = v40 + 16;
                        } while (v39 != v40);
                    }
                    *(uint32_u *)v32 = v13->f0x18_32;
                    v13->f0x18_32 = 0;
                    *(uint32_u *)v29 = v37;
                    v13->f0x1c_32 = 0;
                    if (!v36) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 0);
                    }
                } else {
                    *(uint32_u *)v32 = v34;
                    *(uint32_u *)v29 = v33;
                    v13->f0x1c_32 = 0;
                }
                *(uint64_u *)v30 = 0;
                *(uint64_u *)v30 = v13->f0x20_64;
                v13->f0x20_64 = 0;
                v13->f0x18_32 = 0;
                v5 = *(ptr_u *)&g_1499a9ed8;
            }
            v7 = v5 + v6;
            v42 = *(uint128_t *)v7;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v16 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v44 = v16 - 1;
        if (v44 != (uint32_t)v14) {
            v45 = (uint32_t)v14;
            v46 = v7 + v45 * 40;
            *(uint8_t *)(v7 + v45) = *(uint8_t *)(v7 + v44);
            v47 = v7 + (uint64_t)v44 * 40;
            *(uint32_u *)(v46 + 16) = *(uint32_u *)(v47 + 16);
            sub_1415a8990(v46 + 24, v47 + 24);
            v48 = v46 + 44;
            *(uint32_u *)v48 = 0;
            v49 = v46 + 48;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            v51 = v46 + 40;
            *(uint32_u *)v51 = 0;
            v52 = v47 + 44;
            v53 = *(uint32_u *)v52;
            v54 = v47 + 40;
            v55 = *(uint32_u *)v54;
            if (((v55 != 0) | (v53 == 0)) != 1) {
                *(uint64_u *)v49 = 0;
                *(uint32_u *)v51 = 0;
                v56 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
                *(ptr_u *)v49 = v56;
                v57 = v56 == NULL;
                if (v57) {
                    __trap("bp");
                }
                *(uint32_u *)v51 = v53;
                v58 = *(uint32_u *)v52;
                if (v58 != 0) {
                    v59 = *(ptr_u *)(v47 + 48);
                    v60 = (uint64_t)v58 << 4;
                    v61 = 0;
                    do {
                        v62 = v56 + v61;
                        if (v62 != NULL) {
                            *(uint128_u *)v62 = *(uint128_u *)(v59 + v61);
                        }
                        v61 = v61 + 16;
                    } while (v60 != v61);
                }
                *(uint32_u *)v51 = *(uint32_u *)v54;
                *(uint32_u *)v54 = 0;
                *(uint32_u *)v48 = v58;
                *(uint32_u *)v52 = 0;
                if (!v57) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 0);
                }
            } else {
                *(uint32_u *)v51 = v55;
                *(uint32_u *)v48 = v53;
                *(uint32_u *)v52 = 0;
            }
            *(uint64_u *)v49 = 0;
            v63 = v47 + 48;
            *(uint64_u *)v49 = *(uint64_u *)v63;
            *(uint64_u *)v63 = 0;
            *(uint32_u *)v54 = 0;
            v2 = v4;
            v3 = v44;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b24:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_1499a9ed8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_1499a9ed0 - 1);
    }
    v64 = (uint64_t)v2 * 656 + (uint64_t)v5;
    v65 = v3;
    *(uint8_t *)(v65 + v64) = 128;
    v66 = (void *)(v64 + v65 * 40);
    *(uint32_u *)(v66 + 44) = 0;
    v67 = v66 + 48;
    v68 = *(uint64_u *)v67;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint32_u *)(v66 + 40) = 0;
    *(uint64_u *)v67 = 0;
    *(uint32_u *)(v66 + 28) = 0;
    v69 = v66 + 32;
    v70 = *(uint64_u *)v69;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    *(uint32_u *)(v66 + 24) = 0;
    *(uint64_u *)v69 = 0;
    *(uint32_u *)&g_1499a9ed4 = *(uint32_u *)&g_1499a9ed4 - 1;
    return;
}
