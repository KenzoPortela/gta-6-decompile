#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a4a80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_14257fe90.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a4dd0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1427a4a80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1427a4a80_32 *v1;
    uint32_t v2, v3, v9, v11, v24, v25, v31, v32, v40, v41;
    uint64_t v4, v5, v7, v13, v14, v16, v20, v22, v27, v28, v36, v38, v43, v44;
    void *v6, *v8, *v12, *v15, *v23, *v26, *v29, *v30, *v39, *v42, *v47, *v48, *v49;
    struct s_1427a4a80_33 *v10, *v17;
    uint16_t v18, v34;
    struct s_1427a4a80_34 *v19, *v21;
    struct s_1427a4a80_35 *v33;
    struct s_1427a4a80_36 *v35, *v37;
    struct s_1427a4a80_37 *v45;
    struct s_1427a4a80_38 *v46;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    sub_140004b40(&g_147895ab8);
    v1 = (struct s_1427a4a80_32 *)sub_142772490(a1);
    if (v1 != NULL) {
        if (v1->f0x7b_8 == 1) {
            v2 = v1->f0x4c_32;
            if (v2 != 0) {
                *(uint64_u *)&local_88[40] = 0;
                *(ptr_u *)&local_88[24] = v1;
                v3 = v2;
                v4 = 0;
                v5 = (uint64_t)local_88;
                do {
                    *(uint32_u *)&local_88[36] = v3;
                    v6 = (void *)v1->f0x50_64;
                    v7 = v4 << 3;
                    v8 = v6 + v7;
                    v9 = *(uint32_u *)v8;
                    v10 = (struct s_1427a4a80_33 *)sub_140065fb0(0, v9);
                    if (v10 == NULL) {
                        __chkstk();
                        v5 = v5 - 512;
                        *(uint128_t *)local_88 = 0;
                        *(uint64_u *)&local_88[8] = v5;
                        *(uint32_u *)local_88 = 128;
                        if ((uint8_t)sub_143e48270(0, v9, a2, local_88) == 0) {
                            v3 = v1->f0x4c_32;
                            goto continue_b40;
                        }
                        if (a3 != 0) {
                            v11 = *(uint32_u *)&local_88[4];
                            if (v11 == 0) {
                                v3 = v1->f0x4c_32;
                                goto continue_b40;
                            }
                            v12 = *(ptr_u *)&local_88[8];
                            v13 = (uint64_t)v11 << 2;
                            v14 = 0;
                            do {
                                if (*(uint32_u *)(v12 + v14) == a3) {
                                    v15 = (void *)v1->f0x50_64;
                                    v16 = v1->f0x4c_32;
                                    goto L_b45;
                                }
                                v14 = v14 + 4;
                            } while (v13 != v14);
                            v3 = v1->f0x4c_32;
                            goto continue_b40;
                        }
                        v15 = (void *)v1->f0x50_64;
                        v16 = v1->f0x4c_32;
                    } else {
                        v17 = v10;
                        for (;;) {
                            v18 = v17->f0x38_16;
                            if (v18 != 0) {
                                v19 = (struct s_1427a4a80_34 *)v17->f0x30_64;
                                v20 = v18;
                                v21 = v19;
                                do {
                                    v22 = v20 >> 1;
                                    v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                                    v24 = *(uint32_u *)v23;
                                    v20 = v24 >= a2 ? v22 : ~v22 + v20;
                                    v21 = (struct s_1427a4a80_34 *)(v24 < a2 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                                } while ((int64_t)v20 > 0);
                                if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 24 && v21->f0x0_32 == a2) {
                                    if (a3 != 0) {
                                        v25 = v21->f0xc_32;
                                        if (v25 == 0) goto L_b16;
                                        v26 = (void *)v21->f0x10_64;
                                        v27 = (uint64_t)v25 << 2;
                                        v28 = 0;
                                        while (*(uint32_u *)(v26 + v28) != a3) {
                                            v28 = v28 + 4;
                                            if (v27 == v28) goto L_b16;
                                        }
                                    }
                                    v29 = v8 + 8;
                                    v30 = (void *)memmove(v8, v29, v6 + ((uint64_t)*(uint32_u *)&local_88[36] << 3) - (uint64_t)v29);
                                    v1 = *(ptr_u *)&local_88[24];
                                    *(uint64_u *)&local_88[40] = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                                    v31 = v1->f0x4c_32 - 1;
                                    v1->f0x4c_32 = v31;
                                    v3 = v31;
                                    break;
                                }
                            }
                        L_b16:
                            v32 = v17->f0x4_32;
                            if (v32 == 0) {
                                v3 = *(uint32_u *)&local_88[36];
                                v1 = *(ptr_u *)&local_88[24];
                                break;
                            }
                            v17 = (struct s_1427a4a80_33 *)sub_140065fb0(0, v32);
                            if (v17 == NULL) {
                                v3 = *(uint32_u *)&local_88[36];
                                v1 = *(ptr_u *)&local_88[24];
                                break;
                            }
                        }
                        v33 = (struct s_1427a4a80_35 *)sub_143e479e0(0, v10->f0x0_32, *(uint32_u *)(v8 + 4));
                        if (v33 == NULL) goto continue_b40;
                        v34 = v33->f0xb0_16;
                        if (v34 != 0) {
                            v35 = (struct s_1427a4a80_36 *)v33->f0xa8_64;
                            v36 = v34;
                            v37 = v35;
                            do {
                                v38 = v36 >> 1;
                                v39 = (void *)v37 + ((v38 + (v36 & 0xfffffffffffffffe)) << 3);
                                v40 = *(uint32_u *)v39;
                                v36 = v40 >= a2 ? v38 : ~v38 + v36;
                                v37 = (struct s_1427a4a80_36 *)(v40 < a2 ? (uint64_t)v39 + 24 : (uint64_t)v37);
                            } while ((int64_t)v36 > 0);
                            v3 = v3;
                            if ((uint64_t)v37 != (uint64_t)v35 + (uint64_t)v34 * 24 && v37->f0x0_32 == a2) {
                                if (a3 == 0) {
                                    v15 = (void *)v1->f0x50_64;
                                    v16 = v3;
                                    goto L_b45;
                                }
                                v41 = v37->f0xc_32;
                                if (v41 != 0) {
                                    v42 = (void *)v37->f0x10_64;
                                    v43 = (uint64_t)v41 << 2;
                                    v44 = 0;
                                    do {
                                        if (*(uint32_u *)(v42 + v44) == a3) {
                                            v15 = (void *)v1->f0x50_64;
                                            v16 = v3;
                                            goto L_b45;
                                        }
                                        v44 = v44 + 4;
                                    } while (v43 != v44);
                                }
                            }
                        }
                        v45 = *(ptr_u *)&g_149dc62c8;
                        v46 = (struct s_1427a4a80_38 *)sub_14257fe90(v45->f0x0_32, v45->f0x8_64, v33->f0x8_64);
                        if (v46 == NULL) goto continue_b40;
                        if ((uint8_t)sub_1427a4dd0(v46->f0x1c_16, a2) == 0) goto continue_b40;
                        v15 = (void *)v1->f0x50_64;
                        v16 = v3;
                    }
                L_b45:
                    v47 = v15 + v7;
                    v48 = v47 + 8;
                    v49 = (void *)memmove(v47, v48, v15 + (v16 << 3) - (uint64_t)v48);
                    v1->f0x4c_32 = v1->f0x4c_32 - 1;
                    *(uint64_u *)&local_88[40] = ((uint64_t)v49 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_147895ab8);
                    return (uint8_t)*(uint64_u *)&local_88[40] & 1;
                continue_b40:
                    v4 = v4 + 1;
                } while (v4 < v3);
                sub_144d9dab0(&g_147895ab8);
                return (uint8_t)*(uint64_u *)&local_88[40] & 1;
            }
        }
    }
    *(uint64_u *)&local_88[40] = 0;
    sub_144d9dab0(&g_147895ab8);
    return (uint8_t)*(uint64_u *)&local_88[40] & 1;
}
