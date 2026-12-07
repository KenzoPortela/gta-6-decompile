#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"
#include "americas/src/sub_story/game/renderer/renderer_142981f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/task/ai_144ed2270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_140c8f730(uint8_t a1)
{
    sub_140c8f740(a1); return;
}

void sub_140c8f740(uint8_t a1)
{
    int32_t v1, v33, v35;
    void *v2, *v10, *v12, *v24, *v34, *v46, *v47, *v48;
    struct s_140c8f740_33 *v3;
    uint64_t v4, v11, v13, v16, v20, v25, v26, v28, v29, v30, v31, v38, v41, v57, v59, v67;
    uint32_t v5, v6, v7, v8, v9, v15, v18, v19, v21, v23, v27, v32, v36, v37, v39, v40, v43, v44, v45,
        v50, v51, v55, v60, v61, v64, v66, v68, v69;
    struct s_140c8f740_34 *v14;
    struct s_140c8f740_35 *v17;
    struct s_140c8f740_36 *v22;
    struct s_140c8f740_37 *v42;
    struct s_1400746e0_0 *v49;
    struct s_140c8f740_39 *v52;
    uint8_t v53, v63;
    struct s_140c8f740_40 *v54;
    struct s_140c8f740_41 *v56;
    struct s_140c8f740_44 *v58;
    struct s_140c8f740_42 *v62;
    struct s_140c8f740_43 *v65;
    uint8_t local_a8[8];
    uint8_t local_9c[4];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    sub_140c900f0(0x97e49a6c, ((uint32_t)a1 << 30) | 2);
    v1 = (uint32_t)sub_140c8fd10();
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_140c8fea0(0x97e49a6c, 2); return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    local_6c = v1;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x860_8 == 0), 1)) {
        v4 = sub_145037ab0();
        v5 = *(uint32_u *)&g_1487598bc;
        v6 = (uint32_t)v4 + 1;
        if (v5 != v6) {
            local_78 = (uint64_t)&g_1487598bc;
            v7 = v5;
            for (;;) {
                if (v7 != 0) goto continue_140c8fc75;
                v8 = atomic_cas32((uint64_t)&g_1487598bc, 0, v6);
                if (-v8 == 0) break;
            continue_140c8fc75:
                pause();
                v7 = *(uint32_u *)&g_1487598bc;
            }
            *(uint32_u *)local_9c = 0;
            goto L_140c8f7f2;
        }
        v3 = (struct s_140c8f740_33 *)(uint64_t)v5;
    }
    *(uint32_u *)local_9c = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    local_78 = 0;
L_140c8f7f2:
    v9 = *(uint32_u *)&g_1487598c0;
    v10 = *(ptr_u *)&g_1487598c8;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        while (*(uint32_u *)v12 == 0) {
            v11 = v11 + 1;
            if (v9 == v11) goto L_b55;
            v12 = v12 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v11 != v9), 0)) {
        v13 = (uint32_t)v11;
        do {
            v14 = *(ptr_u *)(v10 + (v13 << 4) + 8);
            v15 = v14->f0x4_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (v17 != NULL) {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                        v19 = v17->f0x30_32;
                        if ((v18 & v19) == v19 && v17->f0x0_64 != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_140c903f0(v14) != 0), 0)) {
                                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
                                local_68 = v20;
                                v21 = 0;
                                do {
                                    v22 = *(ptr_u *)v20;
                                    *(uint32_u *)local_88 = v21;
                                    if (__builtin_expect(!!(v22 == NULL), 0)) {
                                        local_98 = sub_144de8620();
                                        sub_140004b40(&g_149188af0);
                                        local_80 = *(uint64_u *)&g_149188ae8;
                                        v23 = *(uint32_u *)&g_149188ae4;
                                        *(uint64_u *)local_a8 = v23;
                                        if (v23 != 0) {
                                            v24 = (void *)local_80;
                                            v25 = *(uint64_u *)local_a8 << 4;
                                            do {
                                                if (local_98 != *(uint64_u *)(v24 + 8)) goto continue_140c8fb9f;
                                                local_90 = *(uint64_u *)v24;
                                                sub_144d9dab0(&g_149188af0);
                                                v22 = (struct s_140c8f740_36 *)local_90;
                                                v21 = *(uint32_u *)local_88;
                                                goto L_b32;
                                            continue_140c8fb9f:
                                                v24 = v24 + 16;
                                                v25 = v25 - 16;
                                            } while (v25 != 0);
                                        }
                                        if ((uint32_t)*(uint64_u *)local_a8 != *(uint32_u *)&g_149188ae0) {
                                            v26 = *(uint64_u *)local_a8;
                                        } else {
                                            v27 = *(uint64_u *)local_a8;
                                            sub_1456fa530((v27 > 1 ? v27 >> 1 : 1) + v27);
                                            local_80 = *(uint64_u *)&g_149188ae8;
                                            v26 = *(uint32_u *)&g_149188ae4;
                                            *(uint64_u *)local_a8 = v26;
                                        }
                                        *(uint32_u *)&g_149188ae4 = (uint32_t)v26 + 1;
                                        v28 = sub_144f97130(16);
                                        local_90 = v28;
                                        if (v28 != 0) {
                                            *(uint128_u *)local_90 = 0;
                                        }
                                        v29 = local_90;
                                        v30 = local_98;
                                        v31 = local_80 + (*(uint64_u *)local_a8 << 4);
                                        *(uint64_u *)v31 = v29;
                                        *(uint64_u *)(v31 + 8) = v30;
                                        *(uint64_u *)local_68 = v29;
                                        sub_144d9dab0(&g_149188af0);
                                        v22 = (struct s_140c8f740_36 *)local_90;
                                        v21 = *(uint32_u *)local_88;
                                    }
                                L_b32:
                                    v32 = v22->f0x4_32;
                                    v33 = v21;
                                    if (v32 != 0) {
                                        v34 = (void *)v22->f0x8_64;
                                        if (v34 != NULL) {
                                            v35 = *(uint32_u *)(v34 + ((uint64_t)(v32 - 1) << 3) + 4);
                                            if (__builtin_expect(!!(((uint32_t)v35 >> 30) & 1), 1)) {
                                                v36 = *(uint32_u *)&g_1491886c4;
                                                v33 = v36 + v21;
                                            } else if (v35 < 0) {
                                                v37 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
                                                v33 = v37 + v21;
                                            }
                                        }
                                    }
                                    v38 = (int64_t)v33 << 3;
                                    v39 = *(uint32_u *)(g_1491886cc + v38);
                                    *(uint64_u *)local_a8 = v39;
                                    if (v39 != v14->f0x4_32) goto continue_b47;
                                    v40 = *(uint32_u *)(g_1491886d0 + v38);
                                    v41 = (uint64_t)v40 & 0x1ffff;
                                    if (v41 == 0x1ffff) goto continue_b47;
                                    v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                                    if (v42 == NULL) goto continue_b47;
                                    v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                                    v44 = (v43 >> 17) & 0x3ff;
                                    if (v44 != v40 >> 22) goto continue_b47;
                                    v45 = v42->f0x30_32;
                                    if ((v43 & v45) != v45) goto continue_b47;
                                    v46 = (void *)v42->f0x0_64;
                                    if (v46 == NULL) goto continue_b47;
                                    v47 = v46 + (uint32_t)v41 * v42->f0x8_32;
                                    v48 = *(ptr_u *)v47;
                                    local_98 = (uint64_t)v47;
                                    v49 = (struct s_1400746e0_0 *)VTCALL(v48, 21)(v47, v45, v46, v44);
                                    if (v49 == NULL) goto continue_b47;
                                    v50 = v14->f0x38_32;
                                    if (__builtin_expect(!!(v50 != 0), 0)) {
                                        sub_14006e840(v49, local_60, v50);
                                        if (*(uint8_t *)local_60 != 1) goto continue_b47;
                                        v51 = *(uint32_u *)&local_60[4];
                                        if (v51 == -1) goto continue_b47;
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 288)))(*(uint64_u *)&g_14a92da40, local_98, v51)   != 0) goto continue_b47;
                                    }
                                    v52 = (struct s_140c8f740_39 *)local_98;
                                    v53 = v52->f0x30_8;
                                    v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3));
                                    v55 = (uint32_t)(((uint64_t)v52 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                                    v14->f0x4_32 = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
                                    v56 = (struct s_140c8f740_41 *)((void * (*)(FD_ANYARGS))sub_144ed2270)(v14->f0x0_32, 0);
                                    if (v56 == NULL) goto L_b21;
                                    v57 = *(uint64_u *)local_a8 & 0x1ffff;
                                    if (v57 != 0x1ffff) {
                                        v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((*(uint32_u *)local_a8 >> 17) & 0x1f) << 3));
                                        if (v58 == NULL) {
                                            v59 = 0;
                                        } else {
                                            v60 = v58->f0x30_32;
                                            v61 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                                            v59 = ((((uint32_t)*(uint64_u *)local_a8 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v60) ^ v60)) == 0 ? v58->f0x8_32 * (uint32_t)v57 + v58->f0x0_64 : 0;
                                        }
                                    } else {
                                        v59 = 0;
                                    }
                                    v62 = (struct s_140c8f740_42 *)local_98;
                                    if (v56->f0x0_32 != (uint32_t)*(uint64_u *)local_a8 && v56->f0x8_64 != v59) goto L_b21;
                                    v63 = v62->f0x30_8;
                                    v64 = v56->f0x4_32;
                                    v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
                                    *(uint64_u *)local_88 = v56->f0x10_64;
                                    v66 = (uint32_t)(((uint64_t)v62 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
                                    v67 = *(uint64_u *)local_88;
                                    *(uint32_u *)local_58 = (((uint32_t)v63 & 0x1f) << 17) | v66 | ((*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) << 5) & 0xffc00000);
                                    *(uint32_u *)&local_58[4] = v64;
                                    *(ptr_u *)&local_58[8] = v62;
                                    *(uint64_u *)&local_58[16] = v67;
                                    sub_142983390(v56, local_58, (uint64_t)v64 << 32);
                                    goto L_b21;
                                continue_b47:
                                    v68 = *(uint32_u *)local_88 + 1;
                                    v20 = local_68;
                                    v21 = v68;
                                } while (v21 != local_6c);
                            }
                        }
                    }
                }
            }
        L_b21:
            if ((uint32_t)v11 == v9) {
                v13 = v9;
                v69 = v9;
                goto continue_b26;
            }
            v69 = (uint32_t)v11 + 1;
            for (;;) {
                if (v69 >= v9) {
                    if (v69 == v9) {
                        v13 = v9;
                        v69 = v9;
                        break;
                    }
                } else {
                    v13 = v69;
                    if (*(uint32_u *)(v10 + (v13 << 4)) != 0) break;
                }
                v69 = v69 + 1;
            }
        continue_b26:
            v11 = v69;
        } while ((v13 << 4) + (uint64_t)v10 != ((uint64_t)*(uint32_u *)&g_1487598c0 << 4) + *(uint64_u *)&g_1487598c8);
    }
L_b55:
    if (*(uint8_t *)local_9c == 0) {
        *(uint32_u *)local_78 = 0;
    }
    sub_140c8fea0(0x97e49a6c, 2); return;
}

int32_t sub_140c8fd10(void)
{
    int32_t v1, v3, v14, v16, v17, v18;
    uint32_t v2, v8, v13;
    uint64_t v4, v6, v10, v11, v12;
    struct s_140c8fd10_34 *v5;
    void *v7, *v9, *v15;

    v1 = *(uint32_u *)&g_1491886c4;
    v2 = *(uint32_u *)&g_1491886c8;
    v3 = (v2 >> 31) & v2;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
    v5 = *(ptr_u *)v4;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = sub_144de8620();
        sub_140004b40(&g_149188af0);
        v7 = *(ptr_u *)&g_149188ae8;
        v8 = *(uint32_u *)&g_149188ae4;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = v7;
            v10 = (uint64_t)v8 << 4;
            do {
                if (__builtin_expect(!!(v6 == *(uint64_u *)(v9 + 8)), 0)) {
                    v5 = *(ptr_u *)v9;
                    goto L_b16;
                }
                v9 = v9 + 16;
                v10 = v10 - 16;
            } while (v10 != 0);
        }
        if (v8 != *(uint32_u *)&g_149188ae0) {
            v11 = v8;
        } else {
            sub_1456fa530((v8 > 1 ? v8 >> 1 : 1) + v8);
            v11 = *(uint32_u *)&g_149188ae4;
            v7 = *(ptr_u *)&g_149188ae8;
        }
        v12 = (v11 << 4) + (uint64_t)v7;
        *(uint32_u *)&g_149188ae4 = (uint32_t)v11 + 1;
        v5 = (struct s_140c8fd10_34 *)sub_144f97130(16);
        if (v5 != NULL) {
            *(uint128_u *)v5 = 0;
        }
        *(ptr_u *)v12 = v5;
        *(uint64_u *)(v12 + 8) = v6;
        *(ptr_u *)v4 = v5;
    L_b16:
        sub_144d9dab0(&g_149188af0);
    }
    v13 = v5->f0x4_32;
    v14 = v3 + v1;
    if (v13 == 0) {
        return v14 < 128 ? v14 : 128;
    }
    v15 = (void *)v5->f0x8_64;
    if (v15 == NULL) {
        return v14 < 128 ? v14 : 128;
    }
    v16 = *(uint32_u *)(v15 + ((uint64_t)(v13 - 1) << 3) + 4);
    if (__builtin_expect(!!(((uint32_t)v16 >> 30) & 1), 1)) {
        v17 = 128 - (v1 > 127 ? 128 : v1);
        v14 = v3 < v17 ? v3 : v17;
    } else if (v16 < 0) {
        v18 = (v1 < 128 ? v1 : 128) - (*(uint32_u *)&g_1491886c8 & 0x7fffffff);
        v14 = ~(v18 >> 31) & v18;
    }
    return v14 < 128 ? v14 : 128;
}

void sub_140c8fea0(uint32_t a1, uint8_t a2)
{
    struct s_140c8fea0_33 *v1;
    uint32_t v2, v9, v14, v19, v25;
    void *v3, *v8, *v10, *v15, *v18, *v20, *v26;
    uint64_t v4, v5, v7, v11, v12, v13, v17, v21, v22, v23, v27;
    struct s_140c8fea0_36 *v6, *v16;
    struct s_140c8fea0_37 *v24;

    if ((a2 & 1) != 0) {
        v1 = (struct s_140c8fea0_33 *)sub_141cc8340();
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            if (v3 != NULL) {
                if (*(uint32_u *)(v3 + ((uint64_t)(v2 - 1) << 3)) == a1) {
                    v4 = sub_141cc8340() + 4;
                    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
                }
            }
        }
    }
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v7 = sub_144de8620();
            sub_140004b40(&g_149188af0);
            v8 = *(ptr_u *)&g_149188ae8;
            v9 = *(uint32_u *)&g_149188ae4;
            if (v9 != 0) {
                v10 = v8;
                v11 = (uint64_t)v9 << 4;
                do {
                    if (v7 == *(uint64_u *)(v10 + 8)) {
                        v6 = *(ptr_u *)v10;
                        goto L_b27;
                    }
                    v10 = v10 + 16;
                    v11 = v11 - 16;
                } while (v11 != 0);
            }
            if (v9 != *(uint32_u *)&g_149188ae0) {
                v12 = v9;
            } else {
                sub_1456fa530((v9 > 1 ? v9 >> 1 : 1) + v9);
                v12 = *(uint32_u *)&g_149188ae4;
                v8 = *(ptr_u *)&g_149188ae8;
            }
            v13 = (v12 << 4) + (uint64_t)v8;
            *(uint32_u *)&g_149188ae4 = (uint32_t)v12 + 1;
            v6 = (struct s_140c8fea0_36 *)sub_144f97130(16);
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
            }
            *(ptr_u *)v13 = v6;
            *(uint64_u *)(v13 + 8) = v7;
            *(ptr_u *)v5 = v6;
        L_b27:
            sub_144d9dab0(&g_149188af0);
        }
        v14 = v6->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)v6->f0x8_64;
            if (v15 != NULL) {
                if (*(uint32_u *)(v15 + ((uint64_t)(v14 - 1) << 3)) == a1) {
                    v16 = *(ptr_u *)v5;
                    if (v16 == NULL) {
                        v17 = sub_144de8620();
                        sub_140004b40(&g_149188af0);
                        v18 = *(ptr_u *)&g_149188ae8;
                        v19 = *(uint32_u *)&g_149188ae4;
                        if (v19 != 0) {
                            v20 = v18;
                            v21 = (uint64_t)v19 << 4;
                            do {
                                if (v17 == *(uint64_u *)(v20 + 8)) {
                                    v16 = *(ptr_u *)v20;
                                    goto L_b37;
                                }
                                v20 = v20 + 16;
                                v21 = v21 - 16;
                            } while (v21 != 0);
                        }
                        if (v19 != *(uint32_u *)&g_149188ae0) {
                            v22 = v19;
                        } else {
                            sub_1456fa530((v19 > 1 ? v19 >> 1 : 1) + v19);
                            v22 = *(uint32_u *)&g_149188ae4;
                            v18 = *(ptr_u *)&g_149188ae8;
                        }
                        v23 = (v22 << 4) + (uint64_t)v18;
                        *(uint32_u *)&g_149188ae4 = (uint32_t)v22 + 1;
                        v16 = (struct s_140c8fea0_36 *)sub_144f97130(16);
                        if (v16 != NULL) {
                            *(uint128_u *)v16 = 0;
                        }
                        *(ptr_u *)v23 = v16;
                        *(uint64_u *)(v23 + 8) = v17;
                        *(ptr_u *)v5 = v16;
                    L_b37:
                        sub_144d9dab0(&g_149188af0);
                    }
                    v16->f0x4_32 = v16->f0x4_32 - 1;
                }
            }
        }
    }
    if ((a2 & 4) == 0) {
        return;
    }
    v24 = (struct s_140c8fea0_37 *)sub_142981f90();
    v25 = v24->f0x4_32;
    if (v25 != 0) {
        v26 = (void *)v24->f0x8_64;
        if (v26 != NULL) {
            if (*(uint32_u *)(v26 + ((uint64_t)(v25 - 1) << 3)) == a1) {
                v27 = sub_142981f90() + 4;
                *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
            }
        }
    }
    return;
}

void sub_140c900f0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v10, v17, v22, v26, v30, v33, v34;
    void *v2, *v8, *v9, *v11, *v16, *v18, *v24, *v25, *v27, *v32, *v36;
    uint64_t v3, v7, v12, v13, v15, v19, v20, v21, v23, v28, v31, v35;
    struct s_140c900f0_33 *v4;
    struct s_140c900f0_35 *v14;
    struct s_140c900f0_36 *v29;

    if (((uint8_t)a2 & 1) != 0) {
        v1 = *(uint32_u *)&g_1491ace24;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1491ace28;
            v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
            for (;;) {
                if (*(uint32_u *)v2 == (uint32_t)a1) break;
                if (v3 == 12) goto L_b8;
                v2 = v2 + 12;
                v3 = v3 - 12;
            }
            v4 = (struct s_140c900f0_33 *)sub_141cc8340();
            v5 = v4->f0x4_32;
            if (__builtin_expect(!!(v5 == v4->f0x0_32), 0)) {
                v6 = v5 >> 1;
                ((void (*)(FD_ANYARGS))sub_1457b7230)(v4, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
                v7 = v4->f0x4_32;
            } else {
                v7 = v5;
            }
            v8 = (void *)v4->f0x8_64;
            v4->f0x4_32 = v7 + 1;
            v9 = v8 + ((uint64_t)(uint32_t)v7 << 3);
            *(uint32_u *)v9 = a1;
            *(uint32_u *)(v9 + 4) = a2;
            *(uint32_u *)(v2 + 8) = *(uint32_u *)&g_1491aca10;
            a2 = (uint32_t)a2;
            a1 = (uint32_t)a1;
        }
    }
L_b8:
    if (((uint8_t)a2 & 2) != 0) {
        v10 = *(uint32_u *)&g_149188ad4;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_149188ad8;
            v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
            for (;;) {
                if (*(uint32_u *)v11 == (uint32_t)a1) break;
                if (v12 == 12) goto L_b17;
                v11 = v11 + 12;
                v12 = v12 - 12;
            }
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
            v14 = *(ptr_u *)v13;
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = sub_144de8620();
                sub_140004b40(&g_149188af0);
                v16 = *(ptr_u *)&g_149188ae8;
                v17 = *(uint32_u *)&g_149188ae4;
                if (v17 != 0) {
                    v18 = v16;
                    v19 = (uint64_t)v17 << 4;
                    do {
                        if (v15 == *(uint64_u *)(v18 + 8)) {
                            v14 = *(ptr_u *)v18;
                            goto L_b43;
                        }
                        v18 = v18 + 16;
                        v19 = v19 - 16;
                    } while (v19 != 0);
                }
                if (v17 != *(uint32_u *)&g_149188ae0) {
                    v20 = v17;
                } else {
                    sub_1456fa530((v17 > 1 ? v17 >> 1 : 1) + v17);
                    v20 = *(uint32_u *)&g_149188ae4;
                    v16 = *(ptr_u *)&g_149188ae8;
                }
                v21 = (v20 << 4) + (uint64_t)v16;
                *(uint32_u *)&g_149188ae4 = (uint32_t)v20 + 1;
                v14 = (struct s_140c900f0_35 *)sub_144f97130(16);
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                }
                *(ptr_u *)v21 = v14;
                *(uint64_u *)(v21 + 8) = v15;
                *(ptr_u *)v13 = v14;
            L_b43:
                sub_144d9dab0(&g_149188af0);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            }
            v22 = v14->f0x4_32;
            if (v22 == v14->f0x0_32) {
                sub_1457b7230(v14, (v22 > 1 ? v22 >> 1 : 1) + v22);
                v23 = v14->f0x4_32;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            } else {
                v23 = v22;
            }
            v24 = (void *)v14->f0x8_64;
            v14->f0x4_32 = v23 + 1;
            v25 = v24 + ((uint64_t)(uint32_t)v23 << 3);
            *(uint32_u *)v25 = a1;
            *(uint32_u *)(v25 + 4) = a2;
            *(uint32_u *)(v11 + 8) = *(uint32_u *)&g_1491886c0;
        }
    }
L_b17:
    if (((uint8_t)a2 & 4) == 0) {
        return;
    }
    v26 = *(uint32_u *)&g_147bba8e4;
    if (v26 == 0) {
        return;
    }
    v27 = *(ptr_u *)&g_147bba8e8;
    v28 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3);
    for (;;) {
        if (*(uint32_u *)v27 == (uint32_t)a1) break;
        if (v28 == 12) {
            return;
        }
        v27 = v27 + 12;
        v28 = v28 - 12;
    }
    v29 = (struct s_140c900f0_36 *)sub_142981f90();
    v30 = v29->f0x4_32;
    if (v30 != v29->f0x0_32) {
        v31 = v30;
        v32 = (void *)v29->f0x8_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 3);
        v34 = v29->f0x4_32;
        if (v34 != 0) {
            memcpy(v32, v29->f0x8_64, (uint64_t)v34 << 3);
        }
        v35 = v29->f0x8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v29->f0x8_64 = (uint64_t)v32;
        v29->f0x0_32 = v33;
        v31 = v29->f0x4_32;
    }
    v29->f0x4_32 = v31 + 1;
    v36 = v32 + ((uint64_t)(uint32_t)v31 << 3);
    *(uint32_u *)v36 = a1;
    *(uint32_u *)(v36 + 4) = a2;
    *(uint32_u *)(v27 + 8) = *(uint32_u *)&g_147bba4d0;
    return;
}

uint64_t sub_140c903f0(struct s_140c903f0_0 *a1)
{
    uint64_t v1, v2, v6, v7, v8;
    uint32_t v3, v10, v11;
    uint8_t v4, v5;
    struct s_140c903f0_32 *v9;
    uint8_t local_58[64];

    if (__builtin_expect(!!(a1->f0x3c_32 == 2), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14a92da40;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_58[20] = 0x3f800000;
        v3 = a1->f0x4_32;
        v4 = a1->f0x41_8;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        v5 = a1->f0x40_8;
        v6 = a1->f0x38_32;
        v7 = (uint64_t)v3 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v3 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 272))(v2, local_58, v8, v6, v5, v4, 0x3f800000);
        v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 296))(*(uint64_u *)&g_14a92da40, local_58);
    }
    return v1;
}
