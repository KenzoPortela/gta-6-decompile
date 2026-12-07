#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141854e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/audio/audio_14180eb10.h"
#include "americas/src/sub_story/game/script/script_1419fe630.h"
#include "americas/src/sub_story/game/streaming/streaming_141a659a0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6e0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_141854e90(struct s_141854e90_0 *a1, struct s_141854e90_1 *a2)
{
    struct s_141854e90_32 *v1;
    bool v2;
    uint32_t v3, v7, v9, v14, v20, v21, v22, v32, v35, v37, v38, v45, v47, v48, v54, v56, v59, v60, v64,
        v66, v69, v70, v73, v78, v79;
    uint64_t v4, v12, v13, v18, v19, v23, v27, v31, v40, v42, v43, v57, v58, v62, v67, v68, v71, v76,
        v80;
    struct s_141854e90_34 *v5;
    uint8_t v6, v26, v63;
    struct s_141854e90_33 *v8;
    void *v10, *v11, *v16, *v17, *v28, *v30, *v39, *v41, *v49, *v51, *v55, *v61, *v65, *v72, *v75;
    int32_t v15;
    int64_t v24;
    struct s_141854e90_35 *v25;
    struct s_141a659a0_0 *v29;
    struct s_140daa0e0_0 *v33;
    struct s_141854e90_36 *v34;
    struct s_141854e90_37 *v36;
    struct s_141854e90_38 *v44;
    struct s_141854e90_39 *v46;
    struct s_141854e90_40 *v50;
    struct s_141854e90_42 *v52;
    struct s_141854e90_45 *v53;
    struct s_141854e90_46 *v74;
    struct s_141854e90_44 *v77;
    uint8_t local_9c[36];
    uint8_t local_78[32];
    uint8_t local_58[16];

    a1->f0x1738_32 = a2->f0x8_32;
    v1 = (struct s_141854e90_32 *)sub_142c7a7d0(a2);
    v2 = v1 == NULL;
    if (v2) {
        *(uint64_u *)&local_78[24] = 0xffffffff;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 1;
    } else {
        v7 = v1->f0x8_32;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_148568420;
            if (v8 != NULL) {
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v9 = v8->f0x14_32;
                    if (v9 == 0) goto L_b18;
                    v10 = (void *)v8->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(v10 + v13);
                        v5 = v11 + v14;
                        if (*(uint32_u *)((v14 != 0 ? (uint64_t)v5 : (uint64_t)v14) + 8) == v7) break;
                        v13 = v13 + 4;
                        if (v12 == v13) goto L_b18;
                    }
                } else {
                    v15 = v8->f0x14_32 - 1;
                    if (v15 < 0) goto L_b18;
                    v16 = (void *)v8->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    v19 = (uint32_t)v15;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
                        v5 = v17 + v21;
                        v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v5 : (uint64_t)v21) + 8);
                        if (v22 == v7) break;
                        if (v22 > v7) {
                            v19 = v20 - 1;
                        } else {
                            v18 = v20 + 1;
                        }
                        if ((int32_t)v18 > (int32_t)v19) goto L_b18;
                    }
                }
                v23 = v1->f0x18_32;
                if (v5 == NULL) goto L_b19;
                v3 = v5->f0x10_32;
                v6 = 0;
                goto L_b20;
            }
        }
    L_b18:
        v23 = v1->f0x18_32;
    L_b19:
        v3 = 0;
        v5 = NULL;
        v6 = 1;
    L_b20:
        *(uint64_u *)&local_78[24] = v23;
        v4 = v1->f0x20_64;
    }
    v24 = (int32_t)v3;
    *(uint64_u *)((void *)a1 + (v24 << 3) + 5928) = v4;
    *(uint64_u *)&local_9c[12] = v24;
    v25 = (struct s_141854e90_35 *)sub_144f3a0f0(a1, v3, 1);
    if (v25 == NULL) {
        *(uint64_u *)&local_9c[4] = 0;
        v26 = 0;
        v27 = 0;
    } else {
        *(uint64_u *)&local_9c[4] = *(uint64_u *)(v25->f0x158_8 == 0 ? (uint64_t)v25 + 40 : (uint64_t)v25 + 16);
        if ((uint8_t)sub_144f3a140(v25) == 0) {
            v26 = 0;
            v27 = 0;
        } else {
            v28 = (void *)v25->f0x8_64;
            v27 = sub_1404e8ac0(v25->f0x4_32);
            if (v28 == v5) goto L_b74;
            v26 = 1;
        }
    }
    v29 = (struct s_141a659a0_0 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    *(ptr_u *)&local_9c[20] = v29;
    if (v29 == NULL) {
        sub_141fdb6e0(a1, v3);
        if (v6 != 0) goto L_b74;
    } else {
        sub_141a659a0(v29, a1);
        sub_141fdb6e0(a1, v3);
        if (v6 != 0) goto L_b73;
    }
    v30 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v31 = sub_1450e1520(*(uint32_u *)(v30 + 156));
    if (v31 != 0) {
        v32 = *(uint64_u *)&local_78[24];
        *(ptr_u *)&local_9c[28] = (void *)&g_14ab6c948;
        if ((int32_t)v32 >= 0 && ((uint32_t)((uint64_t)1551 >> ((uint8_t)v32 & 0x3f)) & 1) != 0) {
            *(uint64_u *)&local_9c[28] = v31 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)v32 << 2)) * 40 + 136;
        }
        v33 = (struct s_140daa0e0_0 *)sub_144f97130(352);
        if (v33 != NULL) {
            v34 = *(ptr_u *)*(uint64_u *)&local_9c[28];
            if (v34 != NULL) {
                v35 = v34->f0x18_32;
                if (v35 != 0x1ffff) {
                    v36 = *(ptr_u *)&g_14abbe2e8;
                    v37 = v35 & 0x1ffff;
                    v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                    if ((~v38 & v36->f0x30_32) == 0) {
                        if ((v38 & 0x7fe0000) == (v35 & 0xfffe0000)) {
                            v39 = (void *)v36->f0x0_64;
                            if (v39 != NULL) {
                                v40 = sub_14523f870(*(uint32_u *)(v39 + v37 * v36->f0x8_32 + 156));
                                goto L_b45;
                            }
                        }
                    }
                }
            }
            v40 = 0;
        L_b45:
            sub_140daa230(v33, v5, v30, v40);
        }
        *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912) = v33;
        if (v2) {
            sub_140daa0e0(v33, 0);
            sub_140daa100(v33, 0);
        } else {
            sub_140daa0e0(v33, v1->f0xc_32);
            sub_140daa100(v33, v1->f0x10_32);
            if (v1->f0x14_32 != 0) {
                v41 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5928);
                if (v41 != NULL) {
                    v42 = VCALL(v41, 1)(v41, 0xf9e0f3cc);
                    v33 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912);
                    if ((uint8_t)v42 != 0) {
                        v43 = v1->f0x14_32;
                        goto L_b53;
                    }
                }
            }
        }
        v43 = 0;
    L_b53:
        sub_140daa120(v33, v43);
        v44 = *(ptr_u *)*(uint64_u *)&local_9c[28];
        if (v44 != NULL) {
            v45 = v44->f0x18_32;
            if (v45 != 0x1ffff) {
                v46 = *(ptr_u *)&g_14abbe2e8;
                v47 = v45 & 0x1ffff;
                v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                if ((~v48 & v46->f0x30_32) == 0) {
                    if ((v48 & 0x7fe0000) == (v45 & 0xfffe0000)) {
                        v49 = (void *)v46->f0x0_64;
                        if (v49 != NULL) {
                            v50 = (struct s_141854e90_40 *)sub_14523f870(*(uint32_u *)(v49 + v47 * v46->f0x8_32 + 156));
                            if (v50 != NULL) {
                                v51 = (void *)v50->f0xbb0_64;
                                if (v51 != NULL) {
                                    sub_14180eb10(v51);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((v26 ^ 1) | (*(uint64_u *)&local_9c[4] == 0)) == 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_9c[4] + 4) != 1 && (int8_t)a1->f0x49_8 <= -1) {
                if ((uint8_t)sub_144e2dfb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                    v52 = *(ptr_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912);
                    if (v27 == sub_1404e8ac0(v52->f0x4_32)) {
                        v53 = (struct s_141854e90_45 *)v52->f0x8_64;
                        if (v53 != NULL) {
                            v54 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_9c = 0x5c66421b;
                            *(uint128_t *)local_78 = 0;
                            if (v54 != 0) {
                                v55 = *(ptr_u *)&g_149fefb00;
                                v56 = v54 - 1;
                                v57 = v56 & 0x5c66421b;
                                for (;;) {
                                    v58 = v57 << 3;
                                    v59 = *(uint32_u *)(v55 + v58);
                                    if (v59 == 0) break;
                                    if (v59 != 0x5c66421b) goto continue_1418553ec;
                                    sub_14013dc10(&g_149fefaf8, local_58, local_9c);
                                    v60 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                    if ((int32_t)v60 < 0 || !((*(uint32_u *)(*(uint64_u *)&local_9c[4] + ((uint64_t)(v60 >> 5) << 2) + 24) >> (v60 & 0x1f)) & 1)) break;
                                    v61 = (void *)sub_144d9c140(4, 4);
                                    *(ptr_u *)&local_78[8] = v61;
                                    *(uint64_u *)local_78 = 0x100000001;
                                    if (v61 != NULL) {
                                        *(uint32_u *)v61 = 0x5c66421b;
                                    }
                                    v62 = 1;
                                    v63 = 0;
                                    goto L_b91;
                                continue_1418553ec:
                                    v57 = (uint32_t)((v58 + 8) >> 3) & v56;
                                }
                            }
                            v62 = 0;
                            v63 = 1;
                            v61 = NULL;
                        L_b91:
                            v64 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_9c = 0xd809f78b;
                            if (v64 != 0) {
                                v65 = *(ptr_u *)&g_149fefb00;
                                v66 = v64 - 1;
                                v67 = v66 & 0xd809f78b;
                                for (;;) {
                                    v68 = v67 << 3;
                                    v69 = *(uint32_u *)(v65 + v68);
                                    if (v69 == 0xd809f78b) {
                                        sub_14013dc10(&g_149fefaf8, local_58, local_9c);
                                        v70 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                        if ((int32_t)v70 < 0) break;
                                        if (!((*(uint32_u *)(*(uint64_u *)&local_9c[4] + ((uint64_t)(v70 >> 5) << 2) + 24) >> (v70 & 0x1f)) & 1)) break;
                                        v71 = v62 << 2;
                                        v72 = (void *)sub_144d9c140(4, (uint32_t)(v71 + 4));
                                        if (v63 == 0) {
                                            memcpy(v72, v61, (uint32_t)v71);
                                        }
                                        v73 = v62 + 1;
                                        if (v61 != NULL) {
                                            sub_144d9c130(v61);
                                        }
                                        *(ptr_u *)&local_78[8] = v72;
                                        *(uint32_u *)local_78 = v73;
                                        *(uint32_u *)&local_78[4] = v73;
                                        if (v72 == NULL) {
                                            v61 = NULL;
                                            break;
                                        }
                                        *(uint32_u *)(v72 + ((uint64_t)(uint32_t)v62 << 2)) = 0xd809f78b;
                                        v61 = v72;
                                        break;
                                    }
                                    if (v69 == 0) break;
                                    v67 = (uint32_t)((v68 + 8) >> 3) & v66;
                                }
                            }
                            v74 = *(ptr_u *)&local_9c[4];
                            *(uint128_t *)local_58 = 0;
                            v75 = (void *)sub_1412e1d30(v53->f0x20_64, v53->f0x28_16, v74->f0x4_32, local_78, local_58);
                            if (v75 != NULL) {
                                sub_1404832e0(*(uint64_u *)((void *)a1 + (*(uint64_u *)&local_9c[12] << 3) + 5912), v75);
                                v76 = *(uint64_u *)&local_9c[20] + 375;
                                *(uint8_t *)v76 = *(uint8_t *)v76 | 0x40;
                            }
                            if (v61 != NULL) {
                                sub_144d9c130(v61);
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&local_9c[20] != 0) {
        v77 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 7856);
        if (v77 != NULL) {
            if ((uint8_t)sub_144e2dfb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
                v78 = v77->f0xf0_32;
                if (v78 != 0x981f195b && v78 != 0) {
                    v77->f0x489_8 = 1;
                }
                v77->f0xe8_32 = 0x981f195b;
            }
        }
    L_b73:
        sub_1419fe630(*(uint64_u *)&local_9c[20], a1);
    }
L_b74:
    if ((void *)&a1->f0x1700_32 == a2) {
        return;
    }
    a1->f0x1704_32 = 0;
    v79 = a2->f0x4_32;
    if (v79 != 0) {
        v80 = (uint64_t)v79 << 2;
        if (a1->f0x1700_32 < v79) {
            a1->f0x1700_32 = v79;
        }
        memcpy((void *)a1 + 5896, (void *)a2 + 8, v80);
        a1->f0x1704_32 = v79;
    }
    return;
}
