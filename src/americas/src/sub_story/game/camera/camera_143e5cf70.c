#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5cf70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143e5cf70(struct s_143e5cf70_0 *a1, uint32_t a2)
{
    struct s_143e5cf70_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v11, v12, v15, v17, v18, v21;
    uint64_t v6, v7, v8, v9, v10, v13, v19;
    struct s_1413d6920_0 *v14;
    bool v16, v22;
    struct s_1413d6920_0 *v20;

    a1->f0x74_8 = (a1->f0x74_8 & 0xfd) | (uint8_t)(a2 << 1);
    v1 = (struct s_143e5cf70_32 *)sub_144ded1e0(&g_14a024230);
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x60_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    v10 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    if ((uint8_t)a2 == 0) {
        for (;;) {
            v11 = *(uint32_u *)(v2 + v9);
            v12 = v11 & 0x3fffff;
            v13 = v1->f0x18_64 + ((uint64_t)(v12 == 0x3fffff ? 0xffffffff : v12) << 1);
            *(uint16_u *)v13 = *(uint16_u *)v13 & 0xfffb;
            v14 = *(ptr_u *)sub_144da24a0(&g_14a024230, v11);
            if (v14 != NULL) {
                sub_1413d6920(v14, v10, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b32;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) goto continue_b32;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b32:
            v9 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2) + 16;
            if (v9 == v8) {
                return;
            }
            v4 = v15;
        }
    }
    do {
        v17 = *(uint32_u *)(v2 + v9);
        v18 = v17 & 0x3fffff;
        v19 = v1->f0x18_64 + ((uint64_t)(v18 == 0x3fffff ? 0xffffffff : v18) << 1);
        *(uint16_u *)v19 = *(uint16_u *)v19 | 4;
        v20 = *(ptr_u *)sub_144da24a0(&g_14a024230, v17);
        if (v20 != NULL) {
            sub_1413d6920(v20, v10, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b19;
        }
        v21 = v4 + 1;
        for (;;) {
            v22 = v21 == v3;
            if (v21 >= v3) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b19;
            v21 = v21 + 1;
        }
        v21 = v3;
    continue_b19:
        v9 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16;
        v4 = v21;
    } while (v9 != v8);
    return;
}

int32_t sub_143e5d170(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (uint8_t)sub_143e5d200(a1, 0);
    v2 = (uint8_t)sub_143e5d200(a1, 1) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 2);
    v3 = (uint8_t)sub_143e5d200(a1, 2) == 0 ? v2 : v2 + 64;
    v4 = (uint8_t)sub_143e5d200(a1, 3) == 0 ? v3 : v3 + 512;
    v5 = (uint8_t)sub_143e5d200(a1, 4) == 0 ? v4 : v4 | 0x1000;
    v6 = (uint8_t)sub_143e5d200(a1, 5) == 0 ? v5 : v5 | 0x4000;
    return v6;
}

int8_t sub_143e5d200(uint8_t a1, uint32_t a2)
{
    return ((uint32_t)a1 >> (a2 & 0x1f)) & 1;
}

void sub_143e5d210(struct s_143e5d210_0 *a1, uint8_t a2)
{
    a1->f0x4_8 = a1->f0x4_8 | (uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}

void sub_143e5d220(struct s_143e5d220_0 *a1)
{
    struct s_143e5d220_32 *v1;
    uint32_t v2, v4, v7, v10, v11, v15, v16, v18, v20, v21, v22, v24, v25, v26, v27, v29, v31, v32, v33,
        v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v63, v64, v65, v66, v67, v68, v70,
        v75;
    uint64_t v3, v8, v9, v12, v14, v34, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v62, v71,
        v72, v76, v77;
    struct s_143e5d220_33 *v5;
    uint128_t v6, v35, v74;
    void *v13, *v19, *v44, *v58, *v61, *v69, *v73, *v78;
    struct s_143e5d220_34 *v17;
    bool v23, v30;
    uint8_t v28;
    uint8_t local_8d71;
    uint64_t local_8d70;
    uint32_t local_8d68;
    uint32_t local_8d64;
    uint32_t local_8d60;
    uint32_t local_8d5c;
    uint32_t local_8d58;
    uint8_t local_8d54[36];
    uint8_t local_8d30[12];
    uint8_t local_8d20[24];
    uint8_t local_8d08[36000];

    __chkstk();
    sub_140c99be0((void *)a1 + 96);
    *(ptr_u *)&local_8d20[16] = local_8d08;
    *(ptr_u *)local_8d20 = (void *)&g_14a024230;
    *(uint64_u *)&local_8d20[8] = 3000;
    sub_145350ed0(local_8d20, local_8d30);
    v1 = *(ptr_u *)local_8d30;
    v2 = *(uint32_u *)&local_8d30[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, local_8d54);
            v4 = *(uint32_u *)local_8d54;
            v5 = (struct s_143e5d220_33 *)sub_144da24a0(&g_14a024230, v4);
            if ((v5->f0x24_32 & 0x2100) != 8192) goto continue_b13;
            v6 = v5->f0x28_64;
            v7 = *(uint32_u *)&local_8d20[12];
            if (v7 != *(uint32_u *)&local_8d20[8]) {
                v8 = v7;
                v9 = *(uint64_u *)&local_8d20[16];
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (v10 < 3001) {
                    v11 = v7;
                    v9 = (uint64_t)local_8d08;
                } else {
                    v9 = sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
                    v11 = *(uint32_u *)&local_8d20[12];
                }
                if (v11 != 0) {
                    v12 = v11;
                    memcpy(v9, *(uint64_u *)&local_8d20[16], (v12 << 2) + (v12 << 3));
                }
                v13 = *(ptr_u *)&local_8d20[16];
                if (((v13 == NULL) | ((void *)local_8d08 == v13)) == 0) {
                    sub_144d9c130(v13);
                }
                *(uint64_u *)&local_8d20[16] = v9;
                *(uint32_u *)&local_8d20[8] = v10;
                v8 = *(uint32_u *)&local_8d20[12];
            }
            *(uint32_u *)&local_8d20[12] = v8 + 1;
            v14 = v9 + (uint64_t)(uint32_t)v8 * 12;
            *(uint32_u *)v14 = v4;
            *(uint64_u *)(v14 + 4) = v_shuffle32x4(v6, v6, 1, 0, 2, 3);
        continue_b13:
            sub_144eaa760(local_8d30);
            v1 = *(ptr_u *)local_8d30;
            v15 = *(uint32_u *)&local_8d30[8];
            v3 = v15;
        } while (((v15 != -1) | (v1 != NULL)) != 0);
    }
    v16 = a1->f0x54_32;
    if (v16 != 0) {
        v17 = (struct s_143e5d220_34 *)a1->f0x58_64;
        *(ptr_u *)&local_8d54[12] = (void *)v17 + ((uint64_t)v16 << 3);
        do {
            *(ptr_u *)&local_8d54[4] = v17;
            local_8d5c = (uint32_t)sub_143e5d170(v17->f0x4_8);
            v18 = *(uint32_u *)&local_8d20[12];
            if (v18 == 0) goto continue_b51;
            v19 = *(ptr_u *)&local_8d20[16];
            *(ptr_u *)&local_8d54[20] = v19 + (uint64_t)v18 * 12;
            v20 = *(uint32_u *)*(uint64_u *)&local_8d54[4];
            local_8d60 = v20;
            do {
                if ((*(uint32_u *)(v19 + 8) & local_8d5c) == 0 || *(uint32_u *)(v19 + 4) != local_8d60) goto L_b50;
                v21 = *(uint32_u *)v19;
                *(ptr_u *)&local_8d54[28] = v19;
                local_8d64 = v21;
                v22 = v21 & 0x3fffff;
                v23 = v22 == 0x3fffff;
                v24 = v23 ? 0xffffffff : v22;
                local_8d71 = v22 != 0x3fffff;
                v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = (uint8_t)v27 & 0x7f;
                local_8d58 = v27 >> 7;
                local_8d68 = ((uint64_t)v27 & 0xffffffffffffff00) | v28;
                for (;;) {
                    v29 = a1->f0x60_32;
                    local_8d70 = a1->f0x68_64;
                    v30 = v29 == 0;
                    if (v30) {
                        v31 = 0;
                    } else {
                        v32 = v29 - 1;
                        v33 = v32 & local_8d58;
                        for (;;) {
                            v34 = local_8d70 + (uint64_t)v33 * 80;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v36 != 0), 1)) {
                                v37 = (uint16_t)v36;
                                do {
                                    v38 = *(uint32_u *)(v34 + ((uint64_t)ctz32(v37) << 2) + 16) & 0x3fffff;
                                    if ((uint8_t)(v38 != 0x3fffff ? (uint32_t)((v22 == v38) & local_8d71) : (uint32_t)v23) != 0) goto L_b50;
                                    v39 = (v37 - 1) & v37;
                                    v37 = v39;
                                } while (v37 != 0);
                            }
                            v40 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            if (v40 == 0) goto continue_143e5d566;
                            v41 = a1->f0x64_32;
                            if (v41 == v29 * 1392 / 100) {
                                v31 = v41;
                                break;
                            }
                            v42 = ctz32(v40);
                            v43 = (v33 << 4) | v42;
                            *(uint8_t *)(v34 + v42) = local_8d68;
                            a1->f0x64_32 = a1->f0x64_32 + 1;
                            v44 = (void *)a1->f0x68_64;
                            v45 = a1->f0x60_32 << 4;
                            if (v43 == v45) {
                                v46 = v43;
                            } else {
                                v46 = v43;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
                                    v47 = v46 + 1;
                                    if (v45 == v47) {
                                        v46 = v45;
                                        break;
                                    }
                                    v46 = v47;
                                }
                            }
                            *(uint32_u *)(v44 + (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2) + 16) = local_8d64;
                            goto L_b50;
                        continue_143e5d566:
                            v33 = (v33 + 1) & v32;
                        }
                    }
                    v48 = v31 << 1;
                    v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
                    v50 = (v49 >> 1) | v49;
                    v51 = (v50 >> 2) | v50;
                    v52 = (v51 >> 4) | v51;
                    v53 = (v52 >> 8) | v52;
                    v54 = ((v53 >> 16) | v53) + 1;
                    v55 = (v54 & 0xfffffffffffffff0) * 5;
                    v56 = sub_144d9c140(16, v55);
                    a1->f0x68_64 = v56;
                    a1->f0x60_32 = (uint32_t)(v54 >> 4);
                    v57 = 0;
                    do {
                        *(uint64_u *)(v56 + v57) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
                        v57 = v57 + 80;
                    } while (v55 != v57);
                    v19 = *(ptr_u *)&local_8d54[28];
                    if (!v30) {
                        v58 = (void *)local_8d70;
                        v59 = (uint64_t)v29 * 80 + (uint64_t)v58;
                        do {
                            v60 = 0;
                            do {
                                v61 = v58 + v60;
                                if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b42;
                                v62 = (uint64_t)v58 + (v60 << 2) + 16;
                                v63 = *(uint32_u *)v62 & 0x3fffff;
                                v64 = v63 == 0x3fffff ? 0xffffffff : v63;
                                v65 = a1->f0x60_32 - 1;
                                v66 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
                                v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                                v68 = (v67 >> 16) ^ v67;
                                v69 = (void *)a1->f0x68_64;
                                v70 = (v68 >> 7) & v65;
                                v71 = v70 * 80;
                                v72 = v70;
                                for (;;) {
                                    v73 = v69 + v71;
                                    v74 = *(uint128_t *)v73;
                                    v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                    if (v75 != 0) break;
                                    v72 = ((uint32_t)v72 + 1) & v65;
                                    v71 = v72 * 80;
                                }
                                v76 = ctz32(v75);
                                *(uint8_t *)(v73 + v76) = (uint8_t)v68 & 0x7f;
                                *(uint32_u *)(v73 + (v76 << 2) + 16) = *(uint32_u *)v62;
                                *(uint8_t *)v61 = 128;
                            continue_b42:
                                v60 = v60 + 1;
                            } while (v60 != 16);
                            v58 = v58 + 80;
                        } while ((uint64_t)v58 != v59);
                    }
                    v77 = local_8d70;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                }
            L_b50:
                v19 = v19 + 12;
            } while ((uint64_t)v19 != *(uint64_u *)&local_8d54[20]);
        continue_b51:
            v17 = (struct s_143e5d220_34 *)(*(uint64_u *)&local_8d54[4] + 8);
        } while ((uint64_t)v17 != *(uint64_u *)&local_8d54[12]);
    }
    *(uint32_u *)&local_8d20[12] = 0;
    v78 = *(ptr_u *)&local_8d20[16];
    if (((v78 == NULL) | ((void *)local_8d08 == v78)) == 0) {
        sub_144d9c130(v78);
    }
    return;
}

void sub_143e5d800(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11;
    struct s_143e5d800_32 *v4;
    uint64_t v5, v14;
    uint8_t v12, v13;

    v1 = *(uint32_u *)&g_1498e6384;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = (uint32_t)v2;
    v4 = *(ptr_u *)&g_1498e6388;
    v5 = (uint64_t)v1 << 7;
    for (;;) {
        v6 = *(uint128_t *)((void *)v4 + 48);
        v7 = *(uint128_t *)((void *)v4 + 32);
        v8 = *(uint128_t *)((void *)v4 + 64);
        v9 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v11 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
        v12 = v4->f0x74_8;
        v13 = (v12 & 2) == 0;
        a2 = (a2 & 0xffffffffffffff00) | v13;
        if ((((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v4, v11) & v_fcmp_ole32x4(v11, *(uint128_u *)((void *)v4 + 16))) & 7) == 0) & v12) == v13) {
            sub_143e5cf70(v4, a2);
            a2 = __clobbered_rdx;
        }
        v4 = (void *)v4 + 128;
        v14 = v5 - 128;
        if (v5 == 128) break;
        v5 = v14;
    }
    return;
}
