#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae7450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a858e0.h"
#include "americas/src/sub_story/game/physics/physics_140ae8490.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/physics/physics_14559a940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ae7450(struct s_140ae7450_0 *a1)
{
    uint32_t v1, v15, v27, v36, v37, v42, v53;
    uint64_t v2, v13, v16, v18, v21, v24, v29, v38, v39, v40, v43, v45, v48, v49, v51, v55;
    void *v3, *v4, *v12, *v17, *v22, *v26, *v28, *v44, *v54, *v58;
    uint8_t v5, v6, v8, v10, v11, v20, v47;
    bool v7;
    struct s_140ae7450_34 *v9, *v31, *v57;
    uint16_t v14, v41;
    struct s_140ae7450_39 *v19;
    struct s_140ae7450_41 *v23;
    struct s_140ae7450_42 *v25;
    struct s_140ae7450_36 *v30, *v56;
    struct s_140ae7450_37 *v32;
    v256_t v33, v34;
    struct s_140ae7450_38 *v35;
    struct s_140ae7450_43 *v46;
    struct s_140ae7450_45 *v50;
    struct s_140ae7450_46 *v52;
    uint8_t local_f9[25];
    uint8_t local_e0[18];
    uint8_t local_c8[80];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xa0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)a1->f0xb8_64;
    v5 = *(uint8_t *)v4;
    v6 = (v5 == 2) & a1->f0xb1_8;
    v7 = v5 != 2;
    if (v7) {
        v8 = *(uint8_t *)(((char *)(v4)) + 8) ^ 1;
    } else {
        v8 = 0;
    }
    v9 = (struct s_140ae7450_34 *)a1->f0xa8_64;
    *(ptr_u *)local_e0 = v3;
    *(uint64_u *)&local_e0[8] = 0xffffffff00000000;
    *(uint16_u *)&local_e0[16] = 8;
    *(uint8_t *)local_f9 = (uint64_t)(v6 != 0) * 3 + 4;
    if (v3 == NULL) {
        local_58 = 0;
        sub_141297be0(v9, ((uint64_t)(&local_58)));
        v10 = v9->f0x156_8;
        if (v8 != 0) {
            if (v10 != 2) {
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
                return;
            }
            sub_140736230(v9, ((struct s_140003c30_33 *)(local_e0)), 1);
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
            return;
        }
        if (v10 == 1) {
            sub_1414b2d80(v9, local_f9, 0);
        }
    } else {
        v11 = v9->f0x156_8;
        if (v11 == 1) {
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint8_t *)&local_c8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_f9[9] = a1;
                v13 = *(uint64_u *)v12 + 4976;
                v14 = *(uint16_u *)v13;
                if (v14 != 0) {
                    v15 = v14;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v15 = *(uint16_u *)v13;
                }
                a1 = ((struct s_14098d540_57 *)(*(ptr_u *)&local_f9[9]));
                *(uint16_u *)v13 = v15 + 1;
                v16 = v9->f0x38_64;
                *(uint64_u *)&local_f9[17] = v16;
                if (v16 != 0) {
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    v18 = *(uint64_u *)v17 + 4842;
                    *(uint64_u *)&local_f9[1] = v18;
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v20 = v19->f0x8_8;
                    if (*(uint16_u *)v18 == 0) {
                        v21 = 0;
                    } else {
                        v22 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_c8[72] = *(uint64_u *)(*(uint64_u *)&local_f9[17] + 168);
                        v23 = (struct s_140ae7450_41 *)(*(uint64_u *)v22 + 4848);
                        v24 = 0;
                        do {
                            if (v20 == 0) {
                                sub_1455db994();
                                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v20 = v25->f0x8_8;
                            }
                            if (v23->f0x0_64 == *(uint64_u *)&local_c8[72]) {
                                v23->f0x8_16 = v23->f0x8_16 + 1;
                                *(uint32_u *)local_c8 = v24;
                                goto L_b77;
                            }
                            v24 = v24 + 1;
                            v21 = *(uint16_u *)*(uint64_u *)&local_f9[1];
                            v23 = ((struct s_140038110_0 *)(((char *)((void *)v23)) + 16));
                        } while (v24 < v21);
                    }
                    v26 = *(ptr_u *)&local_f9[1];
                    v27 = (uint16_t)v21;
                    *(uint32_u *)local_c8 = v27;
                    *(uint16_u *)v26 = v21 + 1;
                    if (v20 == 0) {
                        sub_1455db994();
                    }
                    v28 = *(ptr_u *)(*(uint64_u *)&local_f9[17] + 168);
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v27 << 4);
                    *(ptr_u *)(v29 + 4848) = v28;
                    *(uint16_u *)(v29 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v28)) + 8)));
                L_b77:
                    a1 = ((struct s_14098d540_57 *)(*(ptr_u *)&local_f9[9]));
                }
            }
            *(ptr_u *)&local_c8[8] = v9;
            v30 = (struct s_140ae7450_36 *)v9->f0x38_64;
            *(ptr_u *)&local_c8[16] = v30;
            v31 = v9;
            for (;;) {
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(v31);
                if (v30 == NULL) break;
                v30 = (struct s_140ae7450_36 *)v30->f0xa0_64;
                if (v30 == NULL) break;
                v31 = (struct s_140ae7450_34 *)v30->f0x80_64;
                if (v31 == NULL) break;
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_c8)));
        }
        if (v8 != 0) {
            sub_140736230(v9, ((struct s_140003c30_33 *)(local_e0)), 0);
            v32 = (struct s_140ae7450_37 *)v9->f0x20_64;
            if (v32 != NULL) {
                if (a1->f0xb0_8 == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 22))(v9)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   != 0 && a1->f0xb2_8 == 1) {
                            v33 = *(v256_u *)a1;
                            *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
                            *(v256_u *)local_c8 = v33;
                            VCALL(v9, 18)(v9, local_c8);
                        }
                    }
                }
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                sub_14197bf70(v9, &local_78, &local_68);
                if ((v32->f0x26e_8 & 2) != 0) {
                    sub_144443450(((struct s_140001550_33 *)(a1->f0xc0_64)), v32);
                }
                if (a1->f0xb0_8 == 1) {
                    if (sub_144ece020(v32) == 0) {
                        *(uint64_u *)local_c8 = a1->f0xa0_64;
                        sub_1401e42b0(v9, local_c8);
                    }
                }
                v34 = *(v256_u *)(((char *)((void *)a1)) + 64);
                *(v256_u *)(((char *)((void *)v32)) + 512) = *(v256_u *)(((char *)((void *)a1)) + 96);
                *(v256_u *)(((char *)((void *)v32)) + 480) = v34;
                sub_1453b4650(((struct s_14002cd70_0 *)(v32->f0x8_64)));
                v32->f0x26e_8 = v32->f0x26e_8 | 8;
                v35 = ((struct s_140a858e0_40 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984)));
                if (v35 != NULL) {
                    v36 = v35->f0x4c14_32;
                    if (v36 != v35->f0x4c10_32) {
                        v37 = v9->f0x10_32;
                        if (v36 != 0) {
                            v38 = (uint64_t)v36 << 3;
                            v39 = 0;
                            do {
                                if (*(uint32_u *)(((char *)((void *)v35)) + v39 + 0x4c18) == v37) goto L_b7;
                                v39 = v39 + 8;
                            } while (v38 != v39);
                        }
                        v35->f0x4c14_32 = v36 + 1;
                        *(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 0x4c18) = (uint64_t)v37 | 0x100000000;
                    }
                }
            }
        }
    L_b7:
        if (v9->f0x156_8 != v11) {
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint8_t *)&local_c8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v41 = *(uint16_u *)v40;
                if (v41 != 0) {
                    v42 = v41;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v42 = *(uint16_u *)v40;
                }
                *(uint16_u *)v40 = v42 + 1;
                v43 = v9->f0x38_64;
                *(uint64_u *)&local_f9[1] = v43;
                if (v43 != 0) {
                    v44 = (void *)*(uint64_t __seg_gs *)0x58;
                    v45 = *(uint64_u *)v44 + 4842;
                    v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v47 = v46->f0x8_8;
                    if (*(uint16_u *)v45 == 0) {
                        v48 = 0;
                    } else {
                        v49 = *(uint64_u *)(*(uint64_u *)&local_f9[1] + 168);
                        v50 = (struct s_140ae7450_45 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v51 = 0;
                        do {
                            if (v47 == 0) {
                                sub_1455db994();
                                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v47 = v52->f0x8_8;
                            }
                            if (v50->f0x0_64 == v49) {
                                v50->f0x8_16 = v50->f0x8_16 + 1;
                                *(uint32_u *)local_c8 = v51;
                                goto L_b23;
                            }
                            v48 = *(uint16_u *)v45;
                            v51 = v51 + 1;
                            v50 = ((struct s_140038110_0 *)(((char *)((void *)v50)) + 16));
                        } while (v51 < v48);
                    }
                    v53 = (uint16_t)v48;
                    *(uint16_u *)v45 = v48 + 1;
                    *(uint32_u *)local_c8 = v53;
                    if (v47 == 0) {
                        sub_1455db994();
                    }
                    v54 = *(ptr_u *)(*(uint64_u *)&local_f9[1] + 168);
                    v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v53 << 4);
                    *(ptr_u *)(v55 + 4848) = v54;
                    *(uint16_u *)(v55 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v54)) + 8)));
                }
            }
        L_b23:
            *(ptr_u *)&local_c8[8] = v9;
            v56 = (struct s_140ae7450_36 *)v9->f0x38_64;
            *(ptr_u *)&local_c8[16] = v56;
            v57 = v9;
            do {
                v58 = (void *)v57->f0x0_64;
                if (v57->f0x156_8 == 1) {
                    VTCALL(v58, 107)(v57, local_e0);
                } else {
                    VTCALL(v58, 108)(v57, local_f9);
                }
                if (v56 == NULL) break;
                v56 = (struct s_140ae7450_36 *)v56->f0xa0_64;
                if (v56 == NULL) break;
                v57 = (struct s_140ae7450_34 *)v56->f0x80_64;
            } while (v57 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_c8)));
        }
        if ((v9->f0x1f_8 & 1) != 0) {
            sub_14559a940(v9);
        }
    }
    if (((v8 | v6 | v7) & 1) != 0) {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
        return;
    }
    sub_1402b4400(v9, local_e0);
    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
    return;
}
