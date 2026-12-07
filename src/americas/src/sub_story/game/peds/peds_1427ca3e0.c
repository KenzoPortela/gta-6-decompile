#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ca3e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427ca3e0(uint32_t a1, struct s_1427ca3e0_1 *a2)
{
    uint32_t v1, v3, v10, v13, v14, v20, v28, v31, v39, v43, v54;
    void *v2, *v4, *v6, *v7, *v11, *v12, *v16, *v21, *v22, *v25, *v37, *v40, *v41, *v44, *v46;
    uint64_t v5, v8, v9, v15, v17, v18, v19, v24, v26, v29, v32, v33, v36, v45, v55, v56, v57;
    uint16_t v23, v27;
    struct s_1427ca3e0_32 *v30, *v34;
    int64_t v35;
    struct s_1427ca3e0_33 *v38, *v50;
    struct s_1427ca3e0_34 *v42;
    int32_t v47, v49, v51, v53;
    bool v48, v52;
    uint8_t local_a8[80];
    uint8_t local_58[12];

    if ((uint16_t)a1 == 0xffff) {
        return;
    }
    if (a2 != NULL) {
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            *(uint32_u *)&local_a8[44] = a1;
            v3 = *(uint32_u *)v2;
            v4 = (void *)sub_144d9c140(4, 4);
            *(uint32_u *)v4 = v3;
            if (v1 == 1) {
                v5 = 1;
            } else {
                v6 = v2 + ((uint64_t)v1 << 2);
                v7 = v2 + 4;
                v8 = 1;
                v9 = 1;
                do {
                    v10 = *(uint32_u *)v7;
                    if (v9 == (uint32_t)v8) {
                        v8 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                        v11 = (void *)sub_144d9c140(4, v8 << 2);
                        memcpy(v11, v4, v9 << 2);
                        sub_144d9c130(v4);
                        v4 = v11;
                    }
                    *(uint32_u *)(v4 + (v9 << 2)) = v10;
                    v9 = v9 + 1;
                    v7 = v7 + 4;
                } while (v7 != v6);
                v5 = (uint32_t)v9;
            }
            *(ptr_u *)&local_a8[32] = v4;
            v12 = v4 + (v5 << 2);
            *(ptr_u *)&local_a8[48] = v12;
            goto L_b19;
        }
    }
    sub_1427c2fb0(local_58);
    v13 = *(uint32_u *)&local_58[4];
    if (v13 == 0) {
        return;
    }
    v14 = *(uint32_u *)&local_58[8];
    *(uint32_u *)&local_a8[44] = a1;
    v15 = (uint64_t)v13 << 2;
    v16 = (void *)sub_144d9c140(4, 4);
    *(uint32_u *)v16 = v14;
    if (v15 != 4) {
        v17 = 1;
        v18 = 1;
        v19 = 4;
        do {
            v20 = *(uint32_u *)(local_a8 + (v17 << 2) + 88);
            if (v17 == (uint32_t)v18) {
                v18 = ((uint32_t)v18 < 2 ? 1 : (uint32_t)v18 >> 1) + (uint32_t)v18;
                v21 = (void *)sub_144d9c140(4, v18 << 2);
                memcpy(v21, v16, v19);
                sub_144d9c130(v16);
                v16 = v21;
            }
            *(uint32_u *)(v16 + v19) = v20;
            v17 = v17 + 1;
            v19 = v19 + 4;
        } while (v15 != v19);
        *(ptr_u *)&local_a8[32] = v16;
        v22 = v16 + ((uint64_t)(uint32_t)v17 << 2);
        *(ptr_u *)&local_a8[48] = v22;
    } else {
        *(ptr_u *)&local_a8[32] = v16;
        *(ptr_u *)&local_a8[48] = v16 + 4;
    }
L_b19:
    v23 = *(uint16_u *)&g_14ab56a00;
    if (v23 == 0) {
        v24 = *(uint64_u *)&local_a8[32];
        v25 = NULL;
        sub_144d9c130(v24);
    } else {
        v26 = *(uint64_u *)&local_a8[32];
        v27 = v23;
        v28 = 0;
        v29 = 0;
        v25 = NULL;
        for (;;) {
            *(uint64_u *)&local_a8[64] = v26;
            if (v27 != 0) {
                v30 = *(ptr_u *)&g_14ab569f8;
                v31 = *(uint32_u *)v26;
                v32 = v27;
                v33 = v32;
                v34 = v30;
                v35 = v32;
                do {
                    v36 = v33 >> 1;
                    v37 = (void *)v34 + ((v36 + (v33 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v37 >= v31) {
                        v33 = v36;
                    } else {
                        v33 = ~v36 + v35;
                        v34 = v37 + 48;
                    }
                    v35 = v33;
                } while (v35 > 0);
                if ((uint64_t)v34 != (uint64_t)v30 + ((uint32_t)(v32 * 3) << 4) && v34->f0x0_32 == v31) {
                    if (v34->f0x18_16 != 0) {
                        v38 = (void *)v34 + 8;
                        v39 = 0;
                        do {
                            v40 = (void *)v38->f0x8_64;
                            *(uint32_u *)&local_a8[60] = v39;
                            *(ptr_u *)&local_a8[72] = v38;
                            v41 = v40 + ((uint64_t)v39 << 5);
                            if (*(uint16_u *)(v41 + 24) == 0) goto continue_b40;
                            v42 = v41 + 8;
                            v43 = 0;
                            do {
                                v44 = (void *)v42->f0x8_64;
                                v45 = v28;
                                if (v28 != (uint32_t)v29) goto continue_b38;
                                v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                v46 = (void *)sub_144d9c140(4, v29 << 2);
                                if (v28 != 0) {
                                    memcpy(v46, v25, v45 << 2);
                                }
                                if (v25 != NULL) {
                                    sub_144d9c130(v25);
                                }
                                v25 = v46;
                            continue_b38:
                                v28 = v28 + 1;
                                v47 = v43 + 1;
                                *(uint32_u *)(v25 + (v45 << 2)) = *(uint32_u *)(v44 + ((uint64_t)v43 << 3));
                                v48 = v47 >= v42->f0x10_16;
                                v49 = v48 ? 0 : v47;
                                v42 = v48 ? NULL : v42;
                                v43 = v49;
                            } while (v43 != 0 || v42 != NULL);
                        continue_b40:
                            v50 = *(ptr_u *)&local_a8[72];
                            v51 = *(uint32_u *)&local_a8[60] + 1;
                            v52 = v51 >= v50->f0x10_16;
                            v38 = v52 ? NULL : v50;
                            v53 = v52 ? 0 : v51;
                            v39 = v53;
                        } while (v39 != 0 || v38 != NULL);
                    }
                }
            }
            v26 = *(uint64_u *)&local_a8[64] + 4;
            if (v26 == *(uint64_u *)&local_a8[48]) break;
            v27 = *(uint16_u *)&g_14ab56a00;
        }
        v54 = *(uint32_u *)&local_a8[44];
        if (v28 != 0) {
            v55 = (uint64_t)v28 << 2;
            v56 = 0;
            do {
                sub_142777040(*(uint32_u *)(v25 + v56), v54);
                v56 = v56 + 4;
            } while (v55 != v56);
        }
        v57 = *(uint64_u *)&local_a8[32];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    return;
}
