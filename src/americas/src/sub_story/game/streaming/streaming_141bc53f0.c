#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bc53f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

void sub_141bc53f0(struct class_1465a06b0 *a1)
{
    sub_141bc5420(a1);
    sub_145370c30(a1, 0, 0xffffffff); return;
}

void sub_141bc5420(struct class_1465a06b0 *a1)
{
    int32_t v1, v3, v7, v10, v13, v16, v19, v22, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_141bc5420_32 *v2, *v9, *v15, *v21;
    uint64_t v4, v23, v40, v43, v45, v46, v47, v48, v51;
    uint32_t v5, v8, v11, v14, v17, v20, v25, v34, v35, v41, v42, v49, v50;
    void *v6, *v12, *v18, *v24, *v44, *v52;
    uint16_t v36, v37;
    uint8_t v38, v39;
    uint8_t local_48[34];
    uint8_t local_26[3];
    uint8_t local_23[3];

    a1->f0x52c_32 = 0;
    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_141bc5420_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
            if (a1->f0x52c_32 == 0) {
                v5 = v4;
            } else {
                v5 = (uint32_t)sub_144074740(a1, (uint8_t)v4);
            }
        } else {
            v6 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v5 = *(uint8_t *)(v6 + v3);
        }
        if (v5 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
        }
        v7 = a1->f0x490_32;
    } else {
        v8 = v1 - 1;
        v5 = *(uint8_t *)((void *)a1 + v8 + 144);
        a1->f0x490_32 = v8;
        v7 = v8;
    }
    if (v7 < 1) {
        v9 = (struct s_141bc5420_32 *)a1->f0x8_64;
        v10 = v9->f0x20_32;
        if (v10 >= (int32_t)v9->f0x24_32) {
            v11 = (uint32_t)sub_1406ab7d0(v9);
        } else {
            v12 = (void *)v9->f0x10_64;
            v9->f0x20_32 = v10 + 1;
            v11 = *(uint8_t *)(v12 + v10);
        }
        if (a1->f0x52c_32 != 0) {
            v11 = (uint32_t)sub_144074740(a1, (uint8_t)v11);
        }
        if (v11 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
        }
        v13 = a1->f0x490_32;
    } else {
        v14 = v7 - 1;
        v11 = *(uint8_t *)((void *)a1 + v14 + 144);
        a1->f0x490_32 = v14;
        v13 = v14;
    }
    if (v13 < 1) {
        v15 = (struct s_141bc5420_32 *)a1->f0x8_64;
        v16 = v15->f0x20_32;
        if (v16 >= (int32_t)v15->f0x24_32) {
            v17 = (uint32_t)sub_1406ab7d0(v15);
        } else {
            v18 = (void *)v15->f0x10_64;
            v15->f0x20_32 = v16 + 1;
            v17 = *(uint8_t *)(v18 + v16);
        }
        if (a1->f0x52c_32 != 0) {
            v17 = (uint32_t)sub_144074740(a1, (uint8_t)v17);
        }
        if (v17 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
        }
        v19 = a1->f0x490_32;
    } else {
        v20 = v13 - 1;
        v17 = *(uint8_t *)((void *)a1 + v20 + 144);
        a1->f0x490_32 = v20;
        v19 = v20;
    }
    if (v19 < 1) {
        v21 = (struct s_141bc5420_32 *)a1->f0x8_64;
        v22 = v21->f0x20_32;
        if (v22 >= (int32_t)v21->f0x24_32) {
            v23 = sub_1406ab7d0(v21);
        } else {
            v24 = (void *)v21->f0x10_64;
            v21->f0x20_32 = v22 + 1;
            v23 = *(uint8_t *)(v24 + v22);
        }
        if (a1->f0x52c_32 != 0) {
            v23 = sub_144074740(a1, (uint8_t)v23);
        }
        if ((uint32_t)v23 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            v23 = 13;
        }
    } else {
        v25 = v19 - 1;
        v23 = *(uint8_t *)((void *)a1 + v25 + 144);
        a1->f0x490_32 = v25;
    }
    if (v5 != 239 || v11 != 187 || v17 != 191) {
        if (v5 != 254 || v11 != 255) {
            if (v5 != 255 || v11 != 254) {
                if (v5 != 0 || v11 == 0) {
                    if (v5 != 0 && v11 == 0) {
                        a1->f0x52c_32 = 2;
                        v26 = a1->f0x490_32;
                        a1->f0x490_32 = v26 + 1;
                        *(uint8_t *)((void *)a1 + v26 + 144) = v23;
                        v27 = a1->f0x490_32;
                        a1->f0x490_32 = v27 + 1;
                        *(uint8_t *)((void *)a1 + v27 + 144) = v17;
                        v28 = a1->f0x490_32;
                        a1->f0x490_32 = v28 + 1;
                        *(uint8_t *)((void *)a1 + v28 + 144) = 0;
                        goto L_b49;
                    }
                    a1->f0x52c_32 = 0;
                } else {
                    a1->f0x52c_32 = 1;
                    v5 = 0;
                }
                v29 = a1->f0x490_32;
                a1->f0x490_32 = v29 + 1;
                *(uint8_t *)((void *)a1 + v29 + 144) = v23;
                v30 = a1->f0x490_32;
                a1->f0x490_32 = v30 + 1;
                *(uint8_t *)((void *)a1 + v30 + 144) = v17;
                v31 = a1->f0x490_32;
                a1->f0x490_32 = v31 + 1;
                *(uint8_t *)((void *)a1 + v31 + 144) = v11;
                goto L_b49;
            }
            a1->f0x52c_32 = 2;
        } else {
            a1->f0x52c_32 = 1;
        }
        v32 = a1->f0x490_32;
        a1->f0x490_32 = v32 + 1;
        *(uint8_t *)((void *)a1 + v32 + 144) = v23;
        v5 = v17;
    } else {
        a1->f0x52c_32 = 0;
        v5 = v23;
    }
L_b49:
    v33 = a1->f0x490_32;
    a1->f0x490_32 = v33 + 1;
    *(uint8_t *)((void *)a1 + v33 + 144) = v5;
    v34 = a1->f0x52c_32;
    if (v34 - 1 > 1) {
        return;
    }
    v35 = a1->f0x490_32;
    if (v35 == 4) {
        v36 = a1->f0x92_16;
        v37 = bswap16(v36);
        v38 = a1->f0x91_8;
        v39 = a1->f0x90_8;
        if (v34 != 1) {
            v40 = ((uint32_t)v39 << 8) | v38;
        } else {
            v41 = v38 | ((uint32_t)v39 << 8);
            v40 = ((uint64_t)v41 & 0xffffffffffff0000) | bswap16((uint16_t)v41);
            v37 = v36;
        }
        v42 = (uint32_t)sub_1406ab770(v40, local_26);
        a1->f0x490_32 = v42;
        v43 = v42;
        v44 = (void *)a1 + 144;
        do {
            *(uint8_t *)v44 = *(uint8_t *)(local_48 + v43 + 33);
            v43 = v43 - 1;
            v44 = v44 + 1;
        } while (v43 != 0);
        v45 = sub_1406ab770(v37, local_26);
        v46 = a1->f0x490_32;
        a1->f0x490_32 = v46 + v45;
        v47 = (uint64_t)(uint32_t)v45 + 1;
        for (;;) {
            v48 = v47 - 1;
            *(uint8_t *)((void *)a1 + 144 + (uint32_t)v46) = *(uint8_t *)(local_48 + v47 + 32);
            if (v48 <= 1) {
                return;
            }
            v47 = v48;
            v46 = (uint32_t)v46 + 1;
        }
    }
    if (v35 == 2) {
        v49 = a1->f0x90_32;
        v50 = (uint32_t)sub_1406ab770((uint16_t)(v34 == 1 ? v49 : (uint32_t)(((uint64_t)v49 & 0xffffffffffff0000) | bswap16((uint16_t)v49))), local_23);
        a1->f0x490_32 = v50;
        v51 = v50;
        v52 = (void *)a1 + 144;
        do {
            *(uint8_t *)v52 = *(uint8_t *)(local_48 + v51 + 36);
            v51 = v51 - 1;
            v52 = v52 + 1;
        } while (v51 != 0);
    }
    return;
}
