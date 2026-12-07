#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c3de0.h"
#include "americas/src/sub_story/game/audio/audio_1457c3fa0.h"
#include "americas/src/sub_story/game/audio/audio_1457c3fc0.h"

uint64_t sub_1417dc4c0(struct s_1417dc4c0_0 *a1, struct s_1417dc4c0_1 *a2)
{
    struct s_1417dc4c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v8, v26, v45, v46, v58, v59, v60, v65;
    struct s_1417dc4c0_33 *v5;
    void *v7, *v9, *v10, *v14, *v19, *v22, *v32, *v35, *v38, *v54, *v62;
    uint32_t v11, v12, v15, v17, v18, v21, v23, v24, v25, v28, v29, v31, v33, v34, v37, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v63, v66;
    bool v13, v64;
    uint128_t v16, v20, v36;
    struct s_1417dc970_0 *v27;
    uint8_t v30;
    struct s_1417dc4c0_34 *v61;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];

    v1 = (struct s_1417dc4c0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 45);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
        v4 = (uint32_t)v3;
    } else {
        v5 = (struct s_1417dc4c0_33 *)v1->f0x8_64;
        v6 = (uint64_t)((uint32_t)v2 << 3) * 3;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, &g_14ab5cdc0)   != 0) break;
            if (v6 == 24) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v8);
                v4 = (uint32_t)v8;
                goto L_b5;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        }
        v4 = v5->f0x10_32;
    }
L_b5:
    if (sub_1417dd010(v4) == 0) {
        return 0;
    }
    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1414a3c10(&local_88, v9);
    local_98 = local_88;
    v10 = (void *)a2->f0x18_64;
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, &local_98)   != 0) {
            v11 = v1->f0x18_32;
            v12 = a1->f0x1e0_32;
            v13 = v12 == 0;
            if (!v13) {
                v14 = (void *)a1->f0x1e8_64;
                v15 = v12 - 1;
                v16 = (uint8_t)v11 & 0x7f;
                v17 = v11 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 6928;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (uint64_t)v24 * 432) != v11) goto continue_1417dc5e4;
                            v25 = (v18 << 4) | v24;
                            v26 = v25 != -1 ? (uint64_t)(v24 & 0xf) * 432 + ((uint64_t)v14 + (uint64_t)(v25 >> 4) * 6928) + 16 : 0;
                            if (v25 == -1) goto break_b15;
                            v27 = (struct s_1417dc970_0 *)(v26 + 4);
                            goto L_b29;
                        continue_1417dc5e4:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b15:
            v29 = a1->f0x1e4_32;
            local_a0 = (uint64_t)a2;
            if (v29 > 7) {
                return 0;
            }
            v30 = (uint8_t)v11 & 0x7f;
            v31 = v11 >> 7;
            if (v13) {
                __trap("bp");
            }
            v32 = (void *)a1->f0x1e8_64;
            v33 = v12 - 1;
            v34 = v31 & v33;
            for (;;) {
                v35 = v32 + (uint64_t)v34 * 6928;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = v35 + 16;
                    v39 = (uint16_t)v37;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(v38 + (uint64_t)v40 * 432) != v11) goto continue_1417dc67e;
                        v41 = v12 << 4;
                        v42 = v40 | (v34 << 4);
                        if (v42 != v41) {
                            a2 = (struct s_1417dc4c0_1 *)local_a0;
                            v43 = v42;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v43 >> 4) * 6928 + (v43 & 0xf)))) goto continue_1417dc76a;
                                v44 = v43;
                                v45 = v44 >> 4;
                                v46 = v44 & 0xf;
                                goto L_b28;
                            continue_1417dc76a:
                                v47 = v43 + 1;
                                v43 = v47;
                            } while (v41 != v43);
                            v48 = v41;
                            v45 = v48 >> 4;
                            v46 = v48 & 0xf;
                        } else {
                            v49 = v41;
                            a2 = (struct s_1417dc4c0_1 *)local_a0;
                            v45 = v49 >> 4;
                            v46 = v49 & 0xf;
                        }
                    L_b28:
                        v27 = v32 + v45 * 6928 + v46 * 432 + 20;
                        goto L_b29;
                    continue_1417dc67e:
                        v50 = (v39 - 1) & v39;
                        v39 = v50;
                    } while (v39 != 0);
                }
                v51 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                if (v51 != 0) break;
                v34 = (v34 + 1) & v33;
            }
            if (a1->f0x1e4_32 == v12 * 1392 / 100) {
                __trap("bp");
            }
            v52 = ctz32(v51);
            *(uint8_t *)(v35 + v52) = v30;
            a1->f0x1e4_32 = a1->f0x1e4_32 + 1;
            v54 = (void *)a1->f0x1e8_64;
            v53 = (v34 << 4) | v52;
            v55 = a1->f0x1e0_32 << 4;
            if (v53 != v55) {
                a2 = (struct s_1417dc4c0_1 *)local_a0;
                v56 = v53;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 6928 + (v56 & 0xf)))) break;
                    v57 = v56 + 1;
                    if (v55 == v57) {
                        v56 = v55;
                        break;
                    }
                    v56 = v57;
                }
            } else {
                v56 = v53;
                a2 = (struct s_1417dc4c0_1 *)local_a0;
            }
            v58 = v56 & 0xf;
            v59 = v56 >> 4;
            v60 = v58 * 432 + (v59 * 6928 + (uint64_t)v54);
            *(uint32_u *)(v60 + 16) = v11;
            sub_1457c3fa0(v60 + 20);
            v27 = v54 + v59 * 6928 + v58 * 432 + 20;
        L_b29:
            v61 = (struct s_1417dc4c0_34 *)sub_1417dc970(v27, v9, a2);
            if (v61 == NULL) {
                return 0;
            }
            if (v61->f0xc_32 == v61->f0x8_32) {
                sub_1417dc960(a1);
            }
            return (uint64_t)v61;
        }
    }
    v62 = (void *)a1->f0x1f8_64;
    v63 = (uint32_t)sub_1457c3ee0(a1->f0x1f0_32, v62, a2->f0x14_32);
    v64 = v63 != -1;
    v65 = v64 ? (uint64_t)(v63 & 0xf) * 56 + ((uint64_t)(v63 >> 4) * 912 + (uint64_t)v62) + 16 : 0;
    if (v64) {
        v61 = (struct s_1417dc4c0_34 *)(v65 + 4);
    } else {
        if (a1->f0x1f4_32 > 15) {
            return 0;
        }
        sub_1457c3fc0((void *)a1 + 496, local_70, (void *)a2 + 20);
        v66 = *(uint32_u *)&local_70[12];
        v61 = (struct s_1417dc4c0_34 *)((uint64_t)(v66 & 0xf) * 56 + ((uint64_t)(v66 >> 4) * 912 + *(uint64_u *)local_70) + 20);
    }
    sub_1417dcd60(v61, v9, a2);
    return (uint64_t)v61;
}

void sub_1417dc960(struct s_1417dc960_0 *a1)
{
    if (a1->f0x8_64 >= 16) {
        a1->f0x249_8 = 1;
    }
    return;
}

void *sub_1417dc970(struct s_1417dc970_0 *a1, void *a2, struct s_1417dc970_2 *a3)
{
    struct s_1417dcd60_0 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_5c[52];

    if (sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 45) == 0) {
        return NULL;
    }
    v1 = (struct s_1417dcd60_0 *)sub_1417dca40(a1, a3->f0x14_32);
    if (v1 != NULL) {
        sub_1417dcd60(v1, a2, a3);
        return (void *)v1;
    }
    if (a1->f0x4_32 != a1->f0x0_32) {
        sub_1417dd230(local_5c);
        *(uint32_u *)&local_5c[12] = (uint32_t)sub_144fd53c0();
        sub_1417dcd60(local_5c, a2, a3);
        v2 = a1->f0x4_32;
        a1->f0x4_32 = v2 + 1;
        v3 = (void *)a1 + (uint64_t)v2 * 52;
        v1 = v3 + 8;
        *(uint32_u *)(v3 + 40) = *(uint32_u *)&local_5c[32];
        *(v256_u *)v1 = *(v256_u *)local_5c;
        *(uint64_u *)(v3 + 44) = *(uint64_u *)&local_5c[36];
        *(uint64_u *)(v3 + 52) = *(uint64_u *)&local_5c[44];
        return (void *)v1;
    }
    return NULL;
}

uint64_t sub_1417dca40(struct s_1417dca50_0 *a1, uint32_t a2)
{
    return sub_1417dca50(a1, a2, 1);
}

uint64_t sub_1417dca50(struct s_1417dca50_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v4, v5, v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + 8;
        if (a3 == 0) {
            v3 = a1->f0x1a8_8;
            v4 = (uint64_t)v1 * 52;
            v5 = 0;
            do {
                v6 = (void *)a1 + v5;
                if ((uint8_t)sub_1414a36a0(v3, *(uint8_t *)(v6 + 24)) == 0 && *(uint32_u *)(v6 + 12) == a2) {
                    return (uint64_t)v2 + v5;
                }
                v5 = v5 + 52;
            } while (v4 != v5);
            v2 = NULL;
        } else {
            v7 = v1;
            do {
                if (*(uint32_u *)(v2 + 4) == a2) {
                    return (uint64_t)v2;
                }
                v2 = v2 + 52;
                v7 = v7 - 1;
            } while (v7 != 0);
            v2 = NULL;
        }
    }
    return (uint64_t)v2;
}

void sub_1417dcae0(struct s_1417dcae0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v19, *v20, *v29, *v30, *v31, *v36, *v37;
    uint32_t v2, v18, v21, v23, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24, v25, v28, v32, v33, v34, v35;
    uint8_t v22;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 6928;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 6928;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 6928 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        v16 = v13;
        do {
            v17 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = a1->f0x0_32;
            v19 = v14 + v15 * 432;
            v20 = v19 + 12;
            v21 = *(uint32_u *)v19;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = (v18 - 1) & (v21 >> 7);
            v24 = v18;
            do {
                v25 = a1->f0x8_64 + (uint64_t)v23 * 6928;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b17;
                v28 = ctz32(v27);
                *(uint8_t *)(v25 + v28) = v22;
                v29 = (void *)(v25 + v28 * 432);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)v19;
                v30 = v29 + 20;
                *(uint64_u *)v30 = 8;
                v31 = v19 + 4;
                v32 = *(uint64_u *)v31;
                if (__builtin_expect(!!((uint32_t)(v32 >> 32) == 0), 1)) {
                    v33 = v32;
                } else if ((uint32_t)v32 > 8) {
                    v33 = v32;
                } else {
                    if ((uint32_t)(v32 >> 32) > 8) {
                        *(uint32_u *)v30 = (uint32_t)(v32 >> 32);
                    }
                    v34 = (uint64_t)(uint32_t)(v32 >> 32) * 52 + (uint64_t)v20;
                    v35 = 28;
                    do {
                        v36 = v16 + v35;
                        v37 = v29 + v35;
                        *(uint32_u *)(v37 + 32) = *(uint32_u *)(v36 + 32);
                        *(v256_u *)v37 = *(v256_u *)v36;
                        *(uint32_u *)(v37 + 36) = *(uint32_u *)(v36 + 36);
                        *(uint32_u *)(v37 + 40) = *(uint32_u *)(v36 + 40);
                        *(uint64_u *)(v37 + 44) = *(uint64_u *)(v36 + 44);
                        v35 = v35 + 52;
                    } while ((uint64_t)v36 + 52 != v34);
                    v33 = *(uint64_u *)v31;
                }
                *(uint64_u *)v30 = v33;
                *(uint32_u *)(v29 + 444) = *(uint32_u *)(v19 + 428);
                *(uint8_t *)v17 = 128;
                *(uint64_u *)v31 = 8;
                v24 = a1->f0x0_32;
            continue_b17:
                v23 = (uint32_t)(v24 - 1) & (v23 + 1);
            } while ((uint16_t)v27 == 0);
        continue_b6:
            v15 = v15 + 1;
            v16 = v16 + 432;
        } while (v15 != 16);
        v13 = v13 + 6928;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1417dcd60(struct s_1417dcd60_0 *a1, void *a2, struct s_1417dcd60_2 *a3)
{
    struct s_1417dcd60_32 *v1;
    uint16_t v2, v11;
    uint64_t v3, v4, v6, v8, v13, v14, v17, v22, v23;
    struct s_1417dcd60_33 *v5;
    void *v7, *v12, *v16, *v19, *v25;
    struct s_1417dcd60_34 *v9;
    uint32_t v10, v27;
    int32_t v15, v21, v24;
    struct class_146600350 *v18;
    uint8_t v20, v26;
    uint8_t local_148[258];

    a1->f0x20_32 = 2;
    v1 = (struct s_1417dcd60_32 *)sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 45);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x10_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
        v4 = (uint32_t)v3;
    } else {
        v5 = (struct s_1417dcd60_33 *)v1->f0x8_64;
        v6 = (uint64_t)((uint32_t)v2 << 3) * 3;
        for (;;) {
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, &g_14ab5cdc0)   != 0) break;
            if (v6 == 24) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v8);
                v4 = (uint32_t)v8;
                goto L_b5;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        }
        v4 = v5->f0x10_32;
    }
L_b5:
    v9 = (struct s_1417dcd60_34 *)sub_1417dd010(v4);
    if (v9 == NULL) {
        return;
    }
    v10 = v1->f0x18_32;
    sub_1417dd080(a1, a2, v9, v10);
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a2);
    *(uint32_u *)&local_148[112] = v10;
    v11 = v9->f0x8_16;
    if (v11 != 0) {
        v12 = (void *)v9->f0x0_64;
        if (a1->f0x2d_8 == 0) {
            v13 = (uint32_t)v11 << 5;
            v14 = 0;
            do {
                if (__builtin_expect(!!(a1->f0x2d_8 != 0), 0)) {
                    v15 = 0;
                } else {
                    v16 = v12 + v14;
                    v17 = *(uint64_u *)(v16 + 8);
                    if (v17 == 0) {
                        v15 = 2;
                    } else {
                        v18 = *(ptr_u *)(v16 + 16);
                        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v17, local_148) == 0), 0)) {
                            if (v18 == NULL) {
                                v15 = 1;
                            } else if ((uint8_t)sub_14519fae0(v18, local_148) == 0) {
                                v15 = 0;
                            } else {
                                v15 = 1;
                            }
                        } else {
                            v15 = 2;
                        }
                    }
                }
                v19 = v12 + v14;
                v20 = *(uint32_u *)v19;
                if ((v20 & 1) != 0) {
                    a1->f0x14_32 = v15;
                    a1->f0x31_8 = *(uint8_t *)(v19 + 24);
                }
                if ((v20 & 2) != 0) {
                    a1->f0x18_32 = v15;
                    a1->f0x32_8 = *(uint8_t *)(v19 + 24);
                }
                if ((v20 & 4) != 0) {
                    a1->f0x1c_32 = v15;
                    a1->f0x33_8 = *(uint8_t *)(v19 + 24);
                }
                v21 = a1->f0x20_32;
                v14 = v14 + 32;
                a1->f0x20_32 = v21 < v15 ? v21 : v15;
            } while (v13 != v14);
        } else {
            v22 = (uint32_t)v11 << 5;
            v23 = 0;
            v24 = a1->f0x20_32;
            do {
                v25 = v12 + v23;
                v26 = *(uint32_u *)v25;
                if ((v26 & 1) != 0) {
                    a1->f0x14_32 = 0;
                    a1->f0x31_8 = *(uint8_t *)(v25 + 24);
                }
                if ((v26 & 2) != 0) {
                    a1->f0x18_32 = 0;
                    a1->f0x32_8 = *(uint8_t *)(v25 + 24);
                }
                if ((v26 & 4) != 0) {
                    a1->f0x1c_32 = 0;
                    a1->f0x33_8 = *(uint8_t *)(v25 + 24);
                }
                v23 = v23 + 32;
                v27 = v24 & (v24 >> 31);
                v24 = v27;
            } while (v22 != v23);
            a1->f0x20_32 = v27;
        }
    }
    a1->f0x4_32 = a3->f0x14_32;
    a1->f0x0_32 = v9->f0x10_32;
    a1->f0x8_32 = (uint32_t)sub_144fd53c0();
    a1->f0x10_8 = v9->f0x34_8;
    a1->f0x24_32 = v9->f0x14_32;
    a1->f0x2c_8 = v9->f0x30_8;
    a1->f0x2e_8 = v9->f0x33_8;
    a1->f0x2f_8 = v9->f0x31_8;
    a1->f0x30_8 = v9->f0x32_8;
    return;
}

void *sub_1417dd010(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e9070;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e9068;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 6));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 64 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1417dd080(struct s_1417dd080_0 *a1, uint64_t a2, struct s_1417dd080_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint16_t v2, v9;
    struct s_1417dd080_32 *v3, *v5, *v10;
    uint64_t v4, v6, v11, v12, v16;
    void *v7, *v13;
    int32_t v8, v14;
    struct class_146600350 *v15;
    uint8_t local_140[258];

    a1->f0x28_32 = 1023;
    a1->f0x2d_8 = 0;
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a2);
    *(uint32_u *)&local_140[112] = a4;
    v1 = 0;
    do {
        v2 = a3->f0x28_16;
        if (v2 != 0) {
            v3 = (struct s_1417dd080_32 *)a3->f0x20_64;
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                v8 = *(uint32_u *)v7;
                v4 = v8 >= (int32_t)v1 ? v6 : ~v6 + v4;
                v5 = (struct s_1417dd080_32 *)(v8 < (int32_t)v1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && v5->f0x0_32 == v1) goto L_b11;
        }
        v9 = *(uint16_u *)&g_14a9e90c8;
        if (v9 == 0) goto continue_b19;
        v10 = *(ptr_u *)&g_14a9e90c0;
        v11 = v9;
        v5 = v10;
        do {
            v12 = v11 >> 1;
            v13 = (void *)v5 + ((v12 + (v11 & 0xfffffffffffffffe)) << 3);
            v14 = *(uint32_u *)v13;
            v11 = v14 >= (int32_t)v1 ? v12 : ~v12 + v11;
            v5 = (struct s_1417dd080_32 *)(v14 < (int32_t)v1 ? (uint64_t)v13 + 24 : (uint64_t)v5);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v5 == (uint64_t)v10 + (uint64_t)v9 * 24 || v5->f0x0_32 != v1) goto continue_b19;
    L_b11:
        v15 = (struct class_146600350 *)v5->f0x8_64;
        if (v15 == NULL) goto continue_b19;
        if ((a3->f0x14_32 >> (v1 & 0x1f)) & 1) {
            v16 = sub_140361bd0(v1);
        } else {
            v16 = sub_140584140(v1);
        }
        if ((uint8_t)v16 != 0) goto continue_b19;
        if ((uint8_t)sub_14519fae0(v15, local_140) != 0) goto continue_b19;
        a1->f0x28_32 = a1->f0x28_32 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        if (v5->f0x10_8 == 1) {
            a1->f0x2d_8 = 1;
        }
    continue_b19:
        v1 = v1 + 1;
    } while (v1 != 10);
    return;
}

struct s_1417dd230_0 *sub_1417dd230(struct s_1417dd230_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_32 = 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x2c_64 = 0;
    a1->f0x14_32 = 2;
    a1->f0x18_64 = 0x200000002;
    return a1;
}
