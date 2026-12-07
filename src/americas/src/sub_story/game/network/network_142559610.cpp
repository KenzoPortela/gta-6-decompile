#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_14139e5a0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/network/network_141b87b50.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142559610(struct s_142559610_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v10, v21, v30, v40, v45, v46, v47, v49, v51, v56, v57, v58, v60, v62;
    uint64_t v2, v5, v6, v7, v8, v11, v14, v17, v18, v19, v22, v25, v26, v27, v28, v31, v35, v36, v37,
        v38, v41, v48, v50, v52, v59, v61, v63;
    void *v3, *v12, *v23, *v32, *v33, *v42, *v43;
    struct s_142559610_36 *v4;
    bool v9, v20, v29, v39, v53, v64;
    struct class_146404bd0 *v13, *v16;
    uint128_t v15, v55;
    struct s_142559610_37 *v24;
    struct s_142559610_38 *v34;
    struct s_142559610_40 *v44;
    struct class_146216120 *v54;
    struct s_142559610_35 *v65;
    uint8_t local_78[60];

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (void *)(v2 + 75);
    if ((*(uint8_t *)v3 & 1) != 0 || (*(uint8_t *)(v2 + 215) & 1) != 0) {
        return;
    }
    if (sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 207) == 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        if (a2 == NULL) {
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) {
                    __trap("bp");
                }
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 != v8) {
                    v5 = v9 ? v5 : v8;
                } else {
                    break;
                }
            }
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) {
                __trap("bp");
            }
            v13 = ((struct class_146404bd0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            v14 = (uint64_t)local_78;
            v15 = 0xbf800000;
            v16 = v13;
        } else {
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) {
                    __trap("bp");
                }
                v17 = (uint64_t)(uint32_t)v5 << 2;
                v18 = (*(uint32_u *)(v4->f0x28_64 + v17) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v18);
                v20 = v5 == v19;
                if (v5 != v19) {
                    v5 = v20 ? v5 : v19;
                } else {
                    break;
                }
            }
            v21 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v22 = v4->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v4->f0x30_32;
            v23 = (void *)v4->f0x0_64;
            if (v23 == NULL) {
                __trap("bp");
            }
            v13 = ((struct class_146404bd0 *)(((char *)(v23)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
            v14 = (uint64_t)local_78;
            v15 = 0xbf800000;
            v16 = v13;
        }
        ((struct class_146404bd0 *)(v13))->ctor(((struct s_1401013c0_1 *)(v14)), v15, 0xffffffff);
        sub_140d16ee0(v16, 9);
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v25 = v24->f0x20_64;
        for (;;) {
            if ((uint32_t)v25 == 0x1fffe) break;
            v26 = (uint64_t)(uint32_t)v25 << 2;
            v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
            v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
            v29 = v25 == v28;
            if (v25 == v28) {
                v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                v31 = v24->f0x28_64 + v26;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
                v32 = (void *)v24->f0x0_64;
                if (v32 == NULL) break;
                v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
                if (v24->f0x18_64 != 0) {
                    sub_14004c030(v24, v33);
                }
                ((struct class_1466ca950 *)((struct class_1466ca950 *)v33))->ctor_2(v16);
                v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v35 = v34->f0x20_64;
                for (;;) {
                    if ((uint32_t)v35 == 0x1fffe) break;
                    v36 = (uint64_t)(uint32_t)v35 << 2;
                    v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
                    v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
                    v39 = v35 == v38;
                    if (v35 == v38) {
                        v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                        v41 = v34->f0x28_64 + v36;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
                        v42 = (void *)v34->f0x0_64;
                        if (v42 == NULL) break;
                        v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
                        if (v34->f0x18_64 != 0) {
                            sub_14004c030(v34, v43);
                        }
                        ((struct class_14665f830 *)((struct class_14665f830 *)v43))->ctor_3(((struct class_1466ca950 *)(v33)));
                        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                            sub_14139e5a0(((struct class_14665f830 *)(v43)));
                            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v45 = ((uint64_t)v43 - v44->f0x0_64) / v44->f0x8_32;
                            v46 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
                            v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
                            v48 = v44->f0x20_64;
                            v49 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                            v50 = v47 & 0x1ffff;
                            v51 = v47 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v44->f0x28_64 + (v50 << 2)) = ((uint32_t)v48 & 0x1ffff) | v51;
                                v52 = atomic_cas64((uint64_t)&v44->f0x20_64, v48, ((v48 & 0xffffffff00000000) + 0x100000000) | v50);
                                v53 = v48 == v52;
                                v48 = v53 ? v48 : v52;
                                if (v53) break;
                            }
                        } else {
                            v54 = (struct class_146216120 *)sub_140871a00();
                            if (v54 != NULL) {
                                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                    sub_1455db8cc(&g_14ab767b8);
                                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                                        *(uint64_u *)&g_14ab767a0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                        sub_1455db934(&g_14ab767b8);
                                    }
                                }
                                v55 = *(uint128_u *)&g_14ab767a0;
                                *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                                *(uint128_u *)&local_78[32] = v55;
                                *(ptr_u *)local_78 = local_78;
                                *(uint32_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[24] = 0;
                                *(uint8_t *)&local_78[28] = 0;
                                *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                                *(uint32_u *)&local_78[56] = 0;
                                sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                                ((struct class_146216120 *)(v54))->ctor(1, ((struct s_1400016d0_33 *)(v43)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 404, ((uint64_t)(local_78)), 0, 0, 0);
                                sub_140871790(a1->f0x9c_32, v54);
                                goto L_b3;
                            }
                            sub_14139e5a0(((struct class_14665f830 *)(v43)));
                            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v56 = ((uint64_t)v43 - v44->f0x0_64) / v44->f0x8_32;
                            v57 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                            v58 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
                            v59 = v44->f0x20_64;
                            v60 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                            v61 = v58 & 0x1ffff;
                            v62 = v58 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v44->f0x28_64 + (v61 << 2)) = ((uint32_t)v59 & 0x1ffff) | v62;
                                v63 = atomic_cas64((uint64_t)&v44->f0x20_64, v59, ((v59 & 0xffffffff00000000) + 0x100000000) | v61);
                                v64 = v59 == v63;
                                if (v59 != v63) {
                                    v59 = v64 ? v59 : v63;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v44->f0x18_64 == 0) goto L_b3;
                        sub_140189080(v44, v43);
                        goto L_b3;
                    }
                    v35 = v39 ? v35 : v38;
                }
                __trap("bp");
            }
            v25 = v29 ? v25 : v28;
        }
        __trap("bp");
    }
L_b3:
    if (*(uint8_t *)&g_1487674a0 == 1) {
        *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
    }
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    v65 = (struct s_142559610_35 *)sub_145049640(a1->f0x9c_32);
    v65->f0x4bc_32 = *(uint32_u *)&g_14abbef40;
    sub_142b83a90(a1->f0x9c_32);
    return;
}
