#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_141277ae0.h"
#include "americas/src/sub_story/game/network/network_141958b20.h"
#include "americas/src/sub_story/game/scene/scene_142967ba0.h"

void sub_141fb7470(struct s_141fb7470_0 *a1, uint8_t a2)
{
    uint32_t v1, v21, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v40, v41, v44,
        v45, v46, v47, v48, v49, v50, v51;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v38;
    uint64_t v3, v4, v26, v36, v42, v52;
    struct s_141fb7470_33 *v27;
    struct s_141fb7470_32 *v43;

    if (a2 != 0) {
        sub_141278090((void *)a1 + 368);
        v1 = a1->f0x180_32;
        if (v1 == 0) {
            a1->f0x184_32 = 0;
            return;
        }
        v2 = (void *)a1->f0x188_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
        a1->f0x184_32 = 0;
    } else {
        v21 = a1->f0x170_32;
        v22 = (void *)a1->f0x178_64;
        v23 = v21 << 4;
        if (v23 != 0) {
            v24 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        } else {
            v24 = 0;
        }
        v26 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
        if (v26 != (uint64_t)(v21 & 0xfffffff) * 400) {
            v27 = v22 + (v26 + 16);
            v28 = v23;
            v29 = v21;
            for (;;) {
                v30 = v27->f0x10_32;
                if (a1->f0x1d8_32 <= v30 || a1->f0x1e0_32 <= v30) {
                    if (v24 != v28) {
                        for (;;) {
                            v31 = v24 + 1;
                            if (v31 >= v28) {
                                if (v31 == v28) break;
                                v24 = v31;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                                    v24 = v31;
                                    goto L_b41;
                                }
                                v24 = v31;
                            }
                        }
                        v24 = v28;
                    } else {
                        v28 = v24;
                    }
                } else {
                    if (v24 != v28) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
                            v32 = v24 + 1;
                            if (v28 == v32) {
                                v24 = v28;
                                break;
                            }
                            v24 = v32;
                        }
                    }
                    sub_142967ba0((void *)a1 + 368, v24);
                    v33 = a1->f0x170_32;
                    v22 = (void *)a1->f0x178_64;
                    v34 = v33 << 4;
                    if (v24 == v34) {
                        v29 = v33;
                        v28 = v24;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                                v29 = v33;
                                v28 = v34;
                                break;
                            }
                            v35 = v24 + 1;
                            if (v34 == v35) {
                                v28 = v34;
                                v29 = v33;
                                v24 = v28;
                                break;
                            }
                            v24 = v35;
                        }
                    }
                }
            L_b41:
                v36 = (v24 & 0xf) * 24 + (uint64_t)(v24 >> 4) * 400;
                v27 = v22 + v36 + 16;
                if (v36 == (uint64_t)(v29 & 0xfffffff) * 400) break;
            }
        }
        v37 = a1->f0x180_32;
        v38 = (void *)a1->f0x188_64;
        v39 = v37 << 4;
        if (v39 != 0) {
            v40 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                v41 = v40 + 1;
                if (v39 == v41) {
                    v40 = v39;
                    break;
                }
                v40 = v41;
            }
        } else {
            v40 = 0;
        }
        v42 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
        if (v42 == (uint64_t)v39 * 9) {
            return;
        }
        v43 = v38 + (v42 + 16);
        v44 = v39;
        v45 = v37;
        for (;;) {
            v46 = v43->f0x4_32;
            if (a1->f0x1d8_32 <= v46 || a1->f0x1e0_32 <= v46) {
                if (v40 == v44) {
                    v44 = v40;
                } else {
                    for (;;) {
                        v47 = v40 + 1;
                        if (v47 >= v44) {
                            if (v47 == v44) break;
                            v40 = v47;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v47 >> 4) * 144 + (v47 & 0xf)))) {
                                v40 = v47;
                                goto L_b21;
                            }
                            v40 = v47;
                        }
                    }
                    v40 = v44;
                }
            } else {
                if (v40 != v44) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                        v48 = v40 + 1;
                        if (v44 == v48) {
                            v40 = v44;
                            break;
                        }
                        v40 = v48;
                    }
                }
                sub_141958b20((void *)a1 + 384, v40);
                v49 = a1->f0x180_32;
                v38 = (void *)a1->f0x188_64;
                v50 = v49 << 4;
                if (v40 != v50) {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) {
                            v44 = v50;
                            v45 = v49;
                            goto L_b21;
                        }
                        v51 = v40 + 1;
                        v40 = v51;
                    } while (v50 != v40);
                    v40 = v50;
                    v44 = v50;
                    v45 = v49;
                } else {
                    v44 = v40;
                    v45 = v49;
                }
            }
        L_b21:
            v52 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
            v43 = v38 + v52 + 16;
            if (v52 == (uint64_t)(v45 << 4) * 9) break;
        }
    }
    return;
}
