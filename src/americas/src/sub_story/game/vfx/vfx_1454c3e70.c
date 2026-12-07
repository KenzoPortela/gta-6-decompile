#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3e70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454c3e70(struct class_14633c280 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v18, v19, v25, v26, v33, v35, v36, v41, v42, v46,
        v47, v48, v49, v50, v53, v55, v56, v57, v59, v62, v64, v70, v71, v72, v81;
    void *v2, *v16, *v20, *v29, *v38, *v39, *v52, *v54, *v60, *v63, *v76, *v78, *v79;
    uint64_t v6, v9, v14, v15, v21, v22, v23, v24, v27, v28, v31, v37, v43, v44, v51, v58, v65, v66, v67,
        v68, v73, v75, v77;
    struct s_1454c3e70_32 *v7;
    uint128_t v17, v34;
    struct s_1454c3e70_39 *v30;
    struct s_1454c3e70_40 *v32;
    struct s_1454c3e70_34 *v40;
    struct s_1454c3e70_35 *v45;
    struct s_1454c3e70_36 *v61;
    struct s_1454c3e70_37 *v69;
    struct s_144d9dab0_0 *v74;
    struct s_1454c3e70_38 *v80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x48_32;
    v2 = (void *)a1->f0x50_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    local_68 = (uint64_t)&a1->f0x48_32;
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            if (*(uint32_u *)(v7->f0x8_64 + 16) == 1) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v10 = v4 + 1;
                        if (v8 == v10) {
                            v4 = v8;
                            break;
                        }
                        v4 = v10;
                    }
                }
                v11 = v4 >> 4;
                v12 = v11;
                v13 = v4 & 0xf;
                for (;;) {
                    v14 = v11;
                    v15 = v14 * 272;
                    v16 = v2 + v15;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    v19 = v18 == 0 ? 16 : ctz32(v18);
                    if (v11 != v12) {
                        if (v19 == 0) break;
                        local_6c = v9 - 1;
                        local_60 = v19;
                        v20 = v16 + 16;
                        v21 = 0;
                        for (;;) {
                            v22 = *(uint64_u *)v20;
                            local_78 = (uint64_t)v20;
                            v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                            v25 = (((uint32_t)(v24 >> 33) ^ (uint32_t)v24) >> 7) & local_6c;
                            v26 = (v12 < v25 ? (uint32_t)v9 : 0) + (v12 - v25);
                            if (v26 <= v11 - v25 + (v11 < v25 ? (uint32_t)v9 : 0)) break;
                            v21 = v21 + 1;
                            if (local_60 == v21) {
                                v27 = v19;
                                goto L_b27;
                            }
                            v20 = (void *)(local_78 + 16);
                        }
                        v28 = v13;
                        v29 = v2 + (uint64_t)v12 * 272;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v16 + v21);
                        v30 = (struct s_1454c3e70_39 *)local_78;
                        v31 = (v28 << 4) + (uint64_t)v29;
                        v32 = *(ptr_u *)(v31 + 24);
                        *(uint128_u *)(v31 + 16) = *(uint128_u *)v30;
                        v30->f0x8_64 = 0;
                        if (v32 != NULL) {
                            v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                            if (v33 == 1) {
                                VCALL(v32, 0)(v32, 1, v30, v26, v20);
                            }
                        }
                        v16 = (void *)(a1->f0x50_64 + v15);
                        v34 = *(uint128_t *)v16;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v27 = v35 == 0 ? 16 : ctz32(v35);
                    } else {
                        v27 = v19;
                        v21 = v13;
                    }
                    v36 = v27 - 1;
                    if (v36 == (uint32_t)v21) {
                        v12 = v14;
                        v13 = v21;
                    } else {
                        v37 = (uint32_t)v21;
                        *(uint8_t *)(v16 + v37) = *(uint8_t *)(v16 + v36);
                        v38 = v16 + ((uint64_t)v36 << 4);
                        v39 = v16 + (v37 << 4);
                        v40 = *(ptr_u *)(v39 + 24);
                        *(uint128_u *)(v39 + 16) = *(uint128_u *)(v38 + 16);
                        *(uint64_u *)(v38 + 24) = 0;
                        if (v40 == NULL) {
                            v12 = v14;
                            v13 = v36;
                        } else {
                            v41 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
                            if (v41 != 1) {
                                v13 = v36;
                                v12 = v14;
                            } else {
                                VCALL(v40, 0)(v40, 1, v16);
                                v13 = v36;
                                v12 = v14;
                            }
                        }
                    }
                L_b27:
                    v2 = (void *)a1->f0x50_64;
                    if ((uint32_t)v27 != 16) break;
                    v42 = *(uint32_u *)local_68;
                    v11 = (v11 + 1) & (v42 - 1);
                    v9 = v42;
                }
                v43 = (uint64_t)v12 * 272 + (uint64_t)v2;
                v44 = v13;
                *(uint8_t *)(v44 + v43) = 128;
                v45 = *(ptr_u *)((v44 << 4) + v43 + 24);
                if (v45 != NULL) {
                    v46 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v45, 0)(v45, 1);
                    }
                }
                a1->f0x4c_32 = a1->f0x4c_32 - 1;
                v47 = a1->f0x48_32;
                v2 = (void *)a1->f0x50_64;
                v48 = v47 << 4;
                if (v4 == v48) {
                    v9 = v47;
                    v8 = v4;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v9 = v47;
                            v8 = v48;
                            break;
                        }
                        v49 = v4 + 1;
                        if (v48 == v49) {
                            v8 = v48;
                            v9 = v47;
                            v4 = v8;
                            break;
                        }
                        v4 = v49;
                    }
                }
            } else if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v50 = v4 + 1;
                    if (v50 >= v8) {
                        if (v50 != v8) {
                            v4 = v50;
                            continue;
                        }
                        v4 = v8;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) {
                        v4 = v50;
                        break;
                    }
                    v4 = v50;
                }
            }
            v51 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v7 = v2 + v51 + 16;
        } while (v51 != (uint64_t)((uint32_t)v9 & 0xfffffff) * 272);
    }
    v52 = (void *)a1 + 8;
    local_78 = (uint64_t)v52;
    sub_140004b40(v52);
    v53 = a1->f0x58_32;
    v54 = (void *)a1->f0x60_64;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v56 >> 4) * 272 + (uint8_t)(v56 << 4);
    if (v58 == (uint64_t)(v53 & 0xfffffff) * 272) {
        v59 = v53;
        v60 = v54;
    } else {
        v61 = v54 + (v58 + 16);
        do {
            sub_1404b0d60(local_68, local_58, v61);
            v62 = *(uint32_u *)&local_58[12];
            v63 = *(ptr_u *)local_58;
            v64 = v62 & 0xf;
            v65 = v62 >> 4;
            if (*(uint8_t *)&local_58[16] == 1) {
                v66 = (v64 << 4) + (v65 * 272 + (uint64_t)v63);
                *(uint64_u *)(v66 + 16) = v61->f0x0_64;
                *(uint64_u *)(v66 + 24) = 0;
            }
            v67 = v61->f0x8_64;
            v68 = (v64 << 4) + ((uint64_t)v63 + v65 * 272) + 24;
            v69 = *(ptr_u *)v68;
            *(uint64_u *)v68 = v67;
            v61->f0x8_64 = 0;
            if (v69 != NULL) {
                v70 = atomic_add32((uint64_t)&v69->f0x10_32, 0xffffffff);
                if (v70 == 1) {
                    VCALL(v69, 0)(v69, 1, v67);
                }
            }
            if (v56 == v55) {
                v71 = v55;
                goto continue_b55;
            }
            v71 = v56 + 1;
            for (;;) {
                if (v71 >= v55) {
                    if (v71 == v55) {
                        v71 = v55;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) break;
                v71 = v71 + 1;
            }
        continue_b55:
            v72 = a1->f0x58_32;
            v60 = (void *)a1->f0x60_64;
            v73 = ((v71 & 0xf) << 4) + ((uint64_t)(v71 >> 4) * 272 + (uint64_t)v54);
            v61 = (struct s_1454c3e70_36 *)(v73 + 16);
            v56 = v71;
        } while (v73 != (uint64_t)(v72 & 0xfffffff) * 272 + (uint64_t)v60);
        v59 = v72;
    }
    if (v59 == 0) {
        v74 = (struct s_144d9dab0_0 *)local_78;
        a1->f0x5c_32 = 0;
        sub_144d9dab0(v74); return;
    }
    v75 = (uint64_t)v59 * 272 + (uint64_t)v60;
    v76 = v60 + 24;
    do {
        v77 = 0;
        v78 = v76;
        do {
            v79 = v60 + v77;
            if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b60;
            *(uint8_t *)v79 = 128;
            v80 = *(ptr_u *)v78;
            if (v80 == NULL) goto continue_b60;
            v81 = atomic_add32((uint64_t)&v80->f0x10_32, 0xffffffff);
            if (v81 == 1) {
                VCALL(v80, 0)(v80, 1);
            }
        continue_b60:
            v77 = v77 + 1;
            v78 = v78 + 16;
        } while (v77 != 16);
        v60 = v60 + 272;
        v76 = v76 + 272;
    } while ((uint64_t)v60 != v75);
    v74 = (struct s_144d9dab0_0 *)local_78;
    a1->f0x5c_32 = 0;
    sub_144d9dab0(v74); return;
}
