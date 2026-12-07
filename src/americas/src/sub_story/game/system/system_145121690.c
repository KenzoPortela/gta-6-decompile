#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_145121690(struct s_145121690_0 *a1)
{
    struct s_145121690_32 *v1, *v31;
    uint16_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v12, v16, v17, v29;
    void *v5, *v25;
    uint8_t v9, v20;
    uint64_t v11, v13, v14, v15, v18, v19, v21, v22, v23, v24, v26, v27, v28, v30;
    uint8_t local_738[48];
    uint8_t local_708[24];

    v1 = (struct s_145121690_32 *)a1->f0x30_64;
    v2 = v1->f0x10_16;
    v3 = (uint32_t)v2 & 0x1f80;
    if (v3 == 2432) {
        v4 = a1->f0x38_32;
        v5 = (void *)v1->f0x20_64;
        v6 = v1->f0x42_8;
        v7 = v4 / v6;
        v8 = v4 % v6;
        v9 = v1->f0x3f_8;
        if (v9 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1)) {
            if (v9 == 118) {
                v10 = (uint32_t)((v9 == 118) | (v9 == 20)) + 1;
            } else {
                v10 = 1;
            }
        } else {
            v10 = (uint32_t)((v9 == 118) | (v9 == 20)) + 1;
        }
        v11 = v7 / v10;
        v12 = v4 / ((v1->f0x3e_8 != 3 ? (uint32_t)v1->f0x3c_16 : 1) * v6);
        sub_145121980(local_708, (void *)v1 + 56, v1->f0xe_16, ((uint8_t)v2 >> 3) & 3, v12);
        v13 = (uint64_t)local_738 + (uint64_t)v8 * 112;
        v14 = v11 * *(uint64_u *)&local_708[16] + *(uint64_u *)(v13 + 112);
        v15 = *(uint64_u *)(v13 + 104);
        v16 = *(uint64_u *)(v13 + 120);
        v17 = *(uint32_u *)(v13 + 132);
        v18 = (uint32_t)v14;
        *(uint64_u *)local_708 = v18;
        *(uint64_u *)&local_708[8] = (uint32_t)(v15 + v14);
        v19 = VCALL(v5, 8)(v5, 0, local_708, a1);
        sub_144e9b660((uint32_t)v19);
        v20 = (int32_t)v19 > -1;
        if ((int32_t)v19 < 0) {
            return v20;
        }
        a1->f0x8_32 = v17;
        a1->f0xc_32 = v16;
        a1->f0x18_32 = v15;
        a1->f0x10_64 = (uint64_t)v5;
        v21 = v18 + a1->f0x0_64;
        v22 = *(uint64_u *)&g_149e1dad0;
        if (v22 <= v21 && *(uint64_u *)&g_149e1dac8 + v22 > v21) {
            v21 = v21 - v22 + *(uint64_u *)&g_149e1dac0;
        }
        a1->f0x0_64 = v21;
    } else {
        if (v3 == 5632) {
            v23 = v1->f0x18_64;
            if (v23 != 0) {
                v24 = *(uint64_u *)&g_149e1dad0;
                if (v24 <= v23 && *(uint64_u *)&g_149e1dac8 + v24 > v23) {
                    v23 = v23 - v24 + *(uint64_u *)&g_149e1dac0;
                }
                a1->f0x0_64 = a1->f0x38_32 + v23;
                a1->f0x8_64 = 0;
                a1->f0x18_32 = ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32;
                a1->f0x10_64 = 0;
                return 1;
            }
        }
        v25 = (void *)v1->f0x20_64;
        if (v25 == NULL) {
            v26 = v1->f0x38_64;
            v27 = *(uint64_u *)&g_149e1dad0;
            v28 = v26 - v27;
            if (v26 >= v27 && v27 + *(uint64_u *)&g_149e1dac8 > v26) {
                v26 = v28 + *(uint64_u *)&g_149e1dac0;
            }
            a1->f0x0_64 = (((uint32_t)v2 & 0x2040) == 0 ? 0 : (uint64_t)v1->f0x14_32) + v26;
            a1->f0x8_64 = 0;
            v29 = ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32;
            a1->f0x18_32 = v29;
            a1->f0x10_64 = 0;
            return 1;
        }
        *(uint64_u *)local_708 = 0;
        *(uint64_u *)&local_708[8] = ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32;
        v30 = VCALL(v25, 8)(v25, a1->f0x38_32, local_708, a1);
        sub_144e9b660((uint32_t)v30);
        sub_144e9b660((uint32_t)v30);
        v20 = (int32_t)v30 > -1;
        if ((int32_t)v30 >= 0) {
            a1->f0x8_64 = 0;
            v31 = (struct s_145121690_32 *)a1->f0x30_64;
            a1->f0x18_32 = ((uint32_t)v31->f0xc_16 & 0xfff) * v31->f0x8_32;
            a1->f0x10_64 = (uint64_t)v25;
            a1->f0x0_64 = a1->f0x0_64 + (((uint32_t)v31->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v31->f0x14_32);
        }
    }
    return v20;
}

void sub_145121980(void *a1, struct s_144db9200_0 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v5, v7, v14, v17, v25, v32, v48;
    struct s_145121980_32 *v2, *v3, *v4;
    uint8_t v6;
    void *v8, *v10, *v21, *v33, *v38, *v43, *v47;
    uint32_t v9;
    struct s_145121980_33 *v11, *v12, *v13, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26, *v27, *v29,
        *v30, *v31, *v34, *v36, *v37, *v40, *v41, *v42, *v44, *v45, *v46;
    bool v15;
    struct s_145121980_34 *v28;
    struct s_145121980_37 *v35;
    struct s_145121980_36 *v39;
    uint8_t local_1bd8[32];
    uint64_t local_1bb8;
    uint8_t local_1bb0[56];
    uint8_t local_1b78[6976];

    __chkstk();
    v1 = sub_144db9180(a2, 14, ((uint32_t)a4 << 16) | a3);
    sub_140004b40(&g_1475e7798);
    v2 = *(ptr_u *)&g_1475e77b8;
    v3 = (struct s_145121980_32 *)v2->f0x8_64;
    v4 = v2;
    while (v3->f0x19_8 == 0) {
        v5 = v3->f0x20_64;
        v4 = v5 >= v1 ? v3 : v4;
        v3 = *(ptr_u *)((void *)v3 + ((uint32_t)(v5 < v1) << 4));
    }
    if (v4->f0x19_8 != 0 || v1 < v4->f0x20_64 || v4 == v2) {
        v6 = 1;
        sub_144ecc7f0(local_1bb0, a2, a3, 1);
        v7 = XGCreateTextureComputer(local_1bb0, &local_1bb8);
        sub_144e9b660((uint32_t)v7);
        if ((int32_t)v7 < 0) {
            sub_144d9dab0(&g_1475e7798);
            return;
        }
        v8 = (void *)local_1bb8;
        v9 = a5;
        VCALL(v8, 2)(v8, local_1b78);
        v10 = (void *)local_1bb8;
        VCALL(v10, 1)(v10);
        memcpy(a1, local_1bd8 + (uint64_t)v9 * 1736 + 120, 1736);
        v11 = *(ptr_u *)&g_1475e77b8;
        v12 = (struct s_145121980_33 *)v11->f0x8_64;
        if (v12->f0x19_8 != 0) {
            v13 = v11;
        } else {
            v13 = v11;
            for (;;) {
                v14 = *(uint64_u *)((void *)v12 + 32);
                v15 = v14 < v1;
                v13 = v14 >= v1 ? v12 : v13;
                v16 = *(ptr_u *)((void *)v12 + ((uint32_t)v15 << 4));
                if (v16->f0x19_8 == 0) {
                    v12 = v16;
                } else {
                    v6 = v15;
                    break;
                }
            }
        }
        if (v13->f0x19_8 != 0 || v1 < *(uint64_u *)((void *)v13 + 32)) {
            v17 = *(uint64_u *)&g_1475e77c0;
            if (v17 != 0x24e6a171024e6a) {
                v18 = (struct s_145121980_33 *)sub_144f97130(1776);
                *(uint64_u *)((void *)v18 + 32) = v1;
                memset((void *)v18 + 40, 0, 1736);
                v18->f0x0_64 = (uint64_t)v11;
                *(ptr_u *)((void *)v18 + 16) = v11;
                *(uint16_u *)((void *)v18 + 24) = 0;
                v18->f0x8_64 = (uint64_t)v12;
                *(uint64_u *)&g_1475e77c0 = v17 + 1;
                if (v12 == v11) {
                    v11->f0x0_64 = (uint64_t)v18;
                    v11->f0x8_64 = (uint64_t)v18;
                    *(ptr_u *)((void *)v11 + 16) = v18;
                    v13 = v18;
                    *(uint8_t *)((void *)v18 + 24) = 1;
                    goto L_b49;
                }
                if (v6 != 0) {
                    *(ptr_u *)((void *)v12 + 16) = v18;
                    v20 = (void *)v11 + 16;
                    if ((uint64_t)v12 == v20->f0x0_64) {
                        v20->f0x0_64 = (uint64_t)v18;
                        v19 = v20;
                    }
                } else {
                    v12->f0x0_64 = (uint64_t)v18;
                    if ((uint64_t)v12 != v11->f0x0_64) {
                        v19 = v11;
                    } else {
                        v19 = v11;
                        v19->f0x0_64 = (uint64_t)v18;
                    }
                }
                v21 = (void *)v12 + 24;
                if (*(uint8_t *)v21 != 0) {
                    v22 = (void *)v11 + 8;
                    v23 = (struct s_145121980_33 *)v22->f0x0_64;
                    goto L_b48;
                }
                v24 = v12;
                v25 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                v11 = (void *)v11 + 8;
                v13 = v18;
                goto L_b23;
            }
            ((void (*)(FD_ANYARGS))sub_1422158b0)(  &v25);
            v26 = (struct s_145121980_33 *)__clobbered_rcx;
            v27 = (struct s_145121980_33 *)__clobbered_r8;
            v28 = (struct s_145121980_34 *)__clobbered_rdx;
        L_b61:
            v27->f0x8_64 = (uint64_t)v26;
        L_b33:
            v29 = (struct s_145121980_33 *)v26->f0x8_64;
            v28->f0x8_64 = (uint64_t)v29;
            if (v11->f0x0_64 == (uint64_t)v26) {
                v30 = v11;
            } else {
                v31 = (void *)v29 + 16;
                v30 = v31->f0x0_64 != (uint64_t)v26 ? v29 : v31;
            }
            v30->f0x0_64 = (uint64_t)v28;
            v28->f0x10_64 = (uint64_t)v26;
        L_b36:
            v26->f0x8_64 = (uint64_t)v28;
        L_b27:
            v24 = (struct s_145121980_33 *)v12->f0x8_64;
            v21 = (void *)v24 + 24;
            if (*(uint8_t *)v21 != 0) {
                v23 = (struct s_145121980_33 *)v11->f0x0_64;
                v18 = v13;
                goto L_b48;
            }
            v18 = v12;
        L_b23:
            v12 = (struct s_145121980_33 *)v24->f0x8_64;
            v28 = (struct s_145121980_34 *)v12->f0x0_64;
            if ((void *)v24 == v28) {
                v32 = *(uint64_u *)((void *)v12 + 16) + 24;
                if (*(uint8_t *)v32 != 0) {
                    v33 = (void *)v24 + 16;
                    v34 = *(ptr_u *)v33;
                    if (v18 == v34) {
                        v35 = (struct s_145121980_37 *)v34->f0x0_64;
                        *(ptr_u *)v33 = v35;
                        if (v35->f0x19_8 == 0) {
                            v35->f0x8_64 = (uint64_t)v24;
                            v12 = (struct s_145121980_33 *)v24->f0x8_64;
                        }
                        v34->f0x8_64 = (uint64_t)v12;
                        if (v11->f0x0_64 == (uint64_t)v24) {
                            v36 = v11;
                        } else {
                            v36 = (struct s_145121980_33 *)v24->f0x8_64;
                            if (v36->f0x0_64 != (uint64_t)v24) {
                                v36 = (void *)v36 + 16;
                            }
                        }
                        v36->f0x0_64 = (uint64_t)v34;
                        v34->f0x0_64 = (uint64_t)v24;
                        v24->f0x8_64 = (uint64_t)v34;
                        v26 = (struct s_145121980_33 *)v34->f0x8_64;
                        v28 = (struct s_145121980_34 *)v26->f0x0_64;
                        v12 = v24;
                        v24 = v34;
                    } else {
                        v26 = v12;
                        v12 = v18;
                    }
                    *(uint8_t *)((void *)v24 + 24) = 1;
                    *(uint8_t *)((void *)v26 + 24) = 0;
                    v27 = (struct s_145121980_33 *)v28->f0x10_64;
                    v26->f0x0_64 = (uint64_t)v27;
                    if (v27->f0x19_8 == 0) goto L_b61;
                    goto L_b33;
                }
                *(uint8_t *)v21 = v25;
                *(uint8_t *)v32 = v25;
            } else {
                if (v28->f0x18_8 != 0) {
                    v37 = (struct s_145121980_33 *)v24->f0x0_64;
                    if (v18 != v37) {
                        v37 = v24;
                        v26 = v12;
                        v12 = v18;
                    } else {
                        v38 = (void *)v37 + 16;
                        v39 = *(ptr_u *)v38;
                        v24->f0x0_64 = (uint64_t)v39;
                        if (v39->f0x19_8 == 0) {
                            v39->f0x8_64 = (uint64_t)v24;
                            v12 = (struct s_145121980_33 *)v24->f0x8_64;
                        }
                        v37->f0x8_64 = (uint64_t)v12;
                        if (v11->f0x0_64 == (uint64_t)v24) {
                            v40 = v11;
                        } else {
                            v41 = (struct s_145121980_33 *)v24->f0x8_64;
                            v42 = (void *)v41 + 16;
                            v40 = v42->f0x0_64 != (uint64_t)v24 ? v41 : v42;
                        }
                        v40->f0x0_64 = (uint64_t)v37;
                        *(ptr_u *)v38 = v24;
                        v24->f0x8_64 = (uint64_t)v37;
                        v26 = (struct s_145121980_33 *)v37->f0x8_64;
                        v12 = v24;
                    }
                    *(uint8_t *)((void *)v37 + 24) = 1;
                    *(uint8_t *)((void *)v26 + 24) = 0;
                    v43 = (void *)v26 + 16;
                    v28 = *(ptr_u *)v43;
                    v44 = (struct s_145121980_33 *)v28->f0x0_64;
                    *(ptr_u *)v43 = v44;
                    if (v44->f0x19_8 == 0) {
                        v44->f0x8_64 = (uint64_t)v26;
                    }
                    v45 = (struct s_145121980_33 *)v26->f0x8_64;
                    v28->f0x8_64 = (uint64_t)v45;
                    if (v11->f0x0_64 == (uint64_t)v26) {
                        v46 = v11;
                    } else {
                        v46 = (void *)v45 + ((uint32_t)(v45->f0x0_64 != (uint64_t)v26) << 4);
                    }
                    v46->f0x0_64 = (uint64_t)v28;
                    v28->f0x0_64 = (uint64_t)v26;
                    goto L_b36;
                }
                *(uint8_t *)v21 = v25;
                v28->f0x18_8 = v25;
            }
            *(uint8_t *)((void *)v12 + 24) = 0;
            goto L_b27;
        L_b48:
            *(uint8_t *)((void *)v23 + 24) = 1;
            v13 = v18;
        }
    L_b49:
        v47 = a1;
        v48 = 1736;
        a1 = (void *)v13 + 40;
    } else {
        v47 = (void *)v4 + 40;
        v48 = 1736;
    }
    memcpy(a1, v47, v48);
    sub_144d9dab0(&g_1475e7798);
    return;
}
