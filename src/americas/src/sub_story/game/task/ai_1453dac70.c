#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453dac70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/network/network_1407dc2d0.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/network/network_1407dd0d0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450705b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9590.h"
#include "americas/src/sub_story/game/scene/scene_145856a30.h"

void sub_1453dac70(struct s_1453dac70_0 *a1)
{
    void *r12;
    void *v1, *v16, *v34, *v45, *v51, *v55, *v61, *v67, *v72, *v74, *v80, *v88;
    struct s_1453dac70_32 *v2;
    struct s_1453dac70_33 *v3;
    uint64_t v4, v5, v20, v23, v27, v30, v32, v53, v54, v71, v96;
    struct s_1453dac70_34 *v6;
    uint32_t v7, v10, v11, v12, v13, v14, v17, v21, v22, v25, v26, v28, v29, v31, v35, v36, v38, v39,
        v40, v41, v42, v47, v49, v50, v57, v59, v60, v63, v64, v66, v68, v69, v70, v73, v75, v77, v78,
        v79, v81, v82, v83, v84, v86, v87, v90, v91, v92, v93, v94, v95;
    struct s_1453dac70_36 *v8;
    struct s_1453dac70_35 *v9;
    bool v15, v33, v43;
    struct s_1453dac70_44 *v18;
    int32_t v19, v65;
    struct s_1453dac70_42 *v24;
    struct s_1453dac70_37 *v37;
    uint8_t v44;
    struct s_1453dac70_45 *v46;
    struct s_1453dac70_46 *v48;
    struct s_1453dac70_40 *v52;
    struct s_1453dac70_38 *v56;
    struct s_1453dac70_39 *v58;
    struct s_1453dac70_41 *v62;
    struct s_1453dac70_43 *v76;
    uint128_t v85, v89;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    a1->f0xe9_16 = 0;
    v2 = (struct s_1453dac70_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        a1->f0xeb_8 = 0;
    } else {
        v3 = (struct s_1453dac70_33 *)sub_144f68b80(v2->f0x9c_32);
        if (v3 == NULL) {
            a1->f0xeb_8 = 0;
        } else if (v3->f0xcccc_f32 > 0.0f) {
            a1->f0xeb_8 = 1;
            a1->f0xd4_32 = *(uint32_u *)&g_14abbef40;
        } else {
            a1->f0xeb_8 = 0;
        }
    }
    a1->f0x70_32 = 0;
    if (a1->f0x28_16 != 0) {
        v4 = 0;
        for (;;) {
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            v5 = (uint64_t)(uint32_t)v4 << 3;
            v6 = *(ptr_u *)(a1->f0x20_64 + v5);
            v7 = v6->f0x20_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v7 & 0xfffe0000;
                v11 = v7 & 0x1ffff;
                v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
                v13 = ~v12 & v9->f0x30_32;
                v14 = v12 & 0x7fe0000;
                v15 = v13 != 0;
                if (v13 == 0 || v14 != v10) {
                    if (v15) {
                        v8 = NULL;
                    } else if (v14 != v10) {
                        v8 = NULL;
                    } else {
                        v16 = (void *)v9->f0x0_64;
                        if (v16 == NULL) {
                            v8 = NULL;
                        } else {
                            v8 = v16 + v11 * v9->f0x8_32;
                            v17 = v8->f0x9c_32;
                            *(uint32_u *)local_68 = v17;
                            v18 = (struct s_1453dac70_44 *)sub_144da10f0(v17);
                            if (v18 != NULL) {
                                if ((v18->f0x195_8 & 2) != 0) {
                                    v19 = v18->f0x188_32;
                                    if (v19 >= 1) {
                                        v20 = 0;
                                        for (;;) {
                                            if ((uint32_t)*(uint16_u *)((void *)v18 + (v20 << 2) + 290) << 16 == 0x1690000) break;
                                            v20 = v20 + 1;
                                            if ((uint64_t)v19 == v20) {
                                                r12 = NULL;
                                                goto L_b10;
                                            }
                                        }
                                        if ((uint8_t)sub_1452b2cb0(*(uint32_u *)local_68) != 0) {
                                            a1->f0x70_32 = a1->f0x70_32 + 1;
                                        }
                                    }
                                }
                            }
                            r12 = NULL;
                        }
                    }
                } else {
                    v8 = NULL;
                }
            }
        L_b10:
            if ((uint8_t)sub_1450705b0(v6->f0x28_32) != 0) {
                sub_1407dc580(a1, v6);
                if ((uint8_t)sub_1407dc300(a1->f0xa0_32, v6) != 0) {
                    if ((uint8_t)(uint64_t)r12 == 0) {
                        sub_1407a96e0(v8->f0x9c_32, 0);
                        if (v6->f0x24_32 == 0) goto L_b42;
                        v21 = v8->f0x9c_32;
                        local_5c = v21;
                        *(uint32_u *)local_68 = v21;
                        if ((uint8_t)sub_1407a98c0(a1->f0xa0_32, v8) == 0) {
                            r12 = (void *)v6 + 36;
                            sub_1411a3ea0(r12, 0);
                            goto L_b42;
                        }
                        r12 = (void *)v6 + 36;
                    } else {
                        if (v6->f0x24_32 == 0) goto L_b42;
                        local_5c = 0x1ffff;
                        if ((uint8_t)sub_1407a98c0(a1->f0xa0_32, 0) == 0) {
                            r12 = (void *)v6 + 36;
                            sub_1411a3ea0(r12, 0);
                            goto L_b42;
                        }
                        *(uint32_u *)local_68 = 0x1ffff;
                        r12 = (void *)v6 + 36;
                    }
                    if ((uint32_t)sub_145856a30(a1->f0x60_32, a1->f0x68_64, *(uint32_u *)local_68) != -1) {
                        sub_1411a3ea0(r12, 0);
                    } else {
                        v22 = v8->f0x9c_32;
                        *(ptr_u *)local_68 = (void *)a1 + 96;
                        sub_1407a9740(v22, 1);
                        sub_1456d9590(*(uint64_u *)local_68, local_58, &local_5c, r12);
                    }
                L_b42:
                    sub_1407dc2e0(*(uint64_u *)(a1->f0x20_64 + v5));
                    if (v6->f0xa_16 != 0) {
                        v23 = v6->f0x0_64;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                    }
                    v24 = *(ptr_u *)&g_1499aaaa0;
                    v25 = ((uint64_t)v6 - v24->f0x0_64) / v24->f0x8_32;
                    v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                    v27 = v24->f0x20_64;
                    v28 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                    v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                    v30 = v28 & 0x1ffff;
                    v31 = v28 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v27 & 0x1ffff) | v31;
                        v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v27, ((v27 & 0xffffffff00000000) | v30) + 0x100000000);
                        v33 = v27 == v32;
                        if (v27 != v32) {
                            v27 = v33 ? v27 : v32;
                        } else {
                            break;
                        }
                    }
                    if (v24->f0x18_64 != 0) {
                        sub_140189080(v24, v6);
                    }
                    v34 = (void *)a1->f0x20_64;
                    v35 = a1->f0x28_32 - 1;
                    a1->f0x28_16 = v35;
                    *(uint64_u *)(v34 + ((uint64_t)((uint32_t)v4 & 0xffff) << 3)) = *(uint64_u *)(v34 + ((uint64_t)(v35 & 0xffff) << 3));
                    v4 = (uint32_t)(v4 - 1);
                } else if ((v6->f0x91_8 & 2) != 0) {
                    a1->f0xe9_8 = 1;
                } else {
                    v36 = v6->f0x20_32;
                    if (v36 != 0x1ffff) {
                        v37 = *(ptr_u *)&g_14abb6918;
                        v38 = v36 & 0xfffe0000;
                        v39 = v36 & 0x1ffff;
                        v40 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v39 << 2));
                        v41 = ~v40 & v37->f0x30_32;
                        v42 = v40 & 0x7fe0000;
                        v43 = v42 == v38;
                        v44 = v41 == 0;
                        if (v41 != 0 || v42 != v38) {
                            if ((v44 & v43) != 1) goto L_b11;
                            v45 = (void *)v37->f0x0_64;
                            if (v45 == NULL) goto L_b11;
                            v46 = (struct s_1453dac70_45 *)sub_144f20050(*(uint32_u *)(v45 + v39 * v37->f0x8_32 + 156));
                            if (v46 == NULL) goto L_b11;
                            v47 = v46->f0x340_32;
                            if (v47 == 0x1ffff) goto L_b11;
                            v48 = *(ptr_u *)&g_14a943ce0;
                            v49 = v47 & 0x1ffff;
                            v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                            if ((~v50 & v48->f0x30_32) != 0) goto L_b11;
                            if ((v50 & 0x7fe0000) != (v47 & 0xfffe0000)) goto L_b11;
                            v51 = (void *)v48->f0x0_64;
                            if (v51 == NULL) goto L_b11;
                            v52 = (struct s_1453dac70_40 *)sub_144efaf60(v51 + v49 * v48->f0x8_32, v2);
                            if (v52 == NULL) goto L_b11;
                            v53 = v52->f0x70_32;
                            v54 = v53 & 0x1ffff;
                            if (v54 == 0x1ffff) goto L_b11;
                        } else {
                            v55 = (void *)v37->f0x0_64;
                            if (v55 == NULL) goto L_b11;
                            v56 = (struct s_1453dac70_38 *)sub_144f20050(*(uint32_u *)(v55 + v39 * v37->f0x8_32 + 156));
                            if (v56 == NULL) goto L_b11;
                            v57 = v56->f0x340_32;
                            if (v57 == 0x1ffff) goto L_b11;
                            v58 = *(ptr_u *)&g_14a943ce0;
                            v59 = v57 & 0x1ffff;
                            v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
                            if ((~v60 & v58->f0x30_32) != 0) goto L_b11;
                            if ((v60 & 0x7fe0000) != (v57 & 0xfffe0000)) goto L_b11;
                            v61 = (void *)v58->f0x0_64;
                            if (v61 == NULL) goto L_b11;
                            v52 = (struct s_1453dac70_40 *)sub_144efaf60(v61 + v59 * v58->f0x8_32, v2);
                            if (v52 == NULL) goto L_b11;
                            v53 = v52->f0x70_32;
                            v54 = v53 & 0x1ffff;
                            if (v54 == 0x1ffff) goto L_b11;
                        }
                        v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v53 >> 17) & 0x1f) << 3));
                        if (v62 != NULL) {
                            v63 = *(uint32_u *)(v62->f0x28_64 + (v54 << 2));
                            if (((v63 >> 17) & 0x3ff) == (uint32_t)v53 >> 22) {
                                v64 = v62->f0x30_32;
                                if ((v63 & v64) == v64 && v62->f0x0_64 != 0) {
                                    if ((uint8_t)sub_1407dc2d0(v52->f0x114_32, *(uint32_u *)&g_14abbef40) == 0) {
                                        if ((uint8_t)sub_144fd5390(v52->f0x50_32) != 0) {
                                            a1->f0xea_8 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b11:
            v65 = (uint32_t)v4 + 1;
            if (v65 >= a1->f0x28_16) break;
            v4 = (uint32_t)v65;
        }
    }
    v66 = a1->f0x60_32;
    v67 = (void *)a1->f0x68_64;
    v68 = v66 << 4;
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 144 + (v69 & 0xf)))) break;
            v70 = v69 + 1;
            if (v68 == v70) {
                v69 = v68;
                break;
            }
            v69 = v70;
        }
    }
    v71 = (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3);
    if (v71 == (uint64_t)v68 * 9) {
        sub_144d9dab0(v1); return;
    }
    *(ptr_u *)local_68 = (void *)a1 + 96;
    v72 = v67 + (v71 + 16);
    v73 = v66;
    v74 = v67;
    for (;;) {
        if (v69 == v68) {
            v69 = v68;
        } else {
            v69 = v69 + 1;
            for (;;) {
                if (v69 >= v68) {
                    if (v69 == v68) {
                        v69 = v68;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 144 + (v69 & 0xf)))) break;
                v69 = v69 + 1;
            }
        }
        v75 = *(uint32_u *)v72;
        v76 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3));
        if (v76 != NULL) {
            v77 = v75 & 0x1ffff;
            v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
            if (((v78 >> 17) & 0x3ff) == v75 >> 22 && (v79 = v76->f0x30_32, (v78 & v79) == v79)) {
                v80 = (void *)v76->f0x0_64;
                if (v80 != NULL) {
                    sub_14067bd30(a1, v80 + v77 * v76->f0x8_32);
                    goto L_b61;
                }
            }
        }
        if (v73 != 0) {
            v81 = v73 - 1;
            v82 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
            v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
            v84 = (v83 >> 16) ^ v83;
            v85 = (uint8_t)v84 & 0x7f;
            v86 = v84 >> 7;
            for (;;) {
                v87 = v86 & v81;
                v88 = v74 + (uint64_t)v87 * 144;
                v89 = *(uint128_t *)v88;
                v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v90 != 0) {
                    v91 = (uint16_t)v90;
                    do {
                        v92 = ctz32(v91);
                        if (*(uint32_u *)(v88 + ((uint64_t)v92 << 3) + 16) != v75) goto continue_1453db35b;
                        v93 = v92 | (v87 << 4);
                        if (v93 == -1) goto L_b61;
                        sub_1407dd0d0(*(uint64_u *)local_68, v93);
                        goto L_b61;
                    continue_1453db35b:
                        v94 = (v91 - 1) & v91;
                        v91 = v94;
                    } while (v91 != 0);
                }
                if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                v86 = v87 + 1;
            }
        }
    L_b61:
        v95 = a1->f0x60_32;
        v74 = (void *)a1->f0x68_64;
        v96 = (uint64_t)(v69 >> 4) * 144 + (uint64_t)v67 + ((uint64_t)(v69 & 0xf) << 3);
        v72 = (void *)(v96 + 16);
        if (v96 == (uint64_t)(v95 & 0xfffffff) * 144 + (uint64_t)v74) break;
        v73 = v95;
    }
    sub_144d9dab0(v1); return;
}
