#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/physics/physics_140651d90.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0d840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed70.h"
#include "americas/src/sub_story/game/stats/stats_145eb8150.h"

int8_t sub_142655480(void)
{
    sub_142656f00();
    return 1;
}

int8_t sub_142655490(void)
{
    sub_142656c40();
    return 1;
}

int8_t sub_1426554a0(void)
{
    sub_142655b00();
    return 1;
}

int8_t sub_1426554b0(void)
{
    sub_1426554c0();
    return 1;
}

void sub_1426554c0(void)
{
    uint32_t v1, v2, v7, v11, v13, v18, v20, v29, v40, v41, v42, v43, v46, v58, v59, v62, v63, v69, v71,
        v73;
    bool v3, v70, v75, v79;
    uint16_t v4, v5, v6, v9, v10, v14, v16, v22, v24, v38;
    uint64_t v8, v15, v17, v21, v27, v35, v44, v45, v48, v49, v50, v51, v54, v55, v56, v60, v64, v65,
        v68;
    void *v12, *v19, *v23, *v25, *v26, *v28, *v30, *v32, *v33, *v34, *v36, *v37, *v39, *v47, *v52, *v53,
        *v57, *v61, *v66, *v67;
    uint8_t v31;
    int64_t v72, v74, v76, v77, v78;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d488a;
            v5 = *(uint16_u *)&g_1476d47dc;
            v6 = v4 + 100;
            v7 = v6 >= v5 ? (uint32_t)v5 : (uint32_t)v6;
            if (v7 <= v4) {
                v8 = v4;
            } else {
                v9 = *(uint16_u *)&g_1476d488c;
                v10 = v9 + 100;
                v11 = v10 >= v5 ? (uint32_t)v5 : (uint32_t)v10;
                v8 = v4;
                v12 = *(ptr_u *)&g_1476d4840;
                v13 = v9;
                for (;;) {
                    if (*(uint16_u *)(v12 + ((uint64_t)(uint16_t)v8 << 1)) == 0xffff) {
                        v14 = (uint16_t)v8 >= (uint16_t)v13 ? (uint32_t)(v8 + 1) : v13;
                        *(uint16_u *)&g_1476d488c = v14;
                        if (v14 >= (uint16_t)v11) break;
                        v15 = v14;
                        for (;;) {
                            v16 = *(uint16_u *)(v12 + (v15 << 1));
                            if (v16 != 0xffff) break;
                            v15 = v15 + 1;
                            *(uint16_u *)&g_1476d488c = v15;
                            if (v11 == v15) goto break_b31;
                        }
                        v17 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + ((uint64_t)v16 << 3));
                        local_40 = v17;
                        sub_142655940(local_58, &local_40);
                        v18 = *(uint32_u *)&local_58[12];
                        v19 = *(ptr_u *)local_58;
                        v20 = v18 & 0xf;
                        v21 = v18 >> 4;
                        if (*(uint8_t *)&local_58[16] == 1) {
                            *(uint64_u *)(v19 + v21 * 272 + (v20 << 4) + 16) = v17;
                        }
                        *(uint16_u *)(v19 + v21 * 272 + (v20 << 4) + 26) = v8;
                        v22 = *(uint16_u *)&g_1476d488c;
                        v23 = *(ptr_u *)&g_1476d47e0;
                        v24 = *(uint16_u *)&g_1476d488a;
                        v25 = v23 + (uint64_t)v22 * 24;
                        v26 = v23 + (uint64_t)v24 * 24;
                        v27 = *(uint64_u *)v26;
                        v28 = v26 + 16;
                        v29 = *(uint32_u *)v28;
                        v30 = v26 + 20;
                        v31 = *(uint8_t *)v30;
                        *(uint64_u *)v26 = *(uint64_u *)v25;
                        v32 = v25 + 16;
                        *(uint32_u *)v28 = *(uint32_u *)v32;
                        v33 = v25 + 20;
                        *(uint8_t *)v30 = *(uint8_t *)v33;
                        *(uint64_u *)v25 = v27;
                        v34 = v26 + 8;
                        v35 = *(uint64_u *)v34;
                        v36 = v25 + 8;
                        *(uint64_u *)v34 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v35;
                        *(uint32_u *)v32 = v29;
                        *(uint8_t *)v33 = v31;
                        v12 = *(ptr_u *)&g_1476d4840;
                        v37 = v12 + ((uint64_t)v24 << 1);
                        v38 = *(uint16_u *)v37;
                        v39 = v12 + ((uint64_t)v22 << 1);
                        *(uint16_u *)v37 = *(uint16_u *)v39;
                        *(uint16_u *)v39 = v38;
                        v40 = (uint32_t)v24 + 1;
                        v41 = (uint32_t)v22 + 1;
                        *(uint16_u *)&g_1476d488a = v40;
                        *(uint16_u *)&g_1476d488c = v41;
                        v8 = v40;
                        v13 = v41;
                    } else {
                        v42 = (uint32_t)v8 + 1;
                        *(uint16_u *)&g_1476d488a = v42;
                        v8 = v42;
                    }
                    if (v7 <= (uint16_t)v8) break;
                }
            }
        break_b31:
            if ((uint16_t)v8 != v5) {
                if (*(uint16_u *)&g_1476d488c != v5) {
                    sub_140465670(&g_14a9ec910); return;
                }
                v43 = *(uint32_u *)&g_1476d47dc;
                v44 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v45 = (uint64_t)((uint32_t)(uint16_t)v8 << 3) * 3;
                if (v5 == v43) {
                    v46 = v5;
                } else {
                    v47 = *(ptr_u *)&g_1476d47e0;
                    v48 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4) - v44;
                    v49 = v44 + (uint64_t)v47 + 20;
                    v50 = v45 + (uint64_t)v47 + 20;
                    v51 = 0;
                    do {
                        v52 = (void *)(v49 + v51);
                        v53 = (void *)(v50 + v51);
                        *(uint64_u *)(v53 - 20) = *(uint64_u *)(v52 - 20);
                        *(uint64_u *)(v53 - 12) = *(uint64_u *)(v52 - 12);
                        *(uint32_u *)(v53 - 4) = *(uint32_u *)(v52 - 4);
                        *(uint8_t *)v53 = *(uint8_t *)v52;
                        v51 = v51 + 24;
                    } while (v48 != v51);
                    v46 = *(uint32_u *)&g_1476d47dc;
                }
                v54 = (uint64_t)v5 << 1;
                v55 = (uint64_t)(uint16_t)v8 << 1;
                v56 = *(uint32_u *)&g_1476d483c;
                *(uint32_u *)&g_1476d47dc = (uint32_t)((v44 - v45) >> 3) * 0x55555555 + v46;
                v57 = *(ptr_u *)&g_1476d4840;
                memmove(v57 + v55, v57 + v54, (v56 - v5) << 1);
                v58 = *(uint32_u *)&g_1476d47d8;
                *(uint32_u *)&g_1476d483c = *(uint32_u *)&g_1476d483c - (uint32_t)((v54 - v55) >> 1);
                if (v58 != 0) {
                    v59 = *(uint32_u *)&g_1476d47dc;
                    if (v58 > v59) {
                        if (v59 != 0) {
                            v60 = sub_144d9c140(8, ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4));
                            v61 = *(ptr_u *)&g_1476d47e0;
                            v62 = *(uint32_u *)&g_1476d47dc;
                            if (v62 == 0) {
                                v63 = v59;
                            } else {
                                v64 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
                                v65 = 0;
                                do {
                                    v66 = (void *)(v60 + v65);
                                    if (v66 != NULL) {
                                        v67 = v61 + v65;
                                        *(uint64_u *)v66 = *(uint64_u *)v67;
                                        *(uint64_u *)(v66 + 8) = *(uint64_u *)(v67 + 8);
                                        *(uint32_u *)(v66 + 16) = *(uint32_u *)(v67 + 16);
                                        *(uint8_t *)(v66 + 20) = *(uint8_t *)(v67 + 20);
                                    }
                                    v65 = v65 + 24;
                                } while (v64 != v65);
                                v61 = *(ptr_u *)&g_1476d47e0;
                                v63 = v59;
                            }
                        } else {
                            v61 = *(ptr_u *)&g_1476d47e0;
                            v60 = 0;
                            v63 = 0;
                        }
                        if (v61 != NULL) {
                            sub_144d9c130(v61);
                        }
                        *(uint64_u *)&g_1476d47e0 = v60;
                        *(uint32_u *)&g_1476d47d8 = v63;
                    }
                }
                sub_1457dabb0(&g_1476d4838);
            }
            *(uint16_u *)&g_1476d488a = 0xffff;
            *(uint16_u *)&g_1476d488c = 0;
            sub_140465670(&g_14a9ec910); return;
        }
        v68 = v1;
        v69 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v70 = v1 == v69;
        if (v1 != v69) {
            v1 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v71 != 0) {
            v72 = *(uint64_u *)&g_14a9ec920;
            v73 = v71;
            for (;;) {
                if (v72 < 4294967296) {
                    pause();
                    v72 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v74 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                    v75 = v72 == v74;
                    v76 = v75 ? v72 : v74;
                    if (v72 == v76) goto L_b17;
                    v72 = v76;
                }
                if (v73 == 1) break;
                v73 = v73 - 1;
            }
        }
        v77 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_58 = v77;
            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_58) != 0) goto L_b17;
            }
            v78 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
            v79 = v77 == v78;
            v77 = v79 ? v77 : v78;
        } while (*(uint64_u *)local_58 != (uint64_t)v77);
    L_b17:
        v1 = v68;
    }
}

void sub_142655940(struct s_142655940_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_14a9ec900;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = *(ptr_u *)&g_14a9ec908;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (v15 << 4)) != v2) goto continue_1426559fd;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b24;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b24:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1426559fd:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_14a9ec904;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b10;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            *(uint32_u *)&g_14a9ec904 = *(uint32_u *)&g_14a9ec904 + 1;
            v26 = (v9 << 4) | v25;
            v27 = *(ptr_u *)&g_14a9ec908;
            v28 = *(uint32_u *)&g_14a9ec900 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a1->f0x0_64 = (uint64_t)v27;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v29;
            a1->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b10:
        sub_145cbed70(v24 << 1);
    }
    return;
}

void sub_142655b00(void)
{
    void *v1, *v22, *v23, *v29, *v31, *v46, *v47, *v48, *v49, *v51, *v54, *v60, *v61, *v62, *v64, *v65,
        *v67, *v69, *v72, *v73;
    uint32_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v18, v19, v21, v24, v25, v26, v27, v33, v34,
        v35, v36, v42, v52, v53, v57, v58, v76, v78, v80;
    uint64_t v6, v9, v17, v28, v30, v38, v39, v40, v41, v43, v44, v45, v50, v55, v59, v63, v66, v68, v70,
        v71, v74, v75;
    struct s_142655b00_32 *v7;
    struct s_142655b00_33 *v10;
    bool v16, v20, v77, v82, v86;
    uint128_t v32, v56;
    struct s_142655b00_34 *v37;
    int64_t v79, v81, v83, v84, v85;
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_1476d4820;
    *(uint32_u *)&g_1476d4898 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_1476d4818;
    v3 = v2 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 != (uint64_t)(v2 & 0xfffffff) * 656) {
        v7 = v1 + (v6 + 16);
        do {
            v8 = v7->f0x8_32;
            if (v7->f0x14_32 == 0) {
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto L_b17;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto L_b17;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto L_b17;
                v12 = v11;
            } else {
                if (v8 == 0x1ffff) goto L_b17;
                v10 = *(ptr_u *)&g_14a9ec8f0;
                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((v8 ^ v13) >= 0x20000) goto L_b17;
                v12 = v13;
            }
            v14 = v10->f0x30_32;
            if ((v12 & v14) != v14 || v10->f0x0_64 == 0) {
            L_b17:
                sub_1426561b0(v7->f0x0_64);
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b26;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 656 + (v15 & 0xf)))) goto continue_b26;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b26:
            v17 = (uint64_t)(v15 >> 4) * 656 + (uint64_t)v1 + (uint64_t)(v15 & 0xf) * 40;
            v7 = (struct s_142655b00_32 *)(v17 + 16);
            v4 = v15;
        } while (v17 != (uint64_t)(*(uint32_u *)&g_1476d4818 & 0xfffffff) * 656 + *(uint64_u *)&g_1476d4820);
    }
    v18 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v18 & 0x10000ff) == 0) {
            v19 = atomic_cas32((uint64_t)&g_14a9ec910, v18, v18 | 0x1000000);
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                continue;
            }
            v21 = *(uint32_u *)&g_1476d482c;
            if (v21 == 0) {
                *(uint32_u *)&g_1476d482c = 0;
                sub_140465670(&g_14a9ec910); return;
            }
            v22 = *(ptr_u *)&g_1476d4830;
            v23 = v22 + ((uint64_t)v21 << 3);
            *(ptr_u *)&local_58[8] = v23;
            do {
                v24 = (uint32_t)sub_145eb8150(*(uint64_u *)v22);
                if (v24 == -1) goto continue_b83;
                *(ptr_u *)&local_58[16] = v22;
                v25 = v24 >> 4;
                v26 = v25;
                v27 = v24 & 0xf;
                for (;;) {
                    v28 = v25;
                    v29 = *(ptr_u *)&g_1476d4820;
                    v30 = v28 * 656;
                    v31 = v29 + v30;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    v34 = v33 == 0 ? 16 : ctz32(v33);
                    if (v25 != v26) {
                        if (v34 == 0) break;
                        v35 = *(uint32_u *)&g_1476d4818;
                        v36 = v35 - 1;
                        v37 = v31 + 16;
                        v38 = 0;
                        while ((v39 = v37->f0x0_64, v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd, v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53, v42 = (((uint32_t)(v41 >> 33) ^ (uint32_t)v41) >> 7) & v36, v26 - v42 + (v26 < v42 ? v35 : 0) > (v25 < v42 ? v35 : 0) + (v25 - v42))) {
                            v38 = v38 + 1;
                            if (v34 == v38) {
                                v43 = v34;
                                goto L_b75;
                            }
                            v37 = (void *)v37 + 40;
                        }
                        v44 = v27;
                        v45 = (uint64_t)v26 * 656 + (uint64_t)v29;
                        *(uint8_t *)(v44 + v45) = *(uint8_t *)(v31 + v38);
                        v46 = (void *)(v45 + v44 * 40);
                        v47 = v46 + 16;
                        *(uint64_u *)v47 = v37->f0x0_64;
                        *(uint32_u *)(v46 + 24) = v37->f0x8_32;
                        if (v37 != v47) {
                            v48 = v46 + 36;
                            *(uint32_u *)v48 = 0;
                            v49 = v46 + 40;
                            v50 = *(uint64_u *)v49;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                            *(uint64_u *)v49 = 0;
                            v51 = v46 + 32;
                            *(uint32_u *)v51 = 0;
                            v52 = v37->f0x14_32;
                            v53 = v37->f0x10_32;
                            if (((v53 != 0) | (v52 == 0)) != 1) {
                                v54 = (void *)sub_144d9c140(4, (uint64_t)v52 * 108);
                                *(ptr_u *)v49 = v54;
                                if (v54 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v51 = v52;
                                memcpy(v54, v37->f0x18_64, (uint64_t)v37->f0x14_32 * 108);
                                v55 = *(uint64_u *)v49;
                                *(uint64_u *)v51 = v37->f0x10_64;
                                v37->f0x10_64 = 0;
                                if (v55 != 0) {
                                    sub_144d9c130(v55);
                                }
                            } else {
                                *(uint32_u *)v51 = v53;
                                *(uint32_u *)v48 = v52;
                                v37->f0x14_32 = 0;
                            }
                            *(uint64_u *)v49 = 0;
                            *(uint64_u *)v49 = v37->f0x18_64;
                            v37->f0x18_64 = 0;
                            v37->f0x10_32 = 0;
                            v29 = *(ptr_u *)&g_1476d4820;
                        }
                        v31 = v29 + v30;
                        *(uint8_t *)(v46 + 48) = v37->f0x20_8;
                        v56 = *(uint128_t *)v31;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        v43 = v57 == 0 ? 16 : ctz32(v57);
                    } else {
                        v43 = v34;
                        v38 = v27;
                    }
                    v58 = v43 - 1;
                    if (v58 != (uint32_t)v38) {
                        v59 = (uint32_t)v38;
                        *(uint8_t *)(v31 + v59) = *(uint8_t *)(v31 + v58);
                        v60 = v31 + (uint64_t)v58 * 40;
                        v61 = v31 + v59 * 40;
                        *(uint64_u *)(v61 + 16) = *(uint64_u *)(v60 + 16);
                        *(uint32_u *)(v61 + 24) = *(uint32_u *)(v60 + 24);
                        *(uint32_u *)(v61 + 36) = 0;
                        v62 = v61 + 40;
                        v63 = *(uint64_u *)v62;
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                        *(uint64_u *)v62 = 0;
                        v64 = v61 + 32;
                        *(uint32_u *)v64 = 0;
                        v65 = v60 + 32;
                        v66 = *(uint64_u *)v65;
                        if ((((uint32_t)v66 != 0) | ((uint32_t)(v66 >> 32) == 0)) != 1) {
                            *(uint64_u *)v62 = 0;
                            *(uint32_u *)v64 = 0;
                            v67 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v66 >> 32) * 108);
                            *(ptr_u *)v62 = v67;
                            if (v67 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v64 = (uint32_t)(v66 >> 32);
                            memcpy(v67, *(uint64_u *)(v60 + 40), (uint64_t)*(uint32_u *)(v60 + 36) * 108);
                            v68 = *(uint64_u *)v62;
                            *(uint64_u *)v64 = *(uint64_u *)v65;
                            *(uint64_u *)v65 = 0;
                            if (v68 != 0) {
                                sub_144d9c130(v68);
                            }
                        } else {
                            *(uint64_u *)v64 = v66;
                            *(uint64_u *)v65 = 0;
                        }
                        *(uint64_u *)v62 = 0;
                        v69 = v60 + 40;
                        *(uint64_u *)v62 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = 0;
                        *(uint32_u *)v65 = 0;
                        *(uint8_t *)(v61 + 48) = *(uint8_t *)(v60 + 48);
                        v26 = v28;
                        v27 = v58;
                    } else {
                        v26 = v28;
                        v27 = v38;
                    }
                L_b75:
                    if ((uint32_t)v43 != 16) {
                        v29 = *(ptr_u *)&g_1476d4820;
                        break;
                    }
                    v25 = (v25 + 1) & (*(uint32_u *)&g_1476d4818 - 1);
                }
                v22 = *(ptr_u *)&local_58[16];
                v23 = *(ptr_u *)&local_58[8];
                v70 = v27;
                v71 = (uint64_t)v26 * 656 + (uint64_t)v29;
                *(uint8_t *)(v70 + v71) = 128;
                v72 = (void *)(v71 + v70 * 40);
                *(uint32_u *)(v72 + 36) = 0;
                v73 = v72 + 40;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(v72 + 32) = 0;
                *(uint64_u *)v73 = 0;
                *(uint32_u *)&g_1476d481c = *(uint32_u *)&g_1476d481c - 1;
            continue_b83:
                v22 = v22 + 8;
            } while (v22 != v23);
            *(uint32_u *)&g_1476d482c = 0;
            sub_140465670(&g_14a9ec910); return;
        }
        v75 = v18;
        v76 = atomic_cas32((uint64_t)&g_14a9ec910, v18, v18 + 0x10000);
        v77 = v18 == v76;
        if (v18 != v76) {
            v18 = v77 ? v75 : (uint64_t)v76;
            continue;
        }
        v78 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v78 != 0) {
            v79 = *(uint64_u *)&g_14a9ec920;
            v80 = v78;
            for (;;) {
                if (v79 < 4294967296) {
                    pause();
                    v79 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v81 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                    v82 = v79 == v81;
                    v83 = v82 ? v79 : v81;
                    if (v79 == v83) goto L_b44;
                    v79 = v83;
                }
                if (v80 == 1) break;
                v80 = v80 - 1;
            }
        }
        v84 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_58 = v84;
            for (; v84 <= 4294967295; v84 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_58) != 0) goto L_b44;
            }
            v85 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
            v86 = v84 == v85;
            v84 = v86 ? v84 : v85;
        } while (*(uint64_u *)local_58 != (uint64_t)v84);
    L_b44:
        v18 = v75;
    }
}

void sub_1426561b0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v9, v10, v13, v14, v17, v19, v20, v21, v24, v26, v27, v28, v30, v31, v33,
        v35, v37;
    bool v3, v29, v34, v39, v43;
    uint64_t v6, v7, v32;
    void *v8, *v15, *v18, *v22, *v25;
    uint128_t v11, v12, v16, v23;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9ec900;
            if (v4 == 0) {
                sub_140465670(&g_14a9ec910); return;
            }
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = *(ptr_u *)&g_14a9ec908;
            v9 = (v7 >> 33) ^ v7;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & v5;
                v15 = v8 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v18 + (v20 << 4)) == a1) {
                            if ((v20 | (v14 << 4)) == -1) {
                                sub_140465670(&g_14a9ec910); return;
                            }
                            for (;;) {
                                v21 = v10 & v5;
                                v22 = v8 + (uint64_t)v21 * 272;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v12));
                                if (v24 != 0) {
                                    v25 = v22 + 16;
                                    v26 = (uint16_t)v24;
                                    for (;;) {
                                        v27 = ctz32(v26);
                                        if (*(uint64_u *)(v25 + (v27 << 4)) == a1) {
                                            v28 = v27 | (v21 << 4);
                                            v29 = v28 == -1;
                                            sub_142656450(a1, v29 ? 0 : (v29 ? 0 : ((v28 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v28 >> 4) * 272) + 16) + 8);
                                            sub_140465670(&g_14a9ec910); return;
                                        }
                                        v30 = (v26 - 1) & v26;
                                        if (v30 == 0) break;
                                        v26 = v30;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                    v28 = 0xffffffff;
                                    break;
                                }
                                v10 = v21 + 1;
                            }
                            v29 = v28 == -1;
                            sub_142656450(a1, v29 ? 0 : (v29 ? 0 : ((v28 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v28 >> 4) * 272) + 16) + 8);
                            sub_140465670(&g_14a9ec910); return;
                        }
                        v31 = (v19 - 1) & v19;
                        if (v31 == 0) break;
                        v19 = v31;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v32 = v1;
        v33 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v34 = v1 == v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v35 != 0) {
            v36 = *(uint64_u *)&g_14a9ec920;
            v37 = v35;
            for (;;) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v38 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v39 = v36 == v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) goto L_b18;
                    v36 = v40;
                }
                if (v37 == 1) break;
                v37 = v37 - 1;
            }
        }
        v41 = *(uint64_u *)&g_14a9ec920;
        do {
            local_38 = v41;
            for (; v41 <= 4294967295; v41 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_38) != 0) goto L_b18;
            }
            v42 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (local_38 != (uint64_t)v41);
    L_b18:
        v1 = v32;
    }
}

void sub_142656450(uint64_t a1, struct s_142656450_1 *a2)
{
    uint16_t v1, v10, v12, v13, v16, v23, v26, v33, v34, v39;
    uint64_t v2, v3, v5, v11, v14, v18, v24, v28, v41, v46, v49, v50, v65, v66, v67, v74, v75, v76, v77,
        v79, v80, v86, v88, v92;
    uint32_t v4, v7, v8, v17, v20, v21, v27, v30, v31, v40, v43, v44, v47, v48, v51, v54, v55, v58, v60,
        v61, v62, v63, v64, v70, v71, v72, v78, v84, v85, v89, v90, v91, v94, v95;
    void *v6, *v9, *v15, *v19, *v22, *v25, *v29, *v32, *v35, *v37, *v38, *v42, *v45, *v52, *v56, *v59,
        *v68, *v73, *v81, *v82, *v87, *v93, *v96;
    uint8_t v36;
    uint128_t v53, v57, v69, v83;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x0_16;
    local_68 = a1;
    if (v1 != 0xffff) {
        v2 = (uint32_t)v1 << 3;
        v3 = *(uint64_u *)&g_1476d47f0 + v2;
        *(uint32_u *)local_70 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 5);
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v2) = 0;
        v4 = *(uint32_u *)&g_1476d485c;
        if (v4 != *(uint32_u *)&g_1476d4858) {
            v5 = v4;
            v6 = *(ptr_u *)&g_1476d4860;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
            v8 = *(uint32_u *)&g_1476d485c;
            v9 = *(ptr_u *)&g_1476d4860;
            if (v8 != 0) {
                memcpy(v6, v9, (uint64_t)v8 << 1);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
                v5 = *(uint32_u *)&g_1476d485c;
            } else {
                v5 = v8;
            }
            *(ptr_u *)&g_1476d4860 = v6;
            *(uint32_u *)&g_1476d4858 = v7;
        }
        *(uint32_u *)&g_1476d485c = v5 + 1;
        *(uint16_u *)(v6 + ((uint64_t)(uint32_t)v5 << 1)) = v1;
        a2->f0x0_16 = 0xffff;
    } else {
        *(uint32_u *)local_70 = 0;
    }
    v10 = a2->f0x2_16;
    if (v10 != 0xffff) {
        v11 = *(uint64_u *)&g_1476d47e0 + (uint64_t)v10 * 24;
        *(uint128_u *)v11 = 0;
        *(uint64_u *)(v11 + 13) = 0;
        *(uint16_u *)(*(uint64_u *)&g_1476d4840 + ((uint64_t)v10 << 1)) = 0xffff;
        *(uint16_u *)&g_1476d488c = 0;
        v12 = *(uint16_u *)&g_1476d488a;
        *(uint16_u *)&g_1476d488a = v12 >= v10 ? (uint32_t)v10 : (uint32_t)v12;
        a2->f0x2_16 = 0xffff;
    }
    v13 = a2->f0x6_16;
    if (v13 != 0xffff) {
        local_60 = local_68;
        sub_142b0d840(&local_60);
        v14 = *(uint64_u *)&g_1476d4810 + (uint64_t)v13 * 20;
        v15 = (void *)(v14 + 16);
        v16 = *(uint16_u *)v15;
        if (*(uint8_t *)local_70 == 0) {
            *(uint128_u *)v14 = 0;
            *(uint16_u *)v15 = 0xffff;
            *(uint8_t *)(v14 + 18) = 255;
            v17 = *(uint32_u *)&g_1476d487c;
            if (v17 != *(uint32_u *)&g_1476d4878) {
                v18 = v17;
                v19 = *(ptr_u *)&g_1476d4880;
            } else {
                v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v19 = (void *)sub_144d9c140(2, (uint64_t)v20 << 1);
                v21 = *(uint32_u *)&g_1476d487c;
                v22 = *(ptr_u *)&g_1476d4880;
                if (v21 != 0) {
                    memcpy(v19, v22, (uint64_t)v21 << 1);
                }
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                    v18 = *(uint32_u *)&g_1476d487c;
                } else {
                    v18 = v21;
                }
                *(ptr_u *)&g_1476d4880 = v19;
                *(uint32_u *)&g_1476d4878 = v20;
            }
            *(uint32_u *)&g_1476d487c = v18 + 1;
            *(uint16_u *)(v19 + ((uint64_t)(uint32_t)v18 << 1)) = v13;
        } else {
            *(uint64_u *)v14 = 0xffffffffffffffff;
            *(uint16_u *)v15 = 0xffff;
        }
        v23 = v16;
        while (v23 != 0xffff) {
            v24 = *(uint64_u *)&g_1476d4810 + (uint64_t)v23 * 20;
            v25 = (void *)(v24 + 16);
            v26 = *(uint16_u *)v25;
            *(uint128_u *)v24 = 0;
            *(uint16_u *)v25 = 0xffff;
            *(uint8_t *)(v24 + 18) = 255;
            v27 = *(uint32_u *)&g_1476d487c;
            if (v27 != *(uint32_u *)&g_1476d4878) {
                v28 = v27;
                v29 = *(ptr_u *)&g_1476d4880;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                v29 = (void *)sub_144d9c140(2, (uint64_t)v30 << 1);
                v31 = *(uint32_u *)&g_1476d487c;
                v32 = *(ptr_u *)&g_1476d4880;
                if (v31 != 0) {
                    memcpy(v29, v32, (uint64_t)v31 << 1);
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                    v28 = *(uint32_u *)&g_1476d487c;
                } else {
                    v28 = v31;
                }
                *(ptr_u *)&g_1476d4880 = v29;
                *(uint32_u *)&g_1476d4878 = v30;
            }
            *(uint32_u *)&g_1476d487c = v28 + 1;
            *(uint16_u *)(v29 + ((uint64_t)(uint32_t)v28 << 1)) = v23;
            v23 = v26;
        }
    }
    v33 = a2->f0x4_16;
    v34 = v33;
    v35 = *(ptr_u *)&g_1476d4800;
    v36 = *(uint32_u *)local_70;
    while (v34 != 0xffff) {
        v37 = v35 + (uint64_t)v34 * 12;
        v38 = v37 + 8;
        v39 = *(uint16_u *)v38;
        if ((v36 & 1) == 0) {
            *(uint64_u *)v37 = 0x7f7fffff00000000;
            *(uint16_u *)v38 = 0xffff;
            *(uint8_t *)(v37 + 10) = 0;
            v40 = *(uint32_u *)&g_1476d486c;
            if (v40 != *(uint32_u *)&g_1476d4868) {
                v41 = v40;
                v42 = *(ptr_u *)&g_1476d4870;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                v42 = (void *)sub_144d9c140(2, (uint64_t)v43 << 1);
                v44 = *(uint32_u *)&g_1476d486c;
                v45 = *(ptr_u *)&g_1476d4870;
                if (v44 != 0) {
                    *(ptr_u *)local_78 = v42;
                    memcpy(v42, v45, (uint64_t)v44 << 1);
                    v42 = *(ptr_u *)local_78;
                }
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                    v41 = *(uint32_u *)&g_1476d486c;
                } else {
                    v41 = v44;
                }
                *(ptr_u *)&g_1476d4870 = v42;
                *(uint32_u *)&g_1476d4868 = v43;
            }
            *(uint32_u *)&g_1476d486c = v41 + 1;
            *(uint16_u *)(v42 + ((uint64_t)(uint32_t)v41 << 1)) = v34;
            v35 = *(ptr_u *)&g_1476d4800;
        }
        if (*(uint8_t *)(v37 + 10) == 1) {
            *(uint16_u *)v38 = 0xffff;
            v36 = 0;
        }
        v34 = v39;
    }
    v46 = local_68;
    if (*(uint8_t *)local_70 == 0) {
        v47 = *(uint32_u *)&g_14a9ec900;
        if (v47 != 0) {
            v48 = v47 - 1;
            v49 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
            v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
            v51 = (v50 >> 33) ^ v50;
            v52 = *(ptr_u *)&g_14a9ec908;
            v53 = (uint8_t)v51 & 0x7f;
            v54 = v51 >> 7;
            for (;;) {
                v55 = v54 & v48;
                v56 = v52 + (uint64_t)v55 * 272;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v58 != 0) {
                    v59 = v56 + 16;
                    v60 = (uint16_t)v58;
                    for (;;) {
                        v61 = ctz32(v60);
                        *(uint32_u *)local_78 = v61;
                        if (*(uint64_u *)(v59 + (v61 << 4)) == v46) {
                            v62 = (v55 << 4) | *(uint32_u *)local_78;
                            if (v62 == -1) {
                                v46 = local_68;
                                goto break_b75;
                            }
                            *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xf;
                            v63 = v62 >> 4;
                            v64 = v63;
                            v65 = v47;
                            for (;;) {
                                v66 = v63;
                                v67 = v66 * 272;
                                v68 = v52 + v67;
                                v69 = *(uint128_t *)v68;
                                *(ptr_u *)local_70 = v68;
                                v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                v71 = v70 == 0 ? 16 : ctz32(v70);
                                if (v63 != v64) {
                                    if (v71 == 0) break;
                                    v72 = v65 - 1;
                                    v73 = (void *)(*(uint64_u *)local_70 + 16);
                                    v74 = 0;
                                    while ((v75 = *(uint64_u *)v73, v76 = ((v75 >> 33) ^ v75) * 0xff51afd7ed558ccd, v77 = ((v76 >> 33) ^ v76) * 0xc4ceb9fe1a85ec53, v78 = (((uint32_t)(v77 >> 33) ^ (uint32_t)v77) >> 7) & v72, v64 - v78 + (v64 < v78 ? (uint32_t)v65 : 0) > (v63 < v78 ? (uint32_t)v65 : 0) + (v63 - v78))) {
                                        v74 = v74 + 1;
                                        if (v71 == v74) {
                                            v79 = v71;
                                            goto L_b72;
                                        }
                                        v73 = v73 + 16;
                                    }
                                    v80 = *(uint32_u *)local_78;
                                    v81 = v52 + (uint64_t)v64 * 272;
                                    *(uint8_t *)(v81 + v80) = *(uint8_t *)(*(uint64_u *)local_70 + v74);
                                    *(uint128_u *)(v81 + (v80 << 4) + 16) = *(uint128_u *)v73;
                                    v52 = *(ptr_u *)&g_14a9ec908;
                                    v82 = v52 + v67;
                                    v83 = *(uint128_t *)v82;
                                    *(ptr_u *)local_70 = v82;
                                    v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                    v79 = v84 == 0 ? 16 : ctz32(v84);
                                } else {
                                    v79 = v71;
                                    v74 = *(uint32_u *)local_78;
                                }
                                v85 = v79 - 1;
                                *(uint32_u *)local_78 = v85;
                                if (v85 != (uint32_t)v74) {
                                    v86 = *(uint32_u *)local_78;
                                    v87 = *(ptr_u *)local_70;
                                    v88 = (uint32_t)v74;
                                    *(uint8_t *)(v87 + v88) = *(uint8_t *)(v87 + v86);
                                    *(uint128_u *)(v87 + (v88 << 4) + 16) = *(uint128_u *)(v87 + (v86 << 4) + 16);
                                    v52 = *(ptr_u *)&g_14a9ec908;
                                    v64 = v66;
                                } else {
                                    *(uint32_u *)local_78 = v74;
                                    v64 = v66;
                                }
                            L_b72:
                                if ((uint32_t)v79 != 16) break;
                                v89 = *(uint32_u *)&g_14a9ec900;
                                v63 = (v63 + 1) & (v89 - 1);
                                v65 = v89;
                            }
                            v46 = local_68;
                            *(uint8_t *)(v52 + (uint64_t)v64 * 272 + *(uint32_u *)local_78) = 128;
                            *(uint32_u *)&g_14a9ec904 = *(uint32_u *)&g_14a9ec904 - 1;
                            goto break_b75;
                        }
                        v46 = local_68;
                        v90 = (v60 - 1) & v60;
                        if (v90 == 0) break;
                        v60 = v90;
                    }
                }
                if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                v54 = v55 + 1;
            }
        }
    }
break_b75:
    if ((uint32_t)sub_145eb8150(v46) == -1) {
        return;
    }
    v91 = *(uint32_u *)&g_1476d482c;
    if (v91 != *(uint32_u *)&g_1476d4828) {
        v92 = v91;
        v93 = *(ptr_u *)&g_1476d4830;
    } else {
        v94 = (v91 > 1 ? v91 >> 1 : 1) + v91;
        v93 = (void *)sub_144d9c140(8, (uint64_t)v94 << 3);
        v95 = *(uint32_u *)&g_1476d482c;
        v96 = *(ptr_u *)&g_1476d4830;
        if (v95 != 0) {
            memcpy(v93, v96, (uint64_t)v95 << 3);
        }
        if (v96 != NULL) {
            sub_144d9c130(v96);
            v92 = *(uint32_u *)&g_1476d482c;
        } else {
            v92 = v95;
        }
        *(ptr_u *)&g_1476d4830 = v93;
        *(uint32_u *)&g_1476d4828 = v94;
    }
    *(uint32_u *)&g_1476d482c = v92 + 1;
    *(uint64_u *)(v93 + ((uint64_t)(uint32_t)v92 << 3)) = v46;
    return;
}

void sub_142656c40(void)
{
    uint32_t v1, v2, v8, v9, v14, v16, v17, v21, v24, v25, v28, v30, v31, v32, v33, v34, v36, v38, v40;
    bool v3, v37, v42, v46;
    uint16_t v4, v6, v7;
    uint64_t v5, v11, v15, v18, v19, v20, v35;
    void *v10, *v12, *v22, *v26, *v29;
    uint8_t v13;
    uint128_t v23, v27;
    int64_t v39, v41, v43, v44, v45;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d4888;
            if (v4 != 0xffff) {
                v5 = v4;
            } else {
                *(uint16_u *)&g_1476d4888 = 0;
                v5 = 0;
            }
            v6 = *(uint16_u *)&g_1476d47ec;
            *(uint32_u *)&g_1476d4894 = *(uint32_u *)&g_14abbef40;
            v7 = v5 + 100;
            v8 = v7 >= v6 ? (uint32_t)v6 : (uint32_t)v7;
            if (v8 <= (uint16_t)v5) {
                v9 = (uint16_t)v5;
            } else {
                v10 = *(ptr_u *)&g_1476d47f0;
                do {
                    v11 = (uint64_t)(uint16_t)v5 << 3;
                    v12 = v10 + v11;
                    v13 = *(uint8_t *)(v12 + 4);
                    if (v13 == 0) goto L_b34;
                    v14 = (uint32_t)v13 * 0x15180 + *(uint32_u *)v12;
                    v15 = sub_145351dc0(&g_14ab5cdc0, 1970);
                    if ((uint8_t)sub_144e3f230((uint32_t)v15, v14) == 0) goto L_b34;
                    v16 = *(uint32_u *)&g_14a9ec900;
                    if (v16 == 0) goto L_b34;
                    v17 = v16 - 1;
                    v18 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v11);
                    v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                    v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                    v21 = (v20 >> 33) ^ v20;
                    v22 = *(ptr_u *)&g_14a9ec908;
                    v23 = (uint8_t)v21 & 0x7f;
                    v24 = v21 >> 7;
                    for (;;) {
                        v25 = v24 & v17;
                        v26 = v22 + (uint64_t)v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = v26 + 16;
                            v30 = (uint16_t)v28;
                            for (;;) {
                                v31 = ctz32(v30);
                                if (*(uint64_u *)(v29 + (v31 << 4)) == v18) {
                                    v32 = (v25 << 4) | v31;
                                    if (v32 == -1) goto L_b34;
                                    sub_142656450(v18, v22 + (uint64_t)(v32 >> 4) * 272 + ((v31 & 0xf) << 4) + 24);
                                    v5 = *(uint16_u *)&g_1476d4888;
                                    v10 = *(ptr_u *)&g_1476d47f0;
                                    goto L_b34;
                                }
                                v33 = (v30 - 1) & v30;
                                if (v33 == 0) break;
                                v30 = v33;
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                L_b34:
                    v34 = (uint32_t)v5 + 1;
                    *(uint16_u *)&g_1476d4888 = v34;
                    v5 = v34;
                } while (v8 > (uint16_t)v34);
                v9 = (uint16_t)v34;
            }
            if (v6 == v9) {
                *(uint16_u *)&g_1476d4888 = 0;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v35 = v1;
        v36 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v37 = v1 == v36;
        if (v1 != v36) {
            v1 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v38 != 0) {
            v39 = *(uint64_u *)&g_14a9ec920;
            v40 = v38;
            for (;;) {
                if (v39 < 4294967296) {
                    pause();
                    v39 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v41 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                    v42 = v39 == v41;
                    v43 = v42 ? v39 : v41;
                    if (v39 == v43) goto L_b17;
                    v39 = v43;
                }
                if (v40 == 1) break;
                v40 = v40 - 1;
            }
        }
        v44 = *(uint64_u *)&g_14a9ec920;
        do {
            local_48 = v44;
            for (; v44 <= 4294967295; v44 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_48) != 0) goto L_b17;
            }
            v45 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
            v46 = v44 == v45;
            v44 = v46 ? v44 : v45;
        } while (local_48 != (uint64_t)v44);
    L_b17:
        v1 = v35;
    }
}

void sub_142656f00(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v21, v26, v28, v33, v34,
        v37, v38, v41, v43, v44, v47, v49, v50, v51, v52, v56, v57, v70, v71, v72, v74, v75, v76, v77,
        v82, v83, v84, v85, v87, v89, v91;
    bool v3, v14, v53, v63, v78, v88, v93, v97;
    uint64_t v16, v17, v24, v27, v30, v32, v73, v79, v80, v81, v86;
    struct s_142656f00_32 *v19;
    void *v22, *v23, *v31, *v39, *v42, *v45, *v48;
    struct s_142656f00_33 *v25;
    uint8_t v29, v67, v68;
    uint128_t v35, v36, v40, v46, v58, v66;
    uint16_t v54, v55, v69;
    float v59, v60, v61, v62, v64, v65;
    int64_t v90, v92, v94, v95, v96;
    uint8_t local_a9;
    uint8_t local_a8[8];
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint32_u *)&g_1476d4890 = *(uint32_u *)&g_14abbef40;
            v4 = *(uint32_u *)&g_1476d48a8;
            v5 = *(uint32_u *)&g_1476d48a4;
            v6 = v4 - v5;
            if (v4 == v5) {
                sub_140465670(&g_14a9ec910); return;
            }
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)&g_1476d48a4 != *(uint32_u *)&g_1476d48a8) {
                    v8 = *(uint32_u *)&g_1476d48a0;
                    v9 = v8 - 1;
                    do {
                        v10 = *(uint32_u *)&g_1476d48a4;
                        v11 = v10 + 1;
                        v12 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)(v10 & v9) << 2));
                        if (v12 != v11) continue;
                        v13 = atomic_cas32((uint64_t)&g_1476d48a4, v10, v11);
                        v14 = v10 == v13;
                        v15 = v14 ? (uint64_t)v10 : (uint64_t)v13;
                        if (!v14) continue;
                        v16 = v15 & v9;
                        v17 = *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v16 << 3));
                        *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v16 << 2)) = v10 + v8;
                        v18 = (uint32_t)v17 & 0x1ffff;
                        if (v18 == 0x1ffff) goto L_b78;
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v17 >> 17) & 0x1f) << 3));
                        if (v19 == NULL) goto L_b78;
                        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
                        if (((v20 >> 17) & 0x3ff) != (uint32_t)v17 >> 22) goto L_b78;
                        v21 = v19->f0x30_32;
                        if ((v20 & v21) != v21) goto L_b78;
                        v22 = (void *)v19->f0x0_64;
                        if (v22 == NULL) goto L_b78;
                        v23 = v22 + v18 * v19->f0x8_32;
                        if ((uint8_t)sub_144e9b250(v23) != 0) goto L_b78;
                        v24 = sub_144e258f0(v23);
                        *(uint64_u *)&local_84[4] = v24;
                        if (v24 == 0) goto L_b78;
                        v25 = (struct s_142656f00_33 *)sub_140f5f150(*(uint32_u *)(v23 + 156));
                        if (v25 == NULL) goto L_b78;
                        v26 = *(uint32_u *)&g_14a9ec900;
                        if (v26 == 0) goto L_b78;
                        v27 = v25->f0x10_64;
                        v28 = v26 - 1;
                        v29 = v17 >> 32;
                        v30 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                        v31 = *(ptr_u *)&g_14a9ec908;
                        v32 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                        v33 = (v32 >> 33) ^ v32;
                        v34 = v33 >> 7;
                        v35 = (uint8_t)v33 & 0x7f;
                        v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v37 = v34;
                        for (;;) {
                            v38 = v37 & v28;
                            v39 = v31 + (uint64_t)v38 * 272;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_eq8x16(v40, v36));
                            if (v41 != 0) {
                                v42 = v39 + 16;
                                *(uint32_u *)local_a8 = (uint16_t)v41;
                                do {
                                    v43 = ctz32(*(uint32_u *)local_a8);
                                    local_9c = v43;
                                    if (*(uint64_u *)(v42 + (v43 << 4)) != v27) goto continue_142657246;
                                    if ((local_9c | (v38 << 4)) == -1) goto L_b78;
                                    for (;;) {
                                        v44 = v34 & v28;
                                        v45 = v31 + (uint64_t)v44 * 272;
                                        v46 = *(uint128_t *)v45;
                                        v47 = movemask8x16(v_eq8x16(v46, v36));
                                        if (v47 != 0) {
                                            v48 = v45 + 16;
                                            *(uint32_u *)local_a8 = (uint16_t)v47;
                                            do {
                                                v49 = ctz32(*(uint32_u *)local_a8);
                                                if (*(uint64_u *)(v48 + (v49 << 4)) == v27) {
                                                    v50 = v49 | (v44 << 4);
                                                    goto break_b49;
                                                }
                                                v51 = *(uint32_u *)local_a8;
                                                v52 = (v51 - 1) & v51;
                                                *(uint32_u *)local_a8 = v52;
                                            } while (v52 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                                            v50 = 0xffffffff;
                                            break;
                                        }
                                        v34 = v44 + 1;
                                    }
                                break_b49:
                                    v53 = v50 == -1;
                                    v54 = *(uint16_u *)((v53 ? 0 : (v53 ? 0 : ((v50 & 0xf) << 4) + ((uint64_t)v31 + (uint64_t)(v50 >> 4) * 272) + 16) + 8) + 4);
                                    if (v54 == 0xffff) goto L_b78;
                                    if ((uint8_t)(v17 >> 32) == 255) goto L_b78;
                                    local_a9 = 1;
                                    v55 = v54;
                                    do {
                                        *(uint64_u *)local_a8 = ((uint32_t)((uint64_t)v55 * 3) << 2) + *(uint64_u *)&g_1476d4800;
                                        if (v29 == 0) {
                                            v56 = (uint32_t)sub_14010a630(*(uint64_u *)&local_84[4], *(uint32_u *)*(uint64_u *)local_a8);
                                            local_9c = v56;
                                            if (v56 == -1) {
                                            } else {
                                                v57 = local_9c;
                                                v58 = sub_144e26e60(v23, v57, 1);
                                                *(uint32_u *)(*(uint64_u *)local_a8 + 4) = v58;
                                                if ((uint8_t)sub_145317e90(v23, v57, local_98, local_84) == 0) {
                                                } else if ((uint8_t)sub_1405d4340(v23, local_9c, &local_88, &local_8c) == 0) {
                                                } else {
                                                    v59 = *(float_u *)local_98;
                                                    v60 = as_f32(local_88);
                                                    v61 = as_f32(local_8c);
                                                    v62 = *(float_u *)local_84;
                                                    v63 = f32_unordered(v59, v60);
                                                    if (f32_lessgreater(v59, v60) || v63 || v62 != v61) {
                                                        v64 = v61 - v60;
                                                        if (!(as_f32(as_u32(v64) & 0x7fffffff) > 1.1920929e-7f)) {
                                                            v65 = 0.0f;
                                                        } else {
                                                            v65 = f32_fma(v62 - v59, *(float_u *)(*(uint64_u *)local_a8 + 4), v59 - v60) / v64;
                                                        }
                                                        *(float_u *)(*(uint64_u *)local_a8 + 4) = v65;
                                                    }
                                                    ((void (*)(FD_ANYARGS))sub_145219530)(v23, local_9c,   &v66);
                                                    v67 = (local_a9 != 0) & (0.025f >= as_f32((uint32_t)(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                                    local_a9 = v67;
                                                }
                                            }
                                            v68 = *(uint8_t *)(*(uint64_u *)local_a8 + 10);
                                            if (v68 != 0) break;
                                            v29 = -v68;
                                        } else {
                                            v29 = v29 - *(uint8_t *)(*(uint64_u *)local_a8 + 10);
                                        }
                                        v69 = *(uint16_u *)(*(uint64_u *)local_a8 + 8);
                                        v55 = v69;
                                    } while (v55 != 0xffff && v29 != 255);
                                    if ((local_a9 & 1) != 0) goto L_b78;
                                    v70 = *(uint32_u *)&g_1476d48a0;
                                    if (*(uint32_u *)&g_1476d48a8 - *(uint32_u *)&g_1476d48a4 >= v70) goto L_b78;
                                    v71 = v70;
                                    do {
                                        v72 = v71 - 1;
                                        v73 = *(uint32_u *)&g_1476d48a8;
                                        for (;;) {
                                            v74 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)((uint32_t)v73 & v72) << 2));
                                            if (v74 != (uint32_t)v73) {
                                                v75 = *(uint32_u *)&g_1476d48a8;
                                                if (v74 < (uint32_t)v73) break;
                                                v73 = v75;
                                            } else {
                                                v76 = v73 + 1;
                                                v77 = atomic_cas32((uint64_t)&g_1476d48a8, (uint32_t)v73, v76);
                                                v78 = (uint32_t)v73 == v77;
                                                v79 = v78 ? v73 : (uint64_t)v77;
                                                if ((uint32_t)v73 == v77) {
                                                    v80 = (uint32_t)v79 & v72;
                                                    *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v80 << 3)) = v17;
                                                    v81 = *(uint64_u *)&g_1476d48b0 + (v80 << 2);
                                                    (void)(atomic_xchg32(v81, v76));
                                                    goto L_b78;
                                                }
                                                v73 = v79;
                                            }
                                        }
                                        v82 = *(uint32_u *)&g_1476d48a0;
                                        v71 = v82;
                                    } while (v75 - *(uint32_u *)&g_1476d48a4 < v71);
                                    goto L_b78;
                                continue_142657246:
                                    v83 = *(uint32_u *)local_a8;
                                    v84 = (v83 - 1) & v83;
                                    *(uint32_u *)local_a8 = v84;
                                } while (v84 != 0);
                            }
                            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) goto L_b78;
                            v37 = v38 + 1;
                        }
                    } while (v11 <= v12);
                    continue;
                }
            L_b78:
                v85 = v7 + 1;
                if (v85 == v6) break;
                v7 = v85;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v86 = v1;
        v87 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v88 = v1 == v87;
        if (v1 != v87) {
            v1 = v88 ? v86 : (uint64_t)v87;
            continue;
        }
        v89 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v89 != 0) {
            v90 = *(uint64_u *)&g_14a9ec920;
            v91 = v89;
            for (;;) {
                if (v90 < 4294967296) {
                    pause();
                    v90 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v92 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                    v93 = v90 == v92;
                    v94 = v93 ? v90 : v92;
                    if (v90 == v94) goto L_b17;
                    v90 = v94;
                }
                if (v91 == 1) break;
                v91 = v91 - 1;
            }
        }
        v95 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_98 = v95;
            for (; v95 <= 4294967295; v95 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_98) != 0) goto L_b17;
            }
            v96 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
            v97 = v95 == v96;
            v95 = v97 ? v95 : v96;
        } while (*(uint64_u *)local_98 != (uint64_t)v95);
    L_b17:
        v1 = v86;
    }
}
