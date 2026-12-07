#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142840cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"
#include "americas/src/sub_story/game/peds/peds_14270f3f0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142840cc0(struct s_142840cc0_0 *a1, struct s_142840cc0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v9, v12, v13, v15, v22, v23, v24, v27, v28, v30, v31, v36, v37, v40, v41,
        v47, v48, v49;
    struct s_142840cc0_32 *v2;
    int32_t v3, v8, v10, v14, v20, v21, v25, v26, v32, v33, v34, v39, v45, v46, v50;
    uint64_t v4, v16, v18, v38, v43;
    int64_t v11, v17, v19, v35, v42, v44;
    struct s_142840cc0_33 *v29;
    struct s_143c58350_0 *v51;
    uint8_t local_68[40];
    uint8_t local_40[12];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b05a8)));
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_142840cc0_32 *)sub_144fab120(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)&local_40[8] = 0;
        *(uint64_u *)local_40 = 0;
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            v3 = a1->f0xd90_32;
            if (v3 != 16) {
                if (v3 > 15) {
                    v4 = (uint32_t)v3;
                    goto L_b12;
                }
                v5 = v3;
            } else {
                v6 = a1->f0xd8c_32;
                a1->f0xd8c_32 = v6 != 15 ? v6 + 1 : 0;
                v5 = 15;
            }
            v7 = a1->f0xd88_32;
            v8 = v7 != 15 ? v7 + 1 : 0;
            v9 = v5 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 2) + 3400) = v1;
            a1->f0xd88_32 = v8;
            a1->f0xd90_32 = v9;
            v4 = v9;
        L_b12:
            v10 = *(uint32_u *)&g_14a9ad974;
            if (v10 >= 1) {
                if ((int32_t)v4 >= 1) {
                    v11 = (uint32_t)(v10 - 1);
                    v12 = a1->f0xd8c_32;
                    v13 = *(uint32_u *)(g_14a9ad960 + (v11 << 3));
                    for (;;) {
                        v14 = v12 + (uint32_t)v4;
                        v15 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v12 + v4 + 15)) & 0xfffffff0)) << 2) + 3400);
                        if (v13 + v15 < v1) break;
                        v16 = (uint32_t)(v4 - 1);
                        v17 = v11;
                        for (;;) {
                            v18 = (uint64_t)local_68 + (v17 << 2) + 40;
                            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                            if (v17 < 1) break;
                            if (*(uint32_u *)(g_14a9ad958 + (v17 << 3)) + v15 >= v1) {
                                v17 = v17 - 1;
                            } else {
                                break;
                            }
                        }
                        if ((int32_t)v4 > 1) {
                            v4 = v16;
                        } else {
                            break;
                        }
                    }
                }
                v19 = 0;
                v20 = v10;
                do {
                    if (*(uint32_u *)(local_68 + (v19 << 2) + 40) >= *(uint32_u *)(g_14a9ad95c + (v19 << 3))) {
                        sub_142841080(((struct s_140df5050_82 *)(a1)), (uint32_t)v19, a2->f0x9c_32, 1);
                        v20 = *(uint32_u *)&g_14a9ad974;
                    }
                    v19 = v19 + 1;
                } while (v19 < v20);
            }
        }
        v21 = a1->f0xcf8_32;
        if (v21 != 16) {
            if (v21 > 15) goto L_b28;
            v22 = v21;
        } else {
            v23 = a1->f0xcf4_32;
            a1->f0xcf4_32 = v23 != 15 ? v23 + 1 : 0;
            v22 = 15;
        }
        v24 = a1->f0xcf0_32;
        v25 = v24 != 15 ? v24 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v25 << 2) + 3248) = v1;
        a1->f0xcf0_32 = v25;
        a1->f0xcf8_32 = v22 + 1;
    L_b28:
        v26 = a1->f0xd44_32;
        if (v26 != 16) {
            if (v26 > 15) goto L_b32;
            v27 = v26;
        } else {
            a1->f0xd44_32 = 15;
            v28 = a1->f0xd40_32;
            a1->f0xd40_32 = v28 != 15 ? v28 + 1 : 0;
            v27 = 15;
        }
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v30 = (uint32_t)(((uint64_t)a2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v31 = a1->f0xd3c_32;
        v32 = v31 == 15 ? 0 : v31 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v32 << 2) + 3324) = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        a1->f0xd3c_32 = v32;
        a1->f0xd44_32 = v27 + 1;
    L_b32:
        if ((uint8_t)sub_144df8950(0) == 0) {
            *(uint64_u *)local_40 = 0;
            *(uint32_u *)&local_40[8] = 0;
        } else {
            sub_144ec66f0(local_40, 3);
        }
        v33 = *(uint32_u *)g_14a9ad958;
        if (v33 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b05a8))); return;
        }
        v34 = a1->f0xcf8_32;
        if (v34 >= 1) {
            v35 = (uint32_t)(v33 - 1);
            v36 = a1->f0xcf4_32;
            v37 = *(uint32_u *)(g_14a9ad944 + (v35 << 3));
            v38 = (uint32_t)v34;
            for (;;) {
                v39 = v36 + (uint32_t)v38;
                v40 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v39 - ((v39 > -1 ? (uint32_t)v39 : (uint32_t)(v36 + v38 + 15)) & 0xfffffff0)) << 2) + 3248);
                if (v37 + v40 < v1) break;
                v41 = v38 - 1;
                v42 = v35;
                for (;;) {
                    v43 = (uint64_t)local_68 + (v42 << 2) + 40;
                    *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
                    if (v42 < 1) break;
                    if (*(uint32_u *)(g_14a9ad93c + (v42 << 3)) + v40 >= v1) {
                        v42 = v42 - 1;
                    } else {
                        break;
                    }
                }
                if ((int32_t)v38 > 1) {
                    v38 = v41;
                } else {
                    break;
                }
            }
        }
        v44 = 0;
        v45 = v33;
        do {
            if (*(uint32_u *)(local_68 + (v44 << 2) + 40) >= *(uint32_u *)(g_14a9ad940 + (v44 << 3))) {
                sub_142841080(((struct s_140df5050_82 *)(a1)), (uint32_t)v44, a2->f0x9c_32, 0);
                v45 = *(uint32_u *)g_14a9ad958;
            }
            v44 = v44 + 1;
        } while (v44 < v45);
    } else {
        v46 = a1->f0xddc_32;
        if (v46 != 16) {
            if (v46 > 15) goto L_b8;
            v47 = v46;
        } else {
            v48 = a1->f0xdd8_32;
            a1->f0xdd8_32 = v48 != 15 ? v48 + 1 : 0;
            v47 = 15;
        }
        v49 = a1->f0xdd4_32;
        v50 = v49 != 15 ? v49 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v50 << 2) + 3476) = v1;
        a1->f0xdd4_32 = v50;
        a1->f0xddc_32 = v47 + 1;
    L_b8:
        v51 = (struct s_143c58350_0 *)v2->f0x1a0_64;
        if (v51 != NULL) {
            sub_143c582f0(v51, a2->f0x9c_32);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b05a8))); return;
}

void sub_142841080(struct s_142841080_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142841080_32 *v1;
    uint64_t v2, v4;
    struct s_142841080_33 *v3;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_1c8;
    uint8_t local_1a8[8];
    uint8_t local_a8[53];
    uint8_t local_60[56];

    v1 = (struct s_142841080_32 *)sub_1451e6790(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142841080_33 *)sub_140327dc0(((struct s_140327dc0_0 *)(v1->f0x10_64)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_140019da0(v3->f0x1c_32, local_1a8);
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_1a8 == 0xa7c6fe59);
        }
    }
    ((struct class_146272290 *)((struct class_146272290 *)local_1a8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x268_64)), v2);
    sub_1426be430(((struct s_1426be430_0 *)(local_1a8)), a2);
    *(uint8_t *)&local_a8[52] = a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v4 = sub_1435fe9a0(((struct s_1400016d0_33 *)(a1->f0x268_64)), a2);
    sub_141b97610(((struct s_140871b90_0 *)(local_1a8)), (uint32_t)v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_60)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_60)));
    if (a4 != 0) {
        local_1c8 = 0;
        sub_1430170d0(((struct class_14626b050 *)(local_1a8)), 0, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    }
    *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a8));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_a8);
    }
    *(uint64_u *)local_a8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    return;
}
