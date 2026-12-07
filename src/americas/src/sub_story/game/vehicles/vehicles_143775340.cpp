#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aadfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec7a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143775340(struct s_143775340_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v9, v10, v16, v17, v21, v26, v27, v33, v34, v38, v39, v41, v45, v46, v52, v53, v56,
        v60, v61;
    struct s_143775340_34 *v2;
    void *v4, *v7, *v8, *v14, *v15, *v24, *v25, *v31, *v32, *v43, *v44, *v50, *v51, *v59;
    uint32_t v5, v6, v11, v18, v19, v20, v23, v28, v35, v36, v37, v42, v47, v54, v55, v58;
    struct s_143775340_35 *v12;
    uint32_t v13, v30, v49;
    struct s_143775340_32 *v22;
    struct s_143775340_33 *v29;
    struct s_143775340_37 *v40;
    struct s_143775340_38 *v48;
    struct s_143775340_39 *v57;
    uint64_t local_48;

    v1 = a1->f0x2a0_64;
    *(uint64_u *)a2 = v1;
    if (a3 == 0) {
        if (a4 != NULL) {
            v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
            if (v2 != NULL) {
                v3 = 8;
                do {
                    if (v2 != NULL) {
                        v4 = ((char *)(a4)) + (v3 << 3);
                        v5 = *(uint32_u *)v4;
                        if (v5 == 0) goto continue_b22;
                        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                            v6 = v2->f0x14_32;
                            if (v6 == 0) goto continue_b22;
                            v7 = (void *)v2->f0x18_64;
                            v8 = *(ptr_u *)&g_14ab83ec0;
                            v9 = (uint64_t)v6 << 2;
                            v10 = 0;
                            for (;;) {
                                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                                v12 = ((struct s_143775340_35 *)(((char *)(v8)) + v11));
                                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                                v10 = v10 + 4;
                                if (v9 == v10) goto continue_b22;
                            }
                        } else {
                            v13 = v2->f0x14_32 - 1;
                            if (v13 < 0) goto continue_b22;
                            v14 = (void *)v2->f0x18_64;
                            v15 = *(ptr_u *)&g_14ab83ec0;
                            v16 = 0;
                            v17 = (uint32_t)v13;
                            for (;;) {
                                v18 = (uint32_t)(v16 + v17) >> 1;
                                v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                                v12 = ((struct s_143775340_35 *)(((char *)(v15)) + v19));
                                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                                if (v20 == v5) break;
                                if (v20 > v5) {
                                    v17 = v18 - 1;
                                } else {
                                    v16 = v18 + 1;
                                }
                                if ((int32_t)v16 > (int32_t)v17) goto continue_b22;
                            }
                        }
                        if (v12 == NULL || v12->f0x19_8 != 1) goto continue_b22;
                        sub_1432ec7a0(((struct s_14006d100_32 *)(v12->f0x10_64)), &local_48, *(uint32_u *)(((char *)(v4)) + 4));
                        sub_1437756e0(&local_48, a1->f0x118_32, v12);
                        v21 = local_48;
                        if (v21 != 0 && v21 != 0x697573fc84014ac2) {
                            if (v21 != 0x15c50f0697e94e34) {
                                *(uint64_u *)a2 = v21;
                                v1 = v21;
                                goto L_b54;
                            }
                        }
                        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                    }
                continue_b22:
                    v3 = v3 - 1;
                } while (v3 != -1);
            }
        }
    } else {
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v22 != NULL) {
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v23 = v22->f0x14_32;
                if (v23 == 0) goto L_b53;
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_143775340_33 *)(((char *)(v25)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == a3) break;
                    v27 = v27 + 4;
                    if (v26 == v27) goto L_b53;
                }
            } else {
                v30 = v22->f0x14_32 - 1;
                if (v30 < 0) goto L_b53;
                v31 = (void *)v22->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_143775340_33 *)(((char *)(v32)) + v36));
                    v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == a3) break;
                    if (v37 > a3) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) goto L_b53;
                }
            }
            if (v29 != NULL && v29->f0x19_8 == 1) {
                sub_140198500(*(uint64_u *)(v29->f0x10_64 + 120), &local_48);
                v38 = local_48;
                if (__builtin_expect(!!(v38 != 0), 1)) {
                    if (v38 != 0x15c50f0697e94e34 && v38 != 0x697573fc84014ac2) {
                        *(uint64_u *)a2 = v38;
                        v1 = v38;
                    }
                }
            }
        }
    }
L_b53:
L_b54:
    v39 = a1->f0x2a0_64;
    if (v1 == v39) {
        return;
    }
    v40 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v40 == NULL) {
        return;
    }
    v41 = a1->f0x60_64;
    if (v41 == 0) {
        return;
    }
    if (v40->f0x20_8 != 1 || v40->f0x21_8 == 1) {
        v42 = v40->f0x14_32;
        if (v42 == 0) {
            return;
        }
        v43 = (void *)v40->f0x18_64;
        v44 = *(ptr_u *)&g_14ab83ec0;
        v45 = (uint64_t)v42 << 2;
        v46 = 0;
        for (;;) {
            v47 = *(uint32_u *)(((char *)(v43)) + v46);
            v48 = ((struct s_141aae040_33 *)(((char *)(v44)) + v47));
            if (*(uint64_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == v41) break;
            v46 = v46 + 4;
            if (__builtin_expect(!!(v45 == v46), 1)) {
                return;
            }
        }
    } else {
        v49 = v40->f0x14_32 - 1;
        if (v49 < 0) {
            return;
        }
        v50 = (void *)v40->f0x18_64;
        v51 = *(ptr_u *)&g_14ab83ec0;
        v52 = 0;
        v53 = (uint32_t)v49;
        for (;;) {
            v54 = (uint32_t)(v52 + v53) >> 1;
            v55 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2));
            v48 = ((struct s_141aae040_33 *)(((char *)(v51)) + v55));
            v56 = *(uint64_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
            if (v56 == v41) break;
            if (v56 > v41) {
                v53 = v54 - 1;
            } else {
                v52 = v54 + 1;
            }
            if ((int32_t)v52 > (int32_t)v53) {
                return;
            }
        }
    }
    if (v48 == NULL || v48->f0x19_8 != 1) {
        return;
    }
    v57 = (struct s_143775340_39 *)((struct class_146655fc0 *)((struct class_146655fc0 *)v48->f0x10_64))->sub_1432e8e30();
    v58 = v57->f0x4_32;
    if (v58 != 0) {
        v59 = (void *)v57->f0x8_64;
        v60 = (uint64_t)v58 << 3;
        v61 = 0;
        do {
            if (*(uint64_u *)(((char *)(v59)) + v61) == v1) {
                return;
            }
            v61 = v61 + 8;
        } while (v60 != v61);
    }
    *(uint64_u *)a2 = v39;
    return;
}

void sub_1437756e0(void *a1, uint64_t a2, struct s_1437756e0_2 *a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v10, v11;
    v256_t v5, v6, v7;
    void *v9;

    if ((uint8_t)sub_1409d3e70(0x8991e1e7, (a2 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    v1 = a3->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "STICKERPACK_TRUCKBACK_GRAFFITI_01",   &v2);
    if (v1 != (uint32_t)v2) {
        v3 = a3->f0x20_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "STICKERPACK_TRUCKBACK_GRAFFITI_02",   &v4);
        if (v3 != (uint32_t)v4) {
            return;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe10bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe10bc);
        if (*(uint32_u *)&g_148fe10bc == -1) {
            v5 = *(v256_u *)&g_1465054d0;
            *(uint64_u *)&g_148fe1090 = 0x900000009;
            *(uint32_u *)&g_148fe10b8 = 0x2e19879;
            *(v256_u *)&g_148fe1098 = v5;
            atexit(sub_1437758d0);
            sub_1455db934(&g_148fe10bc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe1110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe1110);
        if (*(uint32_u *)&g_148fe1110 == -1) {
            v6 = *(v256_u *)&g_1465054f8;
            v7 = *(v256_u *)&g_146505518;
            *(uint64_u *)&g_148fe10c0 = 0x900000009;
            *(uint64_u *)&g_148fe1108 = 0xa36f460ce69707dd;
            *(v256_u *)g_148fe10c8 = v6;
            *(v256_u *)&g_148fe10e8 = v7;
            atexit(sub_1437758e0);
            sub_1455db934(&g_148fe1110);
        }
    }
    v8 = *(uint32_u *)&g_148fe1094;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)&g_148fe1098;
    v10 = (uint64_t)v8 << 2;
    while (*(uint32_u *)v9 != (uint32_t)a2) {
        if (__builtin_expect(!!(v10 == 4), 1)) {
            return;
        }
        v9 = ((char *)(v9)) + 4;
        v10 = v10 - 4;
    }
    v11 = (uint64_t)v9 + 0xfffffffeb701ef68;
    if (__builtin_expect(!!((uint32_t)(~v11 >> 2) != 0), 0)) {
        *(uint64_u *)a1 = *(uint64_u *)(g_148fe10c8 + ((v11 & 0x3fffffffc) << 1));
    }
    return;
}

void sub_1437758d0(void)
{
    *(uint64_u *)&g_148fe1090 = 9;
    return;
}

void sub_1437758e0(void)
{
    *(uint64_u *)&g_148fe10c0 = 9;
    return;
}
