#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/system/system_141d68f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/peds/peds_14270b800.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/frontend/frontend_1454373a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145437da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2cb0.h"

void sub_1409a3510(void)
{
    sub_1409a3530();
    sub_1454373a0();
    sub_1454375c0(); return;
}

void sub_1409a3530(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd7900)));
    v1 = *(uint32_u *)&g_147bd7954;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd7958;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_1409a3b40(*(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd7954 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd7900))); return;
}

int32_t sub_1409a3590(struct s_1409a3590_0 *a1, struct s_1409a3590_1 *a2)
{
    uint64_t r15;
    uint64_t rbx;
    uint32_t v1, v5, v9, v10, v14;
    uint64_t v2, v3, v12, v13, v15, v18, v19, v20, v21;
    uint8_t v4, v6, v16;
    struct s_144ef3fe0_0 *v7;
    struct s_1409a3590_32 *v8;
    void *v11;
    struct class_1462b03e0 *v17;
    struct class_1462b03e0 *v22;
    uint8_t local_f0[192];

    v1 = a2->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
        v4 = v3;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
            v4 = v3;
            v5 = 0;
            v6 = 0;
            v7 = NULL;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v2 << 2));
            if (((v9 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
                v4 = v3;
                v5 = 0;
                v6 = 0;
                v7 = NULL;
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
                    v4 = v3;
                    v5 = 0;
                    v6 = 0;
                    v7 = NULL;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    v3 = (rbx & 0xffffffffffffff00) | a2->f0x52_8;
                    if (v11 == NULL) {
                        v4 = v3;
                        v5 = 0;
                        v6 = 0;
                        v7 = NULL;
                    } else {
                        v7 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v2 * v8->f0x8_32));
                        v12 = sub_144f662d0(v7);
                        v5 = (r15 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v12 == 0) {
                            v13 = sub_142b372f0(a1, a2, ((uint64_t)v10 & 0xffffffffffffff00) | 1);
                            a2->f0x51_8 = v13;
                            v4 = a2->f0x52_8;
                            v6 = (uint8_t)v13 == 0;
                        } else {
                            v4 = v3;
                            v6 = 0;
                        }
                    }
                }
            }
        }
    }
    v14 = (v3 & 0xffffffffffffff00) | ((((uint8_t)v3 ^ v4) >> 2) & 1);
    if ((v4 & 1) == 0) {
        sub_145437da0(a1->f0x10_64, 0);
        return v14;
    }
    v15 = v5;
    v16 = v4 & 2;
    if ((((uint8_t)v5 ^ 1) | (v16 >> 1)) != 0) {
        if ((uint8_t)v5 == 0) {
            a2->f0x40_32 = 0x1ffff;
            v14 = (v3 & 0xffffffffffffff00) | 1;
            a2->f0x52_8 = v4 & 0xfc;
            sub_142b371d0(0, a2->f0x48_64, ((uint64_t)(a1)), (v15 & 0xffffffffffffff00) | 1, 0, 1);
            if (a2->f0x50_8 == 0) {
                return (v3 & 0xffffffffffffff00) | 2;
            }
            if ((a1->f0x0_64 | a1->f0x8_64) == 0) {
                sub_145437da0(a1->f0x10_64, 0);
                return v14;
            }
            ((struct class_146259810 *)((struct class_146259810 *)local_f0))->ctor(0, a1->f0x10_64, 1);
            v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v17->vt->vf1(v17, local_f0, 0);
            v18 = (uint64_t)local_f0;
            ((struct class_146209880 *)((struct class_146209880 *)v18))->dtor();
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        if ((v6 | (v16 == 0)) != 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v14 = (v3 & 0xffffffffffffff00) | 1;
        a2->f0x52_8 = v4 & 0xfd;
        sub_142b371d0(((uint64_t)(v7)), a2->f0x48_64, ((uint64_t)(a1)), (v15 & 0xffffffffffffff00) | 1, 0, 0);
        if (a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v19 = (uint64_t)local_f0;
        v20 = a1->f0x10_64;
        v21 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        if (v6 == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        a2->f0x52_8 = v4 | 2;
        sub_142b371d0(((uint64_t)(v7)), a2->f0x48_64, ((uint64_t)(a1)), 0, 1, 0);
        v14 = (v3 & 0xffffffffffffff00) | 1;
        if (a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v19 = (uint64_t)local_f0;
        v20 = a1->f0x10_64;
        v21 = 0;
    }
    ((struct class_146259810 *)((struct class_146259810 *)v19))->ctor(v7, v20, v21);
    v22 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v22->vt->vf1(v22, v19, 0);
    ((struct class_146209880 *)((struct class_146209880 *)v19))->dtor();
    sub_145437da0(a1->f0x10_64, 0);
    return v14;
}

void sub_1409a3810(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v20;
    void *v2, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v19;

    v1 = *(uint32_u *)&g_147bd7990;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd7998;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bd7998;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = (uint32_t)a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v2)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + v14 * 48 + 16) == a1) {
                        v15 = v14 | (v8 << 4);
                        if (v15 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v16 = v1 << 4;
                        if (v15 == v16) {
                            v4 = v15;
                            v3 = v15;
                            goto L_b6;
                        }
                        v4 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) {
                                v3 = v16;
                                goto L_b6;
                            }
                            v17 = v4 + 1;
                            if (v16 == v17) {
                                v3 = v16;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v17;
                        }
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v19 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 784) {
        return;
    }
    sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v2)) + (v19 + 16) + 40))));
    if (v4 == v3) {
        sub_1456e2cb0(v3); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) {
            v3 = v4;
            sub_1456e2cb0(v3); return;
        }
        v20 = v4 + 1;
        v4 = v20;
    } while (v3 != v4);
    sub_1456e2cb0(v3); return;
}

void sub_1409a3990(uint32_t a1)
{
    void *v1, *v4, *v10, *v14, *v15;
    uint32_t v2, v3, v5, v6, v7, v12, v13, v17, v22, v23;
    uint64_t v8, v9, v16, v18, v19, v20, v24;
    uint128_t v11, v21;

    v1 = *(ptr_u *)&g_147bd7938;
    v2 = *(uint32_u *)&g_147bd7930;
    v3 = a1 >> 4;
    v4 = ((char *)(v1)) + 32;
    v5 = v2 - 1;
    v6 = v3;
    v7 = a1 & 0xf;
    for (;;) {
        v8 = v3;
        v9 = v8 * 2320;
        v10 = ((char *)(v1)) + v9;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        v13 = v12 == 0 ? 16 : ctz32(v12);
        if (v3 != v6) {
            if (v13 == 0) break;
            v14 = ((char *)(v10)) + 16;
            v15 = ((char *)(v4)) + v9;
            v16 = 0;
            while ((v17 = (*(uint32_u *)v15 >> 7) & v5, v6 - v17 + (v6 < v17 ? v2 : 0) > (v3 < v17 ? v2 : 0) + (v3 - v17))) {
                v16 = v16 + 1;
                if (v13 == v16) {
                    v18 = v13;
                    goto L_b5;
                }
                v15 = ((char *)(v15)) + 144;
            }
            v19 = v7;
            v20 = (uint64_t)v6 * 2320 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(((char *)(v10)) + v16);
            memcpy(((void *)(v19 * 144 + v20 + 16)), ((char *)(v14)) + v16 * 144, 144);
            v21 = *(uint128_t *)v10;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v13;
            v16 = v7;
        }
        v23 = v18 - 1;
        if (v23 == (uint32_t)v16) {
            v6 = v8;
            v7 = v16;
        } else {
            v24 = (uint32_t)v16;
            *(uint8_t *)(((char *)(v10)) + v24) = *(uint8_t *)(((char *)(v10)) + v23);
            memcpy(((char *)(v10)) + v24 * 144 + 16, ((char *)(v10)) + (uint64_t)v23 * 144 + 16, 144);
            v6 = v8;
            v7 = v23;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v5;
    }
    *(uint8_t *)(((char *)(v1)) + (uint64_t)v6 * 2320 + v7) = 128;
    *(uint32_u *)&g_147bd7934 = *(uint32_u *)&g_147bd7934 - 1;
    return;
}

void sub_1409a3b40(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v11, v14, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v33, v37, v38,
        v39, v40, v41, v43, v44, v49, v54, v58, v80, v85, v86, v87;
    struct s_1409a3b40_32 *v2;
    void *v5, *v6, *v13, *v19, *v22, *v31, *v32, *v47, *v55, *v61, *v65, *v67, *v84;
    uint8_t v7, v66, v68, v69, v72, v74;
    struct s_1409a3b40_33 *v8;
    uint64_t v10, v12, v29, v30, v34, v36, v45, v46, v48, v50, v51, v52, v53, v56, v57, v59, v60, v62,
        v63, v64, v76, v78, v81;
    uint128_t v16, v20;
    struct s_1409a3b40_34 *v35;
    struct s_1409a3b40_35 *v42;
    struct class_1462b03e0 *v70;
    v256_t v71, v77, v79, v82, v83;
    bool v73;
    struct class_1462b03e0 *v75;
    uint8_t local_158;
    uint8_t local_150;
    uint8_t local_140[40];
    uint64_t local_118;
    uint8_t local_110[17];
    uint8_t local_f8[144];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_f8 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_140)), local_f8);
    v10 = *(uint64_u *)&local_140[16];
    if (v10 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v11 = *(uint32_u *)&g_147bd7930;
    if (v11 == 0) {
        v12 = __clobbered_r9;
        v13 = *(ptr_u *)&g_147bd7938;
        v14 = v11 << 4;
    } else {
        v13 = *(ptr_u *)&g_147bd7938;
        v15 = v11 - 1;
        v16 = (uint8_t)v10 & 0x7f;
        v17 = (uint32_t)v10 >> 7;
        v12 = __clobbered_r9;
        for (;;) {
            v18 = v17 & v15;
            v19 = ((char *)(v13)) + (uint64_t)v18 * 2320;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = ((char *)(v19)) + 16;
                v23 = (uint16_t)v21;
                do {
                    v24 = ctz32(v23);
                    v12 = v24 * 144;
                    if (*(uint64_u *)(((char *)(v22)) + v12 + 16) != v10) goto continue_1409a3cab;
                    v25 = v24 | (v18 << 4);
                    if (v25 == -1) {
                        v14 = v11 << 4;
                        goto L_b23;
                    }
                    v26 = v11 << 4;
                    if (v25 == v26) {
                        v14 = v25;
                        goto L_b23;
                    }
                    v14 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v14 >> 4) * 2320 + (v14 & 0xf)))) goto L_b23;
                        v27 = v14 + 1;
                        if (v26 == v27) {
                            v14 = v26;
                            goto L_b23;
                        }
                        v14 = v27;
                    }
                continue_1409a3cab:
                    v28 = (v23 - 1) & v23;
                    v23 = v28;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v14 = v11 << 4;
    }
L_b23:
    sub_140d0d180(&local_118, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v6)) + 32))));
    v29 = (uint64_t)(v11 & 0xfffffff) * 2320;
    v30 = (v14 & 0xf) * 144 + (uint64_t)(v14 >> 4) * 2320;
    if (v30 != v29) {
        v31 = ((char *)(v13)) + v30;
        if (*(uint64_u *)(((char *)(v31)) + 16) != *(uint64_u *)local_140 || *(uint32_u *)(((char *)(v31)) + 40) != *(uint32_u *)&local_140[24]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (*(uint64_u *)(((char *)(v31)) + 24) != *(uint64_u *)&local_140[8]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (*(uint64_u *)(((char *)(v31)) + 48) != *(uint64_u *)&local_140[32]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        v32 = ((char *)(v31)) + 128;
        v33 = *(uint32_u *)v32;
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 == 0x1ffff) {
            v35 = NULL;
            v36 = v33;
        } else {
            v29 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
            if (v29 == 0) {
                v35 = NULL;
                v36 = v33;
            } else {
                v37 = *(uint32_u *)(v29 + 48);
                v38 = *(uint32_u *)(*(uint64_u *)(v29 + 40) + (v34 << 2));
                v39 = (v38 >> 17) & 0x3ff;
                v40 = ((v33 >> 22) ^ v39) | ((v38 & v37) ^ v37);
                v35 = (struct s_1409a3b40_34 *)(v40 == 0 ? *(uint32_u *)(v29 + 8) * (uint32_t)v34 + *(uint64_u *)v29 : 0);
                v12 = v39;
                v36 = v40;
            }
        }
        if (v35 == v6) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (v35 != NULL) {
            v36 = sub_144f662d0(v35);
            if ((uint8_t)v36 == 0) {
                v36 = VCALL(v6, 10)(v6, v29);
                if ((uint8_t)v36 == 0) {
                    v12 = __clobbered_r9;
                } else {
                    VCALL(v6, 13)(v6, local_110,   &v36);
                    v41 = *(uint32_u *)local_110;
                    if (v41 == 0) {
                        v12 = __clobbered_r9;
                    } else {
                        v42 = (struct s_1409a3b40_35 *)sub_144ee58e0(*(uint16_u *)(((char *)(v6)) + 208));
                        if (v42 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        if ((uint32_t)sub_141425530(v42->f0xfc_32, ((void *)(v42->f0x100_64)), v41) == -1) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        VCALL(v35, 13)(v35, local_f8, v41);
                        v43 = *(uint32_u *)local_f8;
                        if (v43 != *(uint32_u *)local_110) {
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v44 = *(uint32_u *)&local_f8[12];
                            v45 = v44 & 0xf;
                            v46 = v44 >> 4;
                            if (*(uint8_t *)&local_f8[16] != 0) {
                                v47 = *(ptr_u *)local_f8;
                                v48 = v46 * 1168 + (uint64_t)v47 + v45 * 72;
                                *(uint64_u *)(v48 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v48 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v48 + 56) = 5;
                            } else {
                                v47 = *(ptr_u *)local_f8;
                            }
                            if (*(uint32_u *)(((char *)(v47)) + v46 * 1168 + v45 * 72 + 60) == 5) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                                return;
                            }
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v49 = *(uint32_u *)&local_f8[12];
                            v50 = v49 & 0xf;
                            v51 = v49 >> 4;
                            if (*(uint8_t *)&local_f8[16] == 1) {
                                v52 = v51 * 1168 + *(uint64_u *)local_f8 + v50 * 72;
                                *(uint64_u *)(v52 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v52 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v52 + 56) = 5;
                            } else {
                                v53 = v51 * 1168 + *(uint64_u *)local_f8 + v50 * 72;
                                v54 = *(uint32_u *)(v53 + 60);
                                if (v54 != 0) {
                                    v55 = (void *)(v53 + 56);
                                    v56 = (uint64_t)v54 << 2;
                                    v57 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v55)) + v57 + 8) == a1) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                                            return;
                                        }
                                        v57 = v57 + 4;
                                    } while (v56 != v57);
                                }
                            }
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v58 = *(uint32_u *)&local_f8[12];
                            v59 = v58 & 0xf;
                            v60 = v58 >> 4;
                            if (*(uint8_t *)&local_f8[16] != 0) {
                                v61 = *(ptr_u *)local_f8;
                                v62 = v60 * 1168 + (uint64_t)v61 + v59 * 72;
                                *(uint64_u *)(v62 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v62 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v62 + 56) = 5;
                                v63 = 0;
                            } else {
                                v61 = *(ptr_u *)local_f8;
                                v63 = *(uint32_u *)(((char *)(v61)) + v60 * 1168 + v59 * 72 + 60);
                            }
                            v64 = v60 * 1168 + (uint64_t)v61 + v59 * 72;
                            *(uint32_u *)(v64 + 60) = v63 + 1;
                            *(uint32_u *)(v64 + ((uint64_t)(uint32_t)v63 << 2) + 64) = a1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        v36 = v43;
                        v12 = __clobbered_r9;
                    }
                }
            }
        }
        v65 = ((char *)(v31)) + 146;
        v66 = *(uint8_t *)v65;
        v67 = ((char *)(v31)) + 64;
        if (((((v66 & 2) == 0) | ~v66) & 1) != 0) {
            v68 = v66;
        } else {
            v69 = 1;
            if (*(uint8_t *)(((char *)(v31)) + 144) != 0 && (*(uint64_u *)local_140 | *(uint64_u *)&local_140[8]) != 0) {
                ((struct class_146259810 *)((struct class_146259810 *)local_f8))->ctor(v35, *(uint64_u *)&local_140[16], 1);
                v70 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v70->vt->vf1(v70, local_f8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
                v12 = __clobbered_r9;
                v69 = (*(uint8_t *)v65 & 2) >> 1;
            }
            sub_142b371d0(((uint64_t)(v35)), local_118, ((uint64_t)(local_140)), (v12 & 0xffffffffffffff00) | 1, v69, 1);
            v68 = *(uint8_t *)v65;
        }
        v71 = *(v256_u *)(((char *)(v6)) + 64);
        *(v256_u *)(((char *)(v31)) + 96) = *(v256_u *)(((char *)(v6)) + 96);
        *(v256_u *)v67 = v71;
        *(uint32_u *)v32 = a1;
        *(uint8_t *)v65 = v68 | 1;
        *(uint64_u *)(((char *)(v31)) + 136) = local_118;
        v72 = (uint8_t)sub_142b372f0(((struct s_1409a3590_0 *)(local_140)), ((struct s_1409a3590_1 *)(v67)), 0);
        v73 = v72 == 0;
        *(uint8_t *)v65 = (*(uint8_t *)v65 & 0xfd) | (v73 << 1);
        *(uint8_t *)(((char *)(v31)) + 145) = v72;
        if (v73) {
            if (*(uint8_t *)(((char *)(v31)) + 144) == 0 || (*(uint64_u *)local_140 | *(uint64_u *)&local_140[8]) == 0) {
                v74 = 1;
            } else {
                ((struct class_146259810 *)((struct class_146259810 *)local_f8))->ctor(((struct s_1400016d0_33 *)(v6)), *(uint64_u *)&local_140[16], 0);
                v75 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v75->vt->vf1(v75, local_f8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
                v74 = (*(uint8_t *)v65 & 2) >> 1;
            }
        } else {
            v74 = 0;
        }
        v76 = local_118;
        local_158 = v74;
        local_150 = 1;
    } else {
        v77 = *(v256_u *)(((char *)(v6)) + 64);
        v76 = local_118;
        v78 = *(uint64_u *)&local_140[32];
        *(v256_u *)&local_f8[80] = *(v256_u *)(((char *)(v6)) + 96);
        v79 = *(v256_u *)local_140;
        *(v256_u *)&local_f8[48] = v77;
        *(uint64_u *)&local_f8[32] = v78;
        *(v256_u *)local_f8 = v79;
        *(uint32_u *)&local_f8[112] = a1;
        *(uint64_u *)&local_f8[120] = v76;
        *(uint16_u *)&local_f8[128] = 256;
        *(uint8_t *)&local_f8[130] = 1;
        sub_141d68f70(((struct s_1400155c0_1 *)(local_110)), ((struct s_140001830_35 *)(local_f8)));
        if (*(uint8_t *)&local_110[16] == 1) {
            v80 = *(uint32_u *)&local_110[12];
            v81 = (v80 & 0xf) * 144 + ((uint64_t)(v80 >> 4) * 2320 + *(uint64_u *)local_110);
            *(uint64_u *)(v81 + 48) = *(uint64_u *)&local_f8[32];
            *(v256_u *)(v81 + 16) = *(v256_u *)local_f8;
            v82 = *(v256_u *)&local_f8[80];
            v83 = *(v256_u *)&local_f8[112];
            *(v256_u *)(v81 + 64) = *(v256_u *)&local_f8[48];
            *(v256_u *)(v81 + 96) = v82;
            *(v256_u *)(v81 + 128) = v83;
        }
        v84 = *(ptr_u *)&g_147bd7938;
        v85 = *(uint32_u *)&g_147bd7930 << 4;
        if (v85 == 0) {
            v86 = 0;
        } else {
            v86 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v84)) + (uint64_t)(v86 >> 4) * 2320 + (v86 & 0xf)))) break;
                v87 = v86 + 1;
                if (v85 == v87) {
                    v86 = v85;
                    break;
                }
                v86 = v87;
            }
        }
        *(ptr_u *)&g_147bd7920 = v84;
        *(uint32_u *)&g_147bd7928 = v85;
        *(uint32_u *)&g_147bd792c = v86;
        local_150 = 1;
        local_158 = 0;
    }
    sub_142b371d0(((uint64_t)(v6)), v76, ((uint64_t)(local_140)), 0, local_158, local_150);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return;
}
