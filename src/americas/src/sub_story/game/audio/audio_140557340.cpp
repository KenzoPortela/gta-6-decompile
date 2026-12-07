#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140557340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/task/ai_141442c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void class_146622c68::vf1(struct s_14002cd70_0 *a2)
{
    struct s_140557340_33 *v1;
    uint64_t v2, v3, v6, v10, v11, v12, v17, v22, v25, v27, v29, v31, v41, v46, v48, v50, v52, v54, v67,
        v69, v71, v74, v76;
    struct s_140557340_34 *v4;
    uint32_t v5, v7, v8, v14, v38, v60, v73;
    bool v9;
    uint16_t v13, v18, v34, v37, v42, v58, v59, v64;
    struct s_140557340_36 *v15, *v32, *v39, *v55;
    void *v16, *v23, *v24, *v28, *v30, *v36, *v40, *v47, *v51, *v53, *v62, *v68, *v72, *v75;
    struct s_140557340_37 *v19;
    uint8_t v20, v21, v44, v45, v65, v66;
    struct s_140557340_38 *v26;
    struct s_140557340_1 *v33;
    struct s_140557340_35 *v35, *v56;
    struct s_140557340_39 *v43;
    struct s_140557340_40 *v49;
    struct s_140557340_43 *v57;
    struct s_140557340_44 *v61, *v77;
    struct s_140557340_45 *v63;
    struct s_140557340_46 *v70;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[24];

    sub_141442c10(((struct class_14667ad00 *)(a2->f0x20_64)));
    v1 = (struct s_140557340_33 *)a2->f0x40_64;
    if (v1 != NULL) {
        v1->f0x95_8 = 1;
    }
    a2->f0x40_64 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 80))(a2)   == 0) {
        v2 = __clobbered_rdx;
        v3 = __clobbered_r8;
    } else {
        VCALL(a2, 81)(a2);
        v4 = (struct s_140557340_34 *)this->f0x60_64;
        v5 = v4->f0x0_32;
        v6 = v4->f0x4_32;
        v3 = __clobbered_r8;
        for (;;) {
            if ((uint32_t)v6 == v5) {
                v2 = v5;
                break;
            }
            v7 = v6 + 1;
            v8 = atomic_cas32((uint64_t)&v4->f0x4_32, (uint32_t)v6, v7);
            v9 = (uint32_t)v6 == v8;
            v10 = v9 ? v6 : (uint64_t)v8;
            if ((uint32_t)v6 == v8) {
                *(ptr_u *)(v4->f0x8_64 + ((uint64_t)(uint32_t)v10 << 3)) = a2;
                v2 = v5;
                v3 = v7;
                break;
            }
            v6 = v10;
            v3 = v7;
        }
    }
    sub_140234c80(a2, (v2 & 0xffffffffffffff00) | 1, (v3 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint8_t *)&local_70[4] = 1;
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v11 == 0) {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v13 = *(uint16_u *)v12;
        if (v13 != 0) {
            v14 = v13;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v14 = *(uint16_u *)v12;
        }
        *(uint16_u *)v12 = v14 + 1;
        v15 = (struct s_140557340_36 *)a2->f0x38_64;
        if (v15 != NULL) {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4842;
            v18 = *(uint16_u *)v17;
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v20 = v19->f0x8_8;
            v21 = v20;
            if (v18 != 0) {
                v22 = v15->f0xa8_64;
                if (v20 == 0) {
                    v23 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_78 = (uint64_t)v15;
                    v21 = 0;
                    v24 = (void *)(*(uint64_u *)v23 + 4848);
                    v25 = 0;
                    for (;;) {
                        if (v21 == 0) {
                            sub_1455db994();
                            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v21 = v26->f0x8_8;
                        }
                        if (*(uint64_u *)v24 == v22) break;
                        v27 = *(uint16_u *)v17;
                        v25 = v25 + 1;
                        if (v25 >= v27) {
                            v15 = (struct s_140557340_36 *)local_78;
                            goto L_b24;
                        }
                        v24 = ((char *)(v24)) + 16;
                    }
                } else {
                    v28 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v25 = 0;
                    while (*(uint64_u *)v28 != v22) {
                        v25 = v25 + 1;
                        if (v18 == v25) {
                            *(uint32_u *)local_70 = v18;
                            *(uint16_u *)v17 = v18 + 1;
                            v27 = v18;
                            goto L_b26;
                        }
                        v28 = ((char *)(v28)) + 16;
                    }
                }
                *(uint32_u *)local_70 = (uint16_t)v25;
                v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v25 << 4) + 4856;
                *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
                goto L_b28;
            }
            v27 = 0;
        L_b24:
            *(uint16_u *)v17 = v27 + 1;
            *(uint32_u *)local_70 = (uint16_t)v27;
            if (v21 == 0) {
                sub_1455db994();
            }
        L_b26:
            v30 = (void *)v15->f0xa8_64;
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v27 << 4);
            *(ptr_u *)(v31 + 4848) = v30;
            *(uint16_u *)(v31 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v30)) + 8)));
        }
    }
L_b28:
    *(ptr_u *)&local_70[8] = a2;
    v32 = (struct s_140557340_36 *)a2->f0x38_64;
    *(ptr_u *)&local_70[16] = v32;
    v33 = a2;
    do {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v33, ((struct s_140003c30_33 *)(this->f0x58_64)), 1);
        if (v32 == NULL) break;
        v32 = (struct s_140557340_36 *)v32->f0xa0_64;
        if (v32 == NULL) break;
        v33 = (struct s_140557340_1 *)v32->f0x80_64;
    } while (v33 != NULL);
    sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint8_t *)&local_70[4] = 1;
    v34 = *(uint16_u *)v11;
    v35 = ((struct s_140557340_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_88 = v11;
    local_80 = (uint64_t)&v35->f0x1370_16;
    if (v34 != 0) {
        v36 = ((char *)((void *)v35)) + 4976;
    } else {
        v37 = v35->f0x1370_16;
        if (v37 != 0) {
            v38 = v37;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v38 = v35->f0x1370_16;
        }
        v35->f0x1370_16 = v38 + 1;
        v39 = (struct s_140557340_36 *)a2->f0x38_64;
        if (v39 == NULL) {
            v36 = ((char *)((void *)v35)) + 4976;
        } else {
            v40 = (void *)*(uint64_t __seg_gs *)0x58;
            v41 = *(uint64_u *)v40 + 4842;
            v42 = *(uint16_u *)v41;
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v44 = v43->f0x8_8;
            v45 = v44;
            if (v42 != 0) {
                v46 = v39->f0xa8_64;
                if (v44 == 0) {
                    v45 = 0;
                    v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v48 = 0;
                    do {
                        if (v45 == 0) {
                            sub_1455db994();
                            v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v45 = v49->f0x8_8;
                        }
                        if (*(uint64_u *)v47 == v46) {
                            v36 = (void *)local_80;
                            goto L_b53;
                        }
                        v50 = *(uint16_u *)v41;
                        v48 = v48 + 1;
                        v47 = ((char *)(v47)) + 16;
                    } while (v48 < v50);
                    v11 = local_88;
                    v36 = (void *)local_80;
                    goto L_b49;
                }
                v51 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v48 = 0;
                while (*(uint64_u *)v51 != v46) {
                    v48 = v48 + 1;
                    if (v42 == v48) {
                        v11 = local_88;
                        *(uint32_u *)local_70 = v42;
                        *(uint16_u *)v41 = v42 + 1;
                        v50 = v42;
                        v36 = ((char *)((void *)v35)) + 4976;
                        goto L_b51;
                    }
                    v51 = ((char *)(v51)) + 16;
                }
                v36 = ((char *)((void *)v35)) + 4976;
            L_b53:
                *(uint32_u *)local_70 = (uint16_t)v48;
                v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v48 << 4) + 4856;
                *(uint16_u *)v52 = *(uint16_u *)v52 + 1;
                v11 = local_88;
                goto L_b54;
            }
            v50 = 0;
            v36 = ((char *)((void *)v35)) + 4976;
        L_b49:
            *(uint16_u *)v41 = v50 + 1;
            *(uint32_u *)local_70 = (uint16_t)v50;
            if (v45 == 0) {
                sub_1455db994();
            }
        L_b51:
            v53 = (void *)v39->f0xa8_64;
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v50 << 4);
            *(ptr_u *)(v54 + 4848) = v53;
            *(uint16_u *)(v54 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v53)) + 8)));
        }
    }
L_b54:
    *(ptr_u *)&local_70[8] = a2;
    v55 = (struct s_140557340_36 *)a2->f0x38_64;
    *(ptr_u *)&local_70[16] = v55;
    v56 = ((struct s_140557340_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_78 = (uint64_t)&v56->f0x12ea_16;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56->f0x11a1_8 = 1;
        VCALL(a2, 89)(a2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56->f0x11a1_8 = 0;
        v57 = (struct s_140557340_43 *)VCALL(a2, 90)(a2);
        if (v57 != NULL) {
            v58 = *(uint16_u *)v11;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint8_t *)&local_58[4] = 1;
            if (v58 == 0) {
                v59 = *(uint16_u *)v36;
                if (v59 != 0) {
                    v60 = v59;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v60 = *(uint16_u *)v36;
                }
                *(uint16_u *)v36 = v60 + 1;
                v61 = (struct s_140557340_44 *)v57->f0x38_64;
                if (v61 != NULL) {
                    v62 = (void *)local_78;
                    v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v64 = *(uint16_u *)v62;
                    v65 = v63->f0x8_8;
                    v66 = v65;
                    if (v64 != 0) {
                        v67 = v61->f0xa8_64;
                        if (v65 == 0) {
                            v66 = 0;
                            v68 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v69 = 0;
                            for (;;) {
                                if (v66 == 0) {
                                    sub_1455db994();
                                    v70 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v62 = (void *)local_78;
                                    v66 = v70->f0x8_8;
                                }
                                if (*(uint64_u *)v68 == v67) break;
                                v71 = *(uint16_u *)v62;
                                v69 = v69 + 1;
                                if (v69 >= v71) {
                                    v11 = local_88;
                                    goto L_b77;
                                }
                                v68 = ((char *)(v68)) + 16;
                            }
                        } else {
                            v72 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v69 = 0;
                            while (*(uint64_u *)v72 != v67) {
                                v69 = v69 + 1;
                                if (v64 == v69) {
                                    v11 = local_88;
                                    *(uint32_u *)local_58 = v64;
                                    *(uint16_u *)v62 = v64 + 1;
                                    v73 = v64;
                                    goto L_b79;
                                }
                                v72 = ((char *)(v72)) + 16;
                            }
                        }
                        v11 = local_88;
                        v36 = (void *)local_80;
                        *(uint32_u *)local_58 = (uint16_t)v69;
                        v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v69 << 4) + 4856;
                        *(uint16_u *)v74 = *(uint16_u *)v74 + 1;
                        goto L_b81;
                    }
                    v71 = 0;
                L_b77:
                    v73 = (uint16_t)v71;
                    *(uint16_u *)v62 = v71 + 1;
                    *(uint32_u *)local_58 = (uint16_t)v71;
                    if (v66 == 0) {
                        sub_1455db994();
                    }
                L_b79:
                    v75 = (void *)v61->f0xa8_64;
                    v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v73 << 4);
                    *(ptr_u *)(v76 + 4848) = v75;
                    *(uint16_u *)(v76 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v75)) + 8)));
                    v36 = (void *)local_80;
                }
            }
        L_b81:
            *(ptr_u *)&local_58[8] = v57;
            v77 = (struct s_140557340_44 *)v57->f0x38_64;
            *(ptr_u *)&local_58[16] = v77;
            do {
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v57, ((struct s_140003c30_33 *)(this->f0x58_64)), 1);
                if (v77 == NULL) break;
                v77 = (struct s_140557340_44 *)v77->f0xa0_64;
                if (v77 == NULL) break;
                v57 = (struct s_140557340_43 *)v77->f0x80_64;
            } while (v57 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
        }
        if (v55 == NULL) break;
        v55 = (struct s_140557340_36 *)v55->f0xa0_64;
        if (v55 == NULL) break;
        a2 = (struct s_140557340_1 *)v55->f0x80_64;
    } while (a2 != NULL);
    sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
    return;
}
