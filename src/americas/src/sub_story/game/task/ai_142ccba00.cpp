#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ccba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_142cbd2d0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_14469c200.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_146350040::vf20(struct s_142ccba00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23,
        v24, v32, v40, v43, v44, v45, v46, v47, v48, v49, v58;
    struct s_142ccba00_34 *v18;
    struct s_142ccba00_33 *v19;
    struct s_145224ba0_1 *v22;
    struct s_142ccba00_35 *v25;
    struct s_142ccba00_37 *v26;
    uint64_t v27, v28, v29, v30, v33, v36, v53, v54, v55, v56, v59, v62;
    bool v31, v39, v50, v57;
    void *v34, *v35, *v41, *v60;
    struct s_142ccba00_38 *v37;
    struct s_142ccba00_39 *v38;
    struct s_142ccba00_42 *v42;
    struct s_142ccba00_36 *v51;
    struct s_142ccba00_40 *v52;
    struct s_142ccba00_41 *v61;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (uint32_t)this->f0x29_8 << 6;
    v2 = this->f0x2a_8 == 0 ? v1 : v1 + 1024;
    v3 = this->f0x2b_8 == 0 ? v2 : v2 + 512;
    v4 = this->f0x2c_8 == 0 ? v3 : v3 + 32;
    v5 = this->f0x2d_8 == 0 ? v4 : v4 | 0x800;
    v6 = this->f0x2e_8 == 0 ? v5 : v5 | 0x4000000;
    v7 = this->f0x2f_8 == 0 ? v6 : v6 | 0x4000;
    v8 = this->f0x30_8 == 0 ? v7 : v7 | 0x2000;
    v9 = this->f0x31_8 == 0 ? v8 : v8 | 0x10000;
    v10 = this->f0x32_8 == 0 ? v9 : v9 | 4;
    v11 = this->f0x33_8 == 0 ? v10 : v10 | 2;
    v12 = this->f0x34_8 == 0 ? v11 : v11 | 0x8000000;
    v13 = this->f0x35_8 == 0 ? v12 : v12 | 0x10;
    v14 = ((this->f0x36_8 | this->f0x37_8) & 1) == 0 ? v13 : v13 | 0x800000;
    v15 = *(uint32_u *)a2->f0x108_64;
    v16 = this->f0x38_8 == 0 ? v14 : v14 | 8;
    v17 = this->f0x3a_8 == 0 ? v16 : v16 | 0x2000000;
    if (v15 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v15 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = NULL;
        } else if ((v21 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v18 = NULL;
        } else {
            v18 = (struct s_142ccba00_34 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
        }
    }
    v22 = (struct s_145224ba0_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    v23 = this->f0x24_32;
    if (v23 != -1) {
        v24 = v23;
    } else {
        v24 = (uint32_t)sub_14342a800(v18);
    }
    v25 = (struct s_142ccba00_35 *)sub_144da10f0(v18->f0x9c_32);
    if (this->f0x28_8 != 1) {
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v27 == 0x1fffe) break;
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
            v31 = v27 == v30;
            if (v27 == v30) {
                v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                v33 = v26->f0x28_64 + v28;
                *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                v34 = (void *)v26->f0x0_64;
                if (v34 == NULL) break;
                v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v35);
                }
                ((struct class_146405e60 *)((struct class_146405e60 *)v35))->ctor(v22, v17, v24);
                if (v25 != NULL) {
                    v36 = sub_144eb7510(((struct class_146628a10 *)(v25->f0x650_64)), 137);
                    if (v36 != 0) {
                        local_88 = *(uint128_t *)(v36 + 2608);
                        sub_14469c200(((struct s_14469c200_0 *)(&local_88)), local_78);
                        v37 = ((struct s_140060340_1 *)(*(ptr_u *)local_78));
                        v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
                        if (v37 != NULL) {
                            v39 = v38 == NULL;
                            if (v39) {
                                sub_14343c5d0(((struct class_146405e60 *)(v35)));
                                if (*(uint64_u *)(((char *)(v35)) + 288) == (uint64_t)v37) {
                                    sub_14343ae30(((struct class_146405e60 *)(v35)), v37->f0x38_32, 1);
                                    goto L_b47;
                                }
                            } else {
                                v40 = atomic_add32((uint64_t)&v38->f0x8_32, 1);
                                sub_14343c5d0(((struct class_146405e60 *)(v35)));
                                if (*(uint64_u *)(((char *)(v35)) + 288) == (uint64_t)v37) goto L_b43;
                            }
                            v41 = ((char *)(v35)) + 296;
                            v42 = ((struct s_140003fc0_36 *)(*(ptr_u *)v41));
                            if (v42 != NULL) {
                                v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
                                if (v43 == 1) {
                                    VCALL(v42, 1)(v42);
                                    v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
                                    if (v44 == 1) {
                                        VCALL(v42, 2)(v42);
                                    }
                                }
                            }
                            *(ptr_u *)(((char *)(v35)) + 288) = v37;
                            *(ptr_u *)v41 = v38;
                            if (v39) {
                                sub_14343ae30(((struct class_146405e60 *)(v35)), v37->f0x38_32, 1);
                                goto L_b47;
                            }
                            v45 = atomic_add32((uint64_t)&v38->f0x8_32, 1);
                        L_b43:
                            v46 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                            if (v46 != 1) {
                                sub_14343ae30(((struct class_146405e60 *)(v35)), v37->f0x38_32, 1);
                            } else {
                                VCALL(v38, 1)(v38);
                                v47 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                                if (v47 != 1) {
                                    sub_14343ae30(((struct class_146405e60 *)(v35)), v37->f0x38_32, 1);
                                } else {
                                    VCALL(v38, 2)(v38);
                                    sub_14343ae30(((struct class_146405e60 *)(v35)), v37->f0x38_32, 1);
                                }
                            }
                        }
                    L_b47:
                        if (v38 != NULL) {
                            v48 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                            if (v48 == 1) {
                                VCALL(v38, 1)(v38);
                                v49 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                                if (v49 == 1) {
                                    VCALL(v38, 2)(v38);
                                }
                            }
                        }
                    }
                }
                if (this->f0x39_8 != 1) {
                    return (uint64_t)v35;
                }
                sub_1434405a0(((struct class_146405e60 *)(v35)));
                return (uint64_t)v35;
            }
            v27 = v31 ? v27 : v30;
        }
        __trap("bp");
    }
    v50 = v25 == NULL;
    if (!v50) {
        v51 = (struct s_142ccba00_36 *)sub_144eb7510(((struct class_146628a10 *)(v25->f0x650_64)), 207);
        if (v51 != NULL) {
            sub_14342ad10(v51, v22);
            v51->f0xaa8_64 = v17;
            v35 = NULL;
            goto L_b30;
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v22);
    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v53 = v52->f0x20_64;
    for (;;) {
        if ((uint32_t)v53 == 0x1fffe) break;
        v54 = (uint64_t)(uint32_t)v53 << 2;
        v55 = (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000);
        v56 = atomic_cas64((uint64_t)&v52->f0x20_64, v53, v55);
        v57 = v53 == v56;
        if (v53 == v56) {
            v58 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
            v59 = v52->f0x28_64 + v54;
            *(uint32_u *)v59 = *(uint32_u *)v59 | v52->f0x30_32;
            v60 = (void *)v52->f0x0_64;
            if (v60 == NULL) break;
            v51 = ((struct class_1463ca1c0 *)(((char *)(v60)) + v52->f0x8_32 * (uint32_t)v53));
            if (v52->f0x18_64 != 0) {
                sub_14004c030(v52, v51);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v51))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f, 0xffffffff);
            sub_14342ad10(v51, v22);
            v51->f0xaa8_64 = v17;
            if (!v50) {
                v35 = (void *)v51;
                goto L_b30;
            }
            v35 = (void *)v51;
            goto L_b34;
        }
        v53 = v57 ? v53 : v56;
    }
    __trap("bp");
L_b30:
    v61 = (struct s_142ccba00_41 *)sub_1400febc0(((void *)(v25->f0x650_64)), ((void *)(v25->f0x660_64)), 366, 1);
    if (v61 != NULL) {
        v24 = v61->f0x320_32;
    }
L_b34:
    sub_140d19fb0(v51, v24);
    if (a2->f0x110_8 == 0) {
        v62 = a2->f0x108_64 + 4824;
        *(uint64_u *)v62 = *(uint64_u *)v62 | 0x1000000;
    }
    return (uint64_t)v35;
}
