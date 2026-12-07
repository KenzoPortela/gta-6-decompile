#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/task/ai_142d01e40.h"
#include "americas/src/sub_story/game/task/ai_142d01fa0.h"
#include "americas/src/sub_story/game/task/ai_142d02070.h"
#include "americas/src/sub_story/game/task/ai_142d02120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"

void sub_1414ddc10(struct s_1414ddc10_0 *a1, void *a2, struct s_1414ddc10_2 *a3, struct s_1414ddc10_3 *a4, uint64_t a5)
{
    struct s_1414ddc10_32 *v1;
    bool v2;
    uint8_t v3, v5;
    void *v4, *v6, *v7, *v8, *v9, *v12, *v14, *v15, *v19, *v20, *v29, *v30, *v37;
    struct s_1414ddc10_33 *v10;
    struct s_1414ddc10_34 *v11;
    uint32_t v13, v18, v21, v23, v26, v33;
    struct s_142d02070_0 *v16;
    struct s_1414ddc10_35 *v17;
    struct s_1414ddc10_36 *v22;
    uint64_t v24, v25, v27, v28, v32, v34, v35, v36;
    struct s_14115b220_0 *v31;
    uint8_t local_158[36];
    uint8_t local_134[12];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_d8[16];
    uint8_t local_c8[120];

    *(uint32_u *)local_134 = 0xffffffff;
    v1 = (struct s_1414ddc10_32 *)sub_14115abc0(a1, a4, local_134);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)local_120 = 16;
        *(ptr_u *)&local_134[4] = a2;
        v2 = a4 == NULL;
        if (v2) {
            v3 = 0;
        } else {
            v3 = a4->f0x6c_8;
        }
        v4 = (void *)a5;
        v5 = (a3->f0x10_64 != 0) | v3;
        v6 = (void *)a3->f0x8_64;
        if (v6 == NULL) {
            if ((v5 & 1) == 0) goto L_b46;
            if (v2) {
                v7 = (void *)v1 + 32;
            } else {
                v8 = (void *)a4->f0x38_64;
                if (v8 == NULL) {
                    v7 = (void *)v1 + 32;
                } else {
                    v7 = v8 + 280;
                }
            }
        } else {
            *(uint32_u *)v6 = v1->f0x20_32;
            if (!v2) {
                v9 = (void *)a4->f0x38_64;
                if (v9 != NULL) {
                    *(uint32_u *)a3->f0x8_64 = *(uint32_u *)(v9 + 280);
                }
            }
            if ((v5 & 1) == 0) goto L_b46;
            v7 = (void *)a3->f0x8_64;
        }
        v10 = (void *)v1 + 56;
        if (v1->f0x3c_32 == 0) {
            v11 = (struct s_1414ddc10_34 *)sub_1401a3430(*(uint32_u *)v7);
            if (v11 != NULL) {
                v10 = (struct s_1414ddc10_33 *)(v11->f0x84_32 != 0 ? (uint64_t)v11 + 128 : (uint64_t)v10);
            }
        }
        if (v2) {
            v12 = NULL;
        } else {
            v12 = (void *)a4->f0x98_64;
        }
        v13 = v10->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)v10->f0x8_64;
            v15 = v14 + ((uint64_t)v13 << 2);
            do {
                v16 = (struct s_142d02070_0 *)sub_142d01fa0(*(uint32_u *)v14);
                if (v16 == NULL) goto continue_b45;
                v17 = (struct s_1414ddc10_35 *)sub_142d02070(v16, v12);
                if (v17 == NULL) goto continue_b45;
                v18 = v17->f0x4_32;
                if (v18 == 0) goto continue_b45;
                v19 = (void *)v17->f0x8_64;
                v20 = v19 + ((uint64_t)v18 << 2);
                do {
                    v21 = *(uint32_u *)v19;
                    if (v21 == 0) goto continue_b44;
                    v22 = (struct s_1414ddc10_36 *)a3->f0x10_64;
                    if (v22 != NULL) {
                        v23 = v22->f0x4_32;
                        if (v23 != v22->f0x0_32) {
                            if (v23 != 0) {
                                v24 = (uint64_t)v23 << 2;
                                v25 = 0;
                                do {
                                    if (*(uint32_u *)((void *)v22 + v25 + 8) == v21) goto L_b37;
                                    v25 = v25 + 4;
                                } while (v24 != v25);
                            }
                            v22->f0x4_32 = v23 + 1;
                            *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 2) + 8) = v21;
                        }
                    }
                L_b37:
                    if (a4->f0x6c_8 != 1) goto continue_b44;
                    v26 = *(uint32_u *)&local_120[4];
                    if (v26 == *(uint32_u *)local_120) goto continue_b44;
                    if (v26 != 0) {
                        v27 = (uint64_t)v26 << 2;
                        v28 = 0;
                        do {
                            if (*(uint32_u *)(local_158 + v28 + 64) == v21) goto continue_b44;
                            v28 = v28 + 4;
                        } while (v27 != v28);
                    }
                    *(uint32_u *)&local_120[4] = v26 + 1;
                    *(uint32_u *)(local_158 + ((uint64_t)v26 << 2) + 64) = v21;
                continue_b44:
                    v19 = v19 + 4;
                } while (v19 != v20);
            continue_b45:
                v14 = v14 + 4;
            } while (v14 != v15);
        }
    L_b46:
        if (v4 != NULL) {
            *(uint32_u *)v4 = (uint32_t)sub_142d02120(a1->f0x10_64, a1->f0x18_16, *(uint32_u *)local_134);
        }
        v29 = (void *)a3->f0x0_64;
        v30 = *(ptr_u *)&local_134[4];
        if (((v29 == NULL) | (a3->f0x8_64 == 0)) == 0) {
            if (sub_14506ce90(v1, 0) == 0) {
                v31 = (struct s_14115b220_0 *)sub_1401a3430(*(uint32_u *)a3->f0x8_64);
                if (v31 != NULL) {
                    *(uint128_t *)local_c8 = 0;
                    *(uint64_u *)&local_c8[16] = 0;
                    *(uint32_u *)&local_c8[24] = 0xffffffff;
                    *(uint64_u *)&local_c8[72] = 0;
                    *(uint32_u *)&local_c8[80] = 0;
                    *(v256_u *)&local_c8[28] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_c8[60] = 0;
                    *(uint64_u *)&local_c8[88] = 0;
                    *(uint8_t *)&local_c8[96] = 0;
                    *(uint32_u *)&local_c8[97] = 1;
                    *(uint128_u *)&local_c8[104] = 0;
                    *(uint128_t *)local_d8 = 0;
                    sub_142d01e40(local_c8, local_d8, a4, local_120);
                    v32 = *(uint64_u *)&local_d8[8];
                    v33 = *(uint32_u *)&local_d8[4];
                    *(uint64_u *)&local_c8[56] = v32;
                    *(uint32_u *)&local_c8[64] = v33;
                    if (v2) {
                        v34 = 0;
                    } else {
                        v34 = a4->f0x98_64;
                    }
                    *(uint64_u *)&local_c8[112] = v34;
                    sub_1400bf7d0(v1, &local_128);
                    v35 = sub_14115b220(v31, local_128, local_c8);
                    if (v35 == 0) {
                        if (*(uint8_t *)&local_c8[96] == 1) {
                            *(uint64_u *)v30 = 0;
                            if (v32 == 0) {
                                return;
                            }
                            sub_144d9c130(v32);
                            return;
                        }
                    } else {
                        *(uint64_u *)a3->f0x0_64 = *(uint64_u *)v35;
                    }
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
            }
            v29 = (void *)a3->f0x0_64;
        }
        if (v29 != NULL && *(uint64_u *)v29 == 0) {
            v36 = sub_14506ce90(v1, 1);
            *(uint64_u *)a3->f0x0_64 = v36;
        }
        v37 = (void *)a3->f0x18_64;
        if (v37 != NULL) {
            *(uint32_u *)v37 = v1->f0x1c_32;
        }
        sub_1400bf7d0(v1, v30);
    }
    return;
}
