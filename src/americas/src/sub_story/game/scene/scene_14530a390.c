#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/script/script_143120c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431217f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_14530a390(struct class_1463cd620 *a1)
{
    uint64_t r15;
    void *rbx;
    void *r8;
    uint64_t r11;
    uint64_t v1, v2, v8, v28, v29, v38, v39, v51;
    uint128_t v3, v30, v31, v32, v33, v34;
    bool v4, v24, v43;
    void *v5, *v7, *v22;
    uint32_t v6, v12, v13, v16, v17, v27, v37, v42, v47;
    struct s_14530a390_33 *v9;
    struct s_14530a390_32 *v10;
    uint16_t v11, v15, v21, v25, v35, v41;
    struct s_14530a390_34 *v14;
    uint8_t v18, v19, v23, v44, v46;
    int16_t v20;
    struct s_14530a390_35 *v26;
    int64_t v36, v45;
    struct s_14530a390_36 *v40;
    struct s_14085fbc0_1 *v48;
    struct s_144eb5520_1 *v49;
    struct s_14085fbc0_3 *v50;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;

    if ((int32_t)sub_144eb6c10((void *)a1 + 208) < 2) {
        a1->f0x298_32 = 4;
    } else {
        if (a1->f0x2a2_8 < 2) {
            if (sub_144eb7050((void *)a1 + 208, 0) != 0) {
                if (sub_144eb7050((void *)a1 + 208, 1) != 0) {
                    r8 = (void *)__clobbered_r8;
                    goto L_b2;
                }
            }
            sub_140e51440((void *)a1 + 208);
            a1->f0x298_32 = 6;
            v1 = 8;
            sub_145309ff0(a1, v1); return;
        }
    L_b2:
        *(uint32_u *)&local_98[4] = 0;
        *(uint64_u *)&local_98[8] = 0;
        v2 = 0;
        v3 = 0x3f800000;
        do {
            v4 = v2 == 33;
            if (v4) {
                r8 = (void *)(((uint64_t)r8 & 0xffffffffffff0000) | 0xffff);
            } else {
                r8 = (void *)(uint64_t)*(uint16_u *)((void *)a1 + (v2 << 3) + 224);
            }
            v5 = (void *)a1 + (v2 << 3);
            v6 = *(uint32_u *)(v5 + 208);
            v7 = *(ptr_u *)&g_14a9e88c0;
            v8 = (uint16_t)v6;
            if ((uint16_t)v6 == 0xffff) {
                v9 = NULL;
            } else if ((uint16_t)v6 > 4799) {
                v9 = NULL;
            } else {
                v10 = *(ptr_u *)(v7 + (v8 << 3) + 3120);
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v11 = v10->f0x8_16;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v10->f0x48_16 != 0));
                    if (v11 == 0) {
                        r11 = (uint32_t)(uint64_t)rbx;
                    } else {
                        r11 = (r11 & 0xffffffffffffff00) | 1;
                    }
                    v12 = v6 >> 16;
                    if (v12 >= v11) {
                        v9 = NULL;
                    } else if ((uint8_t)r11 == 0) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_14530a390_33 *)((uint64_t)v12 * 52 + v10->f0x0_64);
                    }
                }
            }
            v13 = *(uint32_u *)(v5 + 216);
            if ((uint16_t)v13 == 0xffff) goto continue_b12;
            if ((uint16_t)v13 > 4799) goto continue_b12;
            v14 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v13 << 3) + 3120);
            if (v14 == NULL) goto continue_b12;
            v15 = v14->f0x8_16;
            v16 = (r15 & 0xffffffffffffff00) | (uint8_t)(v14->f0x48_16 != 0);
            if (v15 == 0) {
                rbx = (void *)(uint64_t)v16;
            } else {
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            }
            v17 = v13 >> 16;
            if (v17 >= v15) {
                r11 = v15;
                r15 = v16;
                goto continue_b12;
            }
            if ((uint8_t)(uint64_t)rbx == 0) {
                r11 = v15;
                r15 = v16;
                goto continue_b12;
            }
            rbx = (void *)v14->f0x0_64;
            v18 = v9 != NULL;
            r11 = ((uint64_t)v15 & 0xffffffffffffff00) | v18;
            v19 = rbx != NULL;
            r15 = (r15 & 0xffffffffffffff00) | v19;
            if ((v18 & v19) == 0) {
                r8 = NULL;
            } else {
                r8 = (void *)(((uint64_t)r8 & 0xffffffffffffff00) | (uint8_t)((uint16_t)(uint64_t)r8 == 0xffff));
            }
            if ((uint8_t)(uint64_t)r8 == 0) goto continue_b12;
            if (!v4) {
                v20 = *(uint16_u *)(v5 + 220);
                if (v20 != -1) {
                    v21 = v14->f0x18_16;
                    if (v21 > (uint32_t)v20) {
                        v22 = (void *)v14->f0x10_64;
                        if (v22 != NULL) {
                            r8 = v22 + ((uint64_t)(uint32_t)v20 << 5) + 4;
                            sub_14509a710((void *)a1 + 208, (uint32_t)(v2 + 2), r8);
                            r11 = v21;
                            goto continue_b12;
                        }
                    }
                }
            }
            r15 = v2 + 2;
            rbx = rbx + (uint64_t)v17 * 52;
            v23 = a1->f0x2a6_8;
            v24 = (v23 & 8) != 0;
            if (v24 && *(uint8_t *)(rbx + 44) == 1) {
                a1->f0x2a6_8 = v23 | 0x40;
                sub_144f9f580((void *)a1 + 208, (uint32_t)r15);
                break;
            }
            v25 = *(uint16_u *)(v5 + 212);
            if ((int16_t)v25 >= 0) {
                if ((uint16_t)v6 > 4799) {
                    a1->f0x298_32 = 6;
                    v1 = 8;
                    sub_145309ff0(a1, v1); return;
                }
                v26 = *(ptr_u *)(v7 + (v8 << 3) + 3120);
                if (v26 == NULL || v26->f0x18_16 <= v25 || v26->f0x10_64 == 0) {
                    a1->f0x298_32 = 6;
                    v1 = 8;
                    sub_145309ff0(a1, v1); return;
                }
            }
            local_99 = 0;
            v27 = a1->f0x260_64;
            if ((int8_t)v27 < 0) {
                *(uint32_u *)local_98 = 0xffffffff;
                v28 = sub_140581910(a1, (uint32_t)r15, &local_99, local_98);
                if (!v4) {
                    if ((int16_t)v28 >= 0) {
                        sub_14509a710((void *)a1 + 208, (uint32_t)r15, local_98);
                        sub_14509a6e0((void *)a1 + 208, (uint32_t)(v2 + 1), (uint16_t)((uint16_t)v28 + *(uint16_u *)(rbx + 38)));
                        goto L_b47;
                    }
                }
                a1->f0x2a6_8 = a1->f0x2a6_8 | 0x40;
                break;
            }
            *(uint32_u *)local_98 = 0xffffffff;
            if (v24) {
                v29 = sub_143125310(a1, (uint32_t)r15, local_98);
            } else {
                if ((v27 >> 21) & 1) {
                    v30 = v_fsub32x4(*(uint128_t *)((void *)a1 + 528), *(uint128_u *)rbx);
                    *(uint64_u *)&local_98[8] = (v8 & 0xffffffffffffff00) | 1;
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                }
                if ((v27 >> 13) & 1) {
                    if (v9->f0x2b_8 == 12 && *(uint8_t *)(rbx + 44) >= 3) {
                        *(uint32_u *)&local_98[4] = *(uint32_u *)&local_98[4] | (*(uint8_t *)(rbx + 43) != 12);
                    }
                }
                local_88 = v3;
                v29 = sub_14057eb70(a1, (uint32_t)r15, &local_99, *(uint32_u *)&local_98[4], (uint8_t)*(uint64_u *)&local_98[8] & 1, &local_88, local_98);
            }
            if (!v4) {
                sub_14509a710((void *)a1 + 208, (uint32_t)r15, local_98);
            }
            if ((int16_t)v29 < 0) {
                a1->f0x298_32 = 6;
                v1 = 8;
                sub_145309ff0(a1, v1); return;
            }
            v35 = (uint16_t)v29 + *(uint16_u *)(rbx + 38);
            r15 = ((uint64_t)(uint32_t)v29 & 0xffffffffffff0000) | v35;
            sub_14509a6e0((void *)a1 + 208, (uint32_t)(v2 + 1), v35);
            if (v4) {
                v36 = 34;
                sub_14057eb50((void *)a1 + 208, v36, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
                goto continue_b12;
            }
        L_b47:
            v37 = *(uint32_u *)(v5 + 224);
            v38 = (uint64_t)v37 & 0xffff;
            if (v38 == 0xffff) {
                v39 = 0;
            } else if ((uint32_t)v38 > 4799) {
                v39 = 0;
            } else {
                v40 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v38 << 3) + 3120);
                if (v40 == NULL) {
                    v39 = 0;
                } else {
                    v41 = v40->f0x8_16;
                    v42 = v37 >> 16;
                    v43 = v41 != 0;
                    v44 = v40->f0x48_16 != 0;
                    if (v42 >= v41) {
                        v39 = 0;
                    } else if ((v43 | v44) == 0) {
                        v39 = 0;
                    } else {
                        v39 = (uint64_t)v42 * 52 + v40->f0x0_64;
                    }
                }
            }
            v45 = v2 + 1;
            if (v4) {
                sub_14057eb50((void *)a1 + 208, v45, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
            } else {
                if (v39 == 0) {
                    if ((a1->f0x261_8 & 0x40) == 0 || (int32_t)((uint32_t)v45 - a1->f0x2a2_8) < 2) {
                        sub_140e51440((void *)a1 + 208);
                        sub_145309ff0(a1, 8);
                        a1->f0x298_32 = 6;
                        return;
                    }
                    sub_144f9f580((void *)a1 + 208, v45);
                    if (a1->f0xd0_32 == a1->f0xe0_32) {
                        sub_143120c20((void *)a1 + 208);
                    }
                    sub_145309ff0(a1, 7);
                    break;
                }
                sub_14057eb50((void *)a1 + 208, v45, 0);
                r8 = (void *)__clobbered_r8;
                r11 = __clobbered_r11;
            }
        continue_b12:
            v2 = v2 + 1;
        } while (!v4);
        v46 = a1->f0x2a2_8;
        v47 = (uint64_t)v46 - 1;
        if ((uint8_t)v47 <= 32) {
            v48 = (struct s_14085fbc0_1 *)sub_144eb7050((void *)a1 + 208, v47);
            v49 = (struct s_144eb5520_1 *)sub_144eb7050((void *)a1 + 208, v46);
            v50 = (struct s_14085fbc0_3 *)sub_144eb7050((void *)a1 + 208, (uint32_t)v46 + 1);
            if (v48 != NULL && v49 != NULL && v50 != NULL) {
                v51 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v49, v50);
                if ((uint8_t)sub_14085fbc0(a1, v48, v49, v50, v51, 0) == 0) {
                    a1->f0x2a6_8 = a1->f0x2a6_8 | 0x20;
                }
            }
        }
        a1->f0x280_32 = 0xffffffff;
        a1->f0x2a1_8 = 255;
        if ((uint8_t)sub_144eb5740(a1->f0xd0_16, a1->f0xd8_16) != 0) {
            if (a1->f0xd0_32 == a1->f0xe0_32) {
                sub_143120c20((void *)a1 + 208);
            }
            a1->f0x298_32 = 2;
            v1 = 7;
            sub_145309ff0(a1, v1); return;
        }
        sub_140e51440((void *)a1 + 208);
        a1->f0x298_32 = 5;
    }
    v1 = 8;
    sub_145309ff0(a1, v1); return;
}
