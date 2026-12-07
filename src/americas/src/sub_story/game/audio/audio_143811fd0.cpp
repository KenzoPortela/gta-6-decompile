#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143811fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb440.h"
#include "americas/src/sub_story/game/peds/peds_1437e5810.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/audio/audio_143812ec0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/game/frontend/frontend_1455bdc10.h"

void sub_143811fd0(uint32_t a1)
{
    struct s_143811fd0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v23, v30, v31, v32;
    void *v3, *v4, *v10, *v11, *v19, *v20, *v26, *v27;
    uint64_t v5, v6, v12, v13, v21, v22, v28, v29;
    struct s_143811fd0_33 *v8;
    uint32_t v9, v25;
    struct s_143811fd0_34 *v17;
    struct s_143811fd0_35 *v24;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (v1 != NULL) {
        if (a1 == 0) {
            return;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b20;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((struct s_140049890_34 *)(((char *)(v4)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_b20;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b20;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b20;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            sub_143812160(a1); return;
        }
    }
L_b20:
    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (((a1 == 0) | (v17 == NULL)) != 0) {
        return;
    }
    if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
        v18 = v17->f0x14_32;
        if (v18 == 0) {
            return;
        }
        v19 = (void *)v17->f0x18_64;
        v21 = (uint64_t)v18 << 2;
        v20 = *(ptr_u *)&g_14ab83ec0;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)(v19)) + v22);
            v24 = ((struct s_140049890_34 *)(((char *)(v20)) + v23));
            if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) != a1) goto continue_1438120e9;
            if (v24 == NULL || v24->f0x19_8 != 1) {
                return;
            }
            sub_143812230(a1); return;
        continue_1438120e9:
            v22 = v22 + 4;
        } while (v21 != v22);
        return;
    }
    v25 = v17->f0x14_32 - 1;
    if (v25 < 0) {
        return;
    }
    v26 = (void *)v17->f0x18_64;
    v27 = *(ptr_u *)&g_14ab83ec0;
    v28 = 0;
    v29 = (uint32_t)v25;
    do {
        v30 = (uint32_t)(v28 + v29) >> 1;
        v31 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2));
        v24 = ((struct s_140049890_34 *)(((char *)(v27)) + v31));
        v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v24 : (uint64_t)v31) + 32);
        if (v32 == a1) {
            if (v24 == NULL || v24->f0x19_8 != 1) {
                return;
            }
            sub_143812230(a1); return;
        }
        if (v32 > a1) {
            v29 = v30 - 1;
        } else {
            v28 = v30 + 1;
        }
    } while ((int32_t)v28 <= (int32_t)v29);
    return;
}

int32_t sub_143812160(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint64_t local_24;
    uint32_t local_1c;
    uint8_t local_18[12];

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe6890;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_1438121cc;
                    if ((v12 | (v6 << 4)) == -1) goto break_b10;
                    return 0;
                continue_1438121cc:
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    local_24 = 0x100000001;
    *(ptr_u *)local_18 = &local_1c;
    local_1c = a1;
    *(uint32_u *)&local_18[8] = 1;
    v14 = sub_1438123a0(((struct s_14001b020_1 *)(local_18)), a1);
    return v14;
}

void sub_143812230(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v20, v27, v28, v29, v31;
    void *v2, *v7, *v10, *v16, *v17, *v23, *v24;
    uint128_t v4, v8;
    struct s_143812230_32 *v14;
    uint64_t v18, v19, v25, v26;
    struct s_143812230_33 *v21;
    uint32_t v22;
    struct s_143812230_34 *v30;
    uint8_t local_18[12];

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fe6890;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) == a1) {
                        if ((v12 | (v6 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v14 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
        v15 = v14->f0x14_32;
        if (v15 == 0) {
            return;
        }
        v16 = (void *)v14->f0x18_64;
        v17 = *(ptr_u *)&g_14ab83ec0;
        v18 = (uint64_t)v15 << 2;
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(((char *)(v16)) + v19);
            v21 = ((struct s_1404a1f50_33 *)(((char *)(v17)) + v20));
            if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == a1) break;
            v19 = v19 + 4;
            if (__builtin_expect(!!(v18 == v19), 1)) {
                return;
            }
        }
    } else {
        v22 = v14->f0x14_32 - 1;
        if (v22 < 0) {
            return;
        }
        v23 = (void *)v14->f0x18_64;
        v24 = *(ptr_u *)&g_14ab83ec0;
        v25 = 0;
        v26 = (uint32_t)v22;
        for (;;) {
            v27 = (uint32_t)(v25 + v26) >> 1;
            v28 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2));
            v21 = ((struct s_1404a1f50_33 *)(((char *)(v24)) + v28));
            v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
            if (v29 == a1) break;
            if (v29 > a1) {
                v26 = v27 - 1;
            } else {
                v25 = v27 + 1;
            }
            if ((int32_t)v25 > (int32_t)v26) {
                return;
            }
        }
    }
    if (v21 == NULL || v21->f0x19_8 != 1) {
        return;
    }
    v30 = (struct s_143812230_34 *)sub_1403744e0(((void *)(v21->f0x10_64)));
    *(uint64_u *)local_18 = v30->f0x8_64;
    v31 = v30->f0x4_32;
    *(uint32_u *)&local_18[8] = v31;
    sub_1438123a0(((struct s_14001b020_1 *)(local_18)), a1);
    return;
}

int32_t sub_1438123a0(struct s_1438123a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v12, v17, v18, v31, v32, v38, v39, v44, v64, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v80, v86, v93, v101, v102, v103;
    struct s_1438123a0_32 *v2;
    uint32_t v3, v7, v8, v13, v19, v20, v21, v22, v28, v33, v40, v41, v42, v43, v47, v49, v50, v51, v52,
        v53, v56, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v84, v85, v89, v90, v95, v96, v97,
        v98, v99, v100;
    uint8_t v4, v46;
    struct s_1438123a0_33 *v5;
    void *v9, *v10, *v15, *v16, *v23, *v24, *v29, *v30, *v36, *v37, *v48, *v54, *v57, *v78, *v79, *v81,
        *v82, *v83, *v87, *v91, *v92, *v94;
    uint32_t v14, v35;
    struct s_143812ec0_2 *v25;
    struct s_1438123a0_34 *v26;
    struct s_1438123a0_35 *v27, *v34;
    struct s_1438123a0_36 *v45;
    uint128_t v55, v88;
    uint8_t local_508[16];
    uint8_t local_4c2;
    uint8_t local_4c1[9];
    uint8_t local_4b8[32];
    uint8_t local_498[12];
    uint128_t local_488;
    uint64_t local_470;

    v1 = sub_144f97130(16);
    sub_145155b10(((struct s_140038110_0 *)(v1)));
    *(uint128_u *)local_508 = 0;
    *(uint64_u *)&local_4c1[1] = v1;
    sub_1437e5810(((void *)(v1)), 0, 0, 0, *(uint64_u *)local_508, *(uint64_u *)&local_508[8], 0, 33);
    *(uint128_t *)local_4b8 = 0;
    local_470 = 256;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v3 = a1->f0x8_32;
    v4 = (v2 == NULL) | (v3 == 0);
    v5 = (struct s_1438123a0_33 *)((__clobbered_r8 & 0xffffffffffffff00) | v4);
    if (v4 == 0) {
        v1 = a1->f0x0_64;
        v6 = v1 + ((uint64_t)v3 << 2);
        do {
            if (v2 != NULL) {
                v7 = *(uint32_u *)v1;
                if (v7 == 0) goto continue_b12;
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v8 = v2->f0x14_32;
                    if (v8 == 0) goto continue_b12;
                    v9 = (void *)v2->f0x18_64;
                    v10 = *(ptr_u *)&g_14ab83ec0;
                    v11 = (uint64_t)v8 << 2;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)(((char *)(v9)) + v12);
                        v5 = ((struct class_1463e2310 *)(((char *)(v10)) + v13));
                        if (*(uint32_u *)((v13 != 0 ? (uint64_t)v5 : (uint64_t)v13) + 32) == v7) break;
                        v12 = v12 + 4;
                        if (v11 == v12) goto continue_b12;
                    }
                } else {
                    v14 = v2->f0x14_32 - 1;
                    if (v14 < 0) goto continue_b12;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v15 = (void *)v2->f0x18_64;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                        v5 = ((struct class_1463e2310 *)(((char *)(v16)) + v20));
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v5 : (uint64_t)v20) + 32);
                        if (v21 == v7) break;
                        if (v21 > v7) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto continue_b12;
                    }
                }
                if (v5 != NULL && v5->f0x19_8 == 1) {
                    sub_143812a30(((struct s_140003fc0_0 *)(local_4b8)), ((struct s_140001550_33 *)(&local_470)), v5, 0);
                    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v5 = (struct s_1438123a0_33 *)__clobbered_r8;
                }
            }
        continue_b12:
            v1 = v1 + 4;
        } while (v1 != v6);
        v22 = *(uint32_u *)&local_4b8[4];
        if (v22 != 0) {
            v23 = *(ptr_u *)&local_4b8[8];
            v24 = ((char *)(v23)) + ((uint64_t)v22 << 3);
            do {
                v25 = ((struct class_1463e2310 *)(*(ptr_u *)v23));
                v26 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a8));
                local_488 = 0;
                local_4c2 = 0;
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
                        v28 = v26->f0x14_32;
                        if (v28 == 0) {
                            v27 = NULL;
                            goto continue_b45;
                        }
                        v29 = (void *)v26->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = (uint64_t)v28 << 2;
                        v32 = 0;
                        for (;;) {
                            v33 = *(uint32_u *)(((char *)(v29)) + v32);
                            v34 = ((struct s_140049890_34 *)(((char *)(v30)) + v33));
                            if (*(uint32_u *)((v33 != 0 ? (uint64_t)v34 : (uint64_t)v33) + 32) == 0xe4df46d5) break;
                            v32 = v32 + 4;
                            if (__builtin_expect(!!(v31 == v32), 1)) {
                                v27 = NULL;
                                goto continue_b45;
                            }
                        }
                    } else {
                        v35 = v26->f0x14_32 - 1;
                        if (v35 < 0) {
                            v27 = NULL;
                            goto continue_b45;
                        }
                        v36 = (void *)v26->f0x18_64;
                        v37 = *(ptr_u *)&g_14ab83ec0;
                        v38 = 0;
                        v39 = (uint32_t)v35;
                        for (;;) {
                            v40 = (uint32_t)(v38 + v39) >> 1;
                            v41 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 2));
                            v34 = ((struct s_140049890_34 *)(((char *)(v37)) + v41));
                            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v34 : (uint64_t)v41) + 32);
                            if (v42 == 0xe4df46d5) break;
                            if (v42 > 0xe4df46d5) {
                                v39 = v40 - 1;
                            } else {
                                v38 = v40 + 1;
                            }
                            if ((int32_t)v38 > (int32_t)v39) {
                                v27 = NULL;
                                goto continue_b45;
                            }
                        }
                    }
                    if (v34 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = v34->f0x19_8 == 0 ? NULL : v34;
                    }
                }
            continue_b45:
                v43 = *(uint32_u *)&local_4b8[4];
                v44 = *(uint64_u *)&local_4c1[1];
                *(uint64_u *)local_498 = *(uint64_u *)&local_4b8[8];
                *(uint32_u *)&local_498[8] = v43;
                sub_143812ec0(0, ((uint64_t)(local_498)), v25, v44, ((uint64_t)(v27)), ((uint64_t)(&local_488)), 0, 1, ((uint64_t)(&local_4c2)), 0, ((uint64_t)(local_4c1)));
                v23 = ((char *)(v23)) + 8;
            } while (v23 != v24);
            v5 = (struct s_1438123a0_33 *)__clobbered_r8;
            v1 = (uint64_t)&local_488;
        }
    }
    v45 = ((struct s_140275110_33 *)(*(ptr_u *)*(uint64_u *)&local_4c1[1]));
    if (v45->f0xc_32 != 0 || v45->f0x1c_32 != 0) {
        v45->f0xbc_32 = 0;
        sub_14101a760(v45, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 1);
        v46 = (uint8_t)a2 & 0x7f;
        *(uint32_u *)&local_4b8[28] = a2 >> 7;
        *(uint32_u *)&local_4b8[24] = ((uint64_t)a2 & 0xffffffffffffff00) | v46;
        for (;;) {
            v47 = *(uint32_u *)&g_148fe6888;
            v48 = *(ptr_u *)&g_148fe6890;
            if (__builtin_expect(!!(v47 == 0), 0)) {
                v49 = 0;
                v50 = 0;
            } else {
                v51 = v47 - 1;
                v52 = *(uint32_u *)&local_4b8[28];
                for (;;) {
                    v53 = v52 & v51;
                    v54 = ((char *)(v48)) + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = ((char *)(v54)) + 16;
                        v58 = (uint16_t)v56;
                        do {
                            v59 = ctz32(v58);
                            v1 = v59 << 4;
                            if (*(uint32_u *)(((char *)(v57)) + v1) != a2) goto continue_143812743;
                            v60 = v47 << 4;
                            v61 = (v1 & 0xffffffffffffff00) | 1;
                            v62 = v59 | (v53 << 4);
                            if (v62 == v60) goto L_b87;
                            v63 = v60 - 1;
                            v64 = v62;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)((uint32_t)v64 >> 4) * 272 + ((uint32_t)v64 & 0xf)))) goto L_b87;
                                if (v63 == (uint32_t)v64) goto L_b87;
                                v64 = (uint32_t)(v64 + 1);
                            }
                        continue_143812743:
                            v65 = (v58 - 1) & v58;
                            v58 = v65;
                        } while (v58 != 0);
                    }
                    v66 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v66 != 0) break;
                    v52 = v53 + 1;
                }
                v67 = *(uint32_u *)&g_148fe688c;
                if (v67 != v47 * 1392 / 100) break;
                v49 = v67;
                v50 = v47;
            }
            v68 = v49 << 1;
            v1 = v50;
            v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
            v70 = (v69 >> 1) | v69;
            v71 = (v70 >> 2) | v70;
            v72 = (v71 >> 4) | v71;
            v73 = (v72 >> 8) | v72;
            v74 = ((v73 >> 16) | v73) + 1;
            v75 = (v74 >> 4) * 272;
            v76 = sub_144d9c140(16, v75);
            *(uint64_u *)&g_148fe6890 = v76;
            *(uint32_u *)&g_148fe6888 = (uint32_t)(v74 >> 4);
            v77 = 0;
            do {
                *(uint64_u *)(v76 + v77) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v76 + v77))) + 8) = 0x8080808080808080;
                v77 = v77 + 272;
            } while (v75 != v77);
            if (v50 != 0) {
                v1 = v1 * 272 + (uint64_t)v48;
                v78 = v48;
                do {
                    v79 = ((char *)(v78)) + 16;
                    v80 = 0;
                    do {
                        v81 = ((char *)(v78)) + v80;
                        if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b70;
                        v82 = *(ptr_u *)&g_148fe6890;
                        v83 = ((char *)(v79)) + (v80 << 4);
                        v84 = *(uint32_u *)v83;
                        v85 = *(uint32_u *)&g_148fe6888 - 1;
                        v86 = (v84 >> 7) & v85;
                        for (;;) {
                            v87 = ((char *)(v82)) + v86 * 272;
                            v88 = *(uint128_t *)v87;
                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                            if (v89 != 0) break;
                            v86 = ((uint32_t)v86 + 1) & v85;
                        }
                        v90 = ctz32(v89);
                        *(uint8_t *)(((char *)(v87)) + v90) = (uint8_t)v84 & 0x7f;
                        v91 = ((char *)(v87)) + (v90 << 4);
                        *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)v83;
                        v92 = ((char *)(v83)) + 8;
                        *(uint64_u *)v92 = 0;
                        v93 = *(uint64_u *)v92;
                        *(uint64_u *)(((char *)(v91)) + 24) = v93;
                        *(uint8_t *)v81 = 128;
                        v94 = *(ptr_u *)v92;
                        if (v94 != NULL) {
                            sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)v94)));
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 16);
                        }
                    continue_b70:
                        v80 = v80 + 1;
                    } while (v80 != 16);
                    v78 = ((char *)(v78)) + 272;
                } while ((uint64_t)v78 != v1);
            }
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
        }
        v95 = ctz32(v66);
        v96 = v47 << 4;
        v97 = (v53 << 4) | v95;
        *(uint8_t *)(((char *)(v54)) + v95) = *(uint32_u *)&local_4b8[24];
        *(uint32_u *)&g_148fe688c = v67 + 1;
        if (v97 == v96) {
            v98 = v96;
        } else {
            v99 = v97;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) {
                    v98 = v99;
                    goto L_b86;
                }
                v100 = v99 + 1;
                v99 = v100;
            } while (v96 != v99);
            v98 = v96;
        }
    L_b86:
        v101 = *(uint64_u *)&local_4c1[1];
        v102 = ((v98 & 0xf) << 4) + ((uint64_t)v48 + (uint64_t)(v98 >> 4) * 272);
        *(uint32_u *)(v102 + 16) = a2;
        *(uint64_u *)(v102 + 24) = v101;
        v61 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        sub_145224170(v45);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(*(uint64_u *)&local_4c1[1], 16);
        v61 = 0;
    }
L_b87:
    *(uint32_u *)&local_4b8[4] = 0;
    v103 = *(uint64_u *)&local_4b8[8];
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    return v61;
}

void sub_143812a30(struct s_143812a30_0 *a1, struct s_143812a30_1 *a2, struct s_144e682e0_0 *a3, struct s_143812a30_3 *a4)
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v16, v23, v24, v25, v27, v30, v33, v35, v42, v43, v48, v55,
        v56, v57;
    uint64_t v2, v6, v14, v15, v21, v22, v26, v31, v32, v36, v37, v46, v47, v53, v54;
    void *v3, *v12, *v13, *v19, *v20, *v44, *v45, *v51, *v52;
    struct s_143812a30_36 *v9;
    struct s_143812a30_37 *v17;
    uint32_t v18, v38, v50;
    uint8_t v28;
    struct s_143812a30_43 *v29;
    struct s_143812a30_40 *v34;
    uint64_t v39;
    struct s_143812a30_33 *v40;
    struct s_143812a30_34 *v41;
    struct s_143812a30_35 *v49;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[16];
    uint8_t local_bc[12];
    uint8_t local_b0[40];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_78))) == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        for (;;) {
            for (;;) {
            continue_b27:
                if (__builtin_expect(!!((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_b0))) == 0), 0)) {
                    v1 = a1->f0x4_32;
                    if (v1 != a1->f0x0_32) {
                        v2 = v1;
                        v3 = (void *)a1->f0x8_64;
                    } else {
                        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
                        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
                        v5 = a1->f0x4_32;
                        if (__builtin_expect(!!(v5 != 0), 0)) {
                            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 3);
                        }
                        v6 = a1->f0x8_64;
                        if (__builtin_expect(!!(v6 != 0), 0)) {
                            sub_144d9c130(v6);
                        }
                        a1->f0x8_64 = (uint64_t)v3;
                        a1->f0x0_32 = v4;
                        v2 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v2 + 1;
                    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
                    return;
                }
                v7 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (v7 != 5) {
                    if (__builtin_expect(!!(v7 == 2), 1)) {
                        sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), &local_d0);
                        v8 = a2->f0x4_32;
                        a2->f0x4_32 = v8 + 1;
                        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v8 << 2) + 8) = local_d0;
                        continue;
                    }
                    if (v7 != 0) continue;
                }
                sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_cc);
                v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (v9 == NULL) continue;
                v10 = *(uint32_u *)local_cc;
                if (v10 == 0) continue;
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v11 = v9->f0x14_32;
                    if (v11 == 0) continue;
                    v12 = (void *)v9->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = (uint64_t)v11 << 2;
                    v15 = 0;
                    for (;;) {
                        v16 = *(uint32_u *)(((char *)(v12)) + v15);
                        v17 = ((struct class_1463e2310 *)(((char *)(v13)) + v16));
                        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                        v15 = v15 + 4;
                        if (v14 == v15) goto continue_b27;
                    }
                } else {
                    v18 = v9->f0x14_32 - 1;
                    if (v18 < 0) continue;
                    v19 = (void *)v9->f0x18_64;
                    v20 = *(ptr_u *)&g_14ab83ec0;
                    v21 = 0;
                    v22 = (uint32_t)v18;
                    for (;;) {
                        v23 = (uint32_t)(v21 + v22) >> 1;
                        v24 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                        v17 = ((struct class_1463e2310 *)(((char *)(v20)) + v24));
                        v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                        if (v25 == v10) break;
                        if (v25 > v10) {
                            v22 = v23 - 1;
                        } else {
                            v21 = v23 + 1;
                        }
                        if ((int32_t)v21 > (int32_t)v22) goto continue_b27;
                    }
                }
                if (v17 == NULL || v17->f0x19_8 != 1) continue;
                v26 = sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (a4 == NULL) {
                    sub_143812a30(a1, a2, v17, a4);
                } else if ((uint32_t)v26 != 5) {
                    sub_143812a30(a1, a2, v17, a4);
                } else {
                    sub_140019da0(*(uint32_u *)(v17->f0x10_64 + 12), &local_d4);
                    sub_143d1ed80(a4->f0x304_32, ((void *)(a4->f0x308_64)), &local_d0, local_d4);
                    *(ptr_u *)&local_bc[4] = a1;
                    v27 = local_d0;
                    *(ptr_u *)&local_cc[4] = a4;
                    if (v27 == 0) {
                        v28 = 0;
                    } else {
                        sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), &local_d8);
                        if (v27 != local_d8) {
                            v29 = (struct s_143812a30_43 *)a4->f0x290_64;
                            v28 = 1;
                            if (v29 != NULL) {
                                v30 = v29->f0xc_32;
                                if (v30 != 0) {
                                    v31 = ((uint64_t)v30 << 3) - 8;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v29)) + v32 + 16) + 32);
                                        v28 = v33 != v27;
                                        if (v33 == v27) break;
                                        if (v31 == v32) break;
                                        v32 = v32 + 8;
                                    }
                                }
                            }
                        } else {
                            v28 = 0;
                        }
                    }
                    v34 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)&local_cc[4] + 648)));
                    if (v34 != NULL) {
                        v35 = v34->f0xc_32;
                        if (v35 != 0) {
                            v36 = (uint64_t)v35 << 3;
                            *(uint32_u *)&local_cc[12] = *(uint32_u *)(v17->f0x10_64 + 12);
                            v37 = 0;
                            do {
                                sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v34)) + v37 + 16) + 16) + 12), &local_d8);
                                sub_140019da0(*(uint32_u *)&local_cc[12], local_bc);
                                if (local_d8 == *(uint32_u *)local_bc) goto break_143812e0f;
                                v37 = v37 + 8;
                            } while (v36 != v37);
                        }
                    }
                    a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_bc[4]));
                    a4 = ((struct s_140300240_0 *)(*(ptr_u *)&local_cc[4]));
                    if (v28 == 0) {
                        sub_143812a30(a1, a2, v17, a4);
                    }
                }
            }
        break_143812e0f:
            a4 = ((struct s_140300240_0 *)(*(ptr_u *)&local_cc[4]));
            a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_bc[4]));
        }
    } else {
        v38 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v38 < 0) {
            return;
        }
        v39 = (uint32_t)v38;
        for (;;) {
            v40 = (struct s_143812a30_33 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v41 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v41 == NULL) goto continue_b23;
            v42 = *(uint32_u *)(v40->f0x8_64 + (v39 << 2));
            if (v42 == 0) goto continue_b23;
            if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                v43 = v41->f0x14_32;
                if (v43 == 0) goto continue_b23;
                v44 = (void *)v41->f0x18_64;
                v45 = *(ptr_u *)&g_14ab83ec0;
                v46 = (uint64_t)v43 << 2;
                v47 = 0;
                for (;;) {
                    v48 = *(uint32_u *)(((char *)(v44)) + v47);
                    v49 = ((struct class_1463e2310 *)(((char *)(v45)) + v48));
                    if (*(uint32_u *)((v48 != 0 ? (uint64_t)v49 : (uint64_t)v48) + 32) == v42) break;
                    v47 = v47 + 4;
                    if (v46 == v47) goto continue_b23;
                }
            } else {
                v50 = v41->f0x14_32 - 1;
                if (v50 < 0) goto continue_b23;
                v51 = (void *)v41->f0x18_64;
                v52 = *(ptr_u *)&g_14ab83ec0;
                v53 = 0;
                v54 = (uint32_t)v50;
                for (;;) {
                    v55 = (uint32_t)(v53 + v54) >> 1;
                    v56 = *(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 2));
                    v49 = ((struct class_1463e2310 *)(((char *)(v52)) + v56));
                    v57 = *(uint32_u *)((v56 != 0 ? (uint64_t)v49 : (uint64_t)v56) + 32);
                    if (v57 == v42) break;
                    if (v57 > v42) {
                        v54 = v55 - 1;
                    } else {
                        v53 = v55 + 1;
                    }
                    if ((int32_t)v53 > (int32_t)v54) goto continue_b23;
                }
            }
            if (v49 != NULL && v49->f0x19_8 == 1) {
                sub_143812a30(a1, a2, v49, a4);
            }
        continue_b23:
            if (v39 > 0) {
                v39 = v39 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
