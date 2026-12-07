#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143a06460(struct s_143a06460_0 *a1, struct s_143a06460_1 *a2, struct s_143a06460_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v53, *v67;
    struct s_143a06460_32 *v2, *v3, *v6;
    uint64_t v4, v5, v7, v8, v9, v11, v12, v13, v14, v16, v17, v20, v21, v26, v27, v29, v31, v33, v43,
        v45, v51, v52, v54, v56, v58, v64, v68, v69, v71, v73, v78, v79, v82, v83, v85;
    struct s_144e25940_0 *v10;
    struct s_143a06460_34 *v15;
    struct s_14151fa40_0 *v18;
    uint32_t v19, v28, v30, v32, v38, v39, v44, v55, v57, v66, v72, v86;
    struct s_143a06460_2 *v22, *v63;
    struct s_1416d09f0_0 *v23;
    int32_t v24, v87;
    uint8_t v25;
    struct s_143a06460_37 *v34;
    struct s_143a06460_39 *v35;
    uint16_t v36, v37, v42, v48, v49, v61, v62, v76, v77;
    struct s_143a06460_51 *v40;
    int16_t v41, v70;
    struct s_143a06460_53 *v46;
    struct s_143a06460_55 *v47;
    struct s_143a06460_40 *v50;
    struct s_143a06460_42 *v59;
    struct s_143a06460_44 *v60;
    struct s_143a06460_33 *v65;
    struct s_143a06460_47 *v74;
    struct s_143a06460_49 *v75;
    struct s_1416d0eb0_0 *v80;
    struct s_1416d0eb0_3 *v81;
    struct s_1416d0eb0_3 *v84;
    uint8_t local_118[8];
    uint8_t local_110[56];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[88];
    uint8_t local_6c[28];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (sub_1450fb340(a1->f0x270_32) == 0) {
        return;
    }
    v1 = (void *)a1 + 640;
    *(ptr_u *)&local_110[48] = v1;
    sub_140004b40(v1);
    sub_1406f0b90(a1);
    *(uint64_u *)&local_110[40] = sub_144f8c2c0(a2);
    *(uint64_u *)&local_c8[64] = sub_144f8c2c0(a3);
    local_d8 = (uint64_t)a1;
    sub_141a9b770(local_c8, &g_14ab4e8d0, 1);
    v2 = *(ptr_u *)&g_14ab4e8f8;
    if (v2 != NULL) {
        v3 = NULL;
        do {
            v4 = *(uint64_u *)&local_c8[64];
            v5 = v2->f0x20_64;
            if (v5 < v4 || (v5 <= v4 && (int32_t)v2->f0x28_32 <= -2)) {
                v2 = (struct s_143a06460_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_143a06460_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v6 = NULL;
        } else {
            v7 = v3->f0x20_64;
            if (v7 > *(uint64_u *)&local_c8[64]) {
                v6 = NULL;
            } else {
                v6 = (struct s_143a06460_32 *)(v7 < *(uint64_u *)&local_c8[64] ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v6 = NULL;
    }
    if (*(uint8_t *)&local_c8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_c8);
    }
    local_d0 = (uint64_t)v6;
    v8 = sub_140dda370(a1->f0x2a0_64);
    v9 = a2->f0x1a0_64;
    v10 = (struct s_144e25940_0 *)a2->f0x170_64;
    *(uint64_u *)&local_c8[80] = v8;
    v11 = sub_144e25940(v10, v9);
    *(uint64_u *)local_c8 = v11;
    *(uint64_u *)&local_c8[24] = v11;
    *(uint64_u *)local_110 = sub_144e25940(a3->f0x170_64, a3->f0x1a0_64);
    *(uint32_u *)local_6c = 0;
    v12 = a1->f0x238_64;
    v13 = (uint64_t)(uint32_t)v12 << 4;
    __chkstk();
    v14 = (uint64_t)local_118 - v13;
    *(uint64_u *)&local_c8[32] = v14;
    *(ptr_u *)&local_c8[72] = a1;
    v15 = (struct s_143a06460_34 *)a1->f0x230_64;
    *(uint64_u *)&local_110[32] = v12;
    if ((((int32_t)v12 > 0) & (v15 != NULL)) != 1) {
        sub_144d9dab0(*(uint64_u *)&local_110[48]);
        return;
    }
    *(ptr_u *)&local_6c[4] = a3;
    *(ptr_u *)&local_c8[40] = a2;
    v16 = 0;
    do {
        *(uint64_u *)&local_110[16] = v16;
        v17 = v15->f0x0_64;
        v18 = (struct s_14151fa40_0 *)v15->f0xc0_64;
        *(ptr_u *)&local_c8[56] = v15;
        v19 = v15->f0x110_32;
        *(uint64_u *)&local_110[24] = v17;
        v20 = v14 - 32;
        v21 = sub_14151fa30(v18, v19);
        *(uint64_u *)&local_110[8] = v21;
        if (((v21 != (uint64_t)a3) & (v21 != (uint64_t)a2)) == 0) {
            v22 = *(ptr_u *)&local_c8[40];
            v23 = *(ptr_u *)&local_110[40];
            v24 = *(uint32_u *)(*(uint64_u *)&local_c8[56] + 272);
            v25 = *(uint64_u *)&local_c8[24] != 0;
            v26 = *(uint64_u *)&local_c8[80];
            *(uint64_u *)&local_6c[12] = v24;
            *(uint8_t *)&local_50[15] = (v24 != -1) & v25;
            *(uint8_t *)&local_50[14] = (v24 > -1) & (v26 != 0);
            v27 = (uint64_t)local_c8;
            v28 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v29 = (uint64_t)&local_d8;
            for (;;) {
                if (v23 == NULL || *(uint64_u *)&local_110[8] == (uint64_t)v22 || *(uint64_u *)v27 == 0) {
                    v22 = a3;
                    goto continue_b68;
                }
                v30 = *(uint32_u *)&local_6c[12];
                *(uint32_u *)&local_6c[24] = v28;
                *(uint64_u *)&local_c8[48] = v29;
                if (v30 != -1) {
                    v31 = sub_144e25cf0(v22, *(uint64_u *)&local_6c[12]);
                    sub_144e25b10(v22, local_50, (uint16_t)v31);
                    v32 = *(uint32_u *)local_50;
                    v28 = *(uint32_u *)&local_6c[24];
                    v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
                    if (*(uint16_u *)(v33 + 8) == (uint16_t)(v32 >> 16)) {
                        v34 = *(ptr_u *)v33;
                        if (v34 != NULL) {
                            v35 = *(ptr_u *)(v34->f0x8_64 + 32);
                            if (v35 != NULL) {
                                if (v35->f0x10_8 == 6) {
                                    v36 = *(uint16_u *)&local_50[4];
                                    if (v36 != 0xfffe) {
                                        v37 = (uint16_t)sub_1403dc2f0(v34, v36);
                                        if (v37 == 0xffff || v37 >= v35->f0x9a_16) goto L_b22;
                                        if (*(uint64_u *)(v35->f0x70_64 + ((uint64_t)v37 << 3)) == 0) goto L_b22;
                                        v22 = *(ptr_u *)&local_6c[4];
                                        goto continue_b68;
                                    }
                                }
                                v22 = *(ptr_u *)&local_6c[4];
                                goto continue_b68;
                            }
                        }
                    }
                L_b22:
                    if (*(uint8_t *)&local_50[14] == 0) {
                        if (*(uint8_t *)&local_50[15] == 0) {
                            v38 = *(uint64_u *)&local_6c[12];
                            goto L_b67;
                        }
                        v39 = *(uint64_u *)&local_6c[12];
                        for (;;) {
                            v40 = (struct s_143a06460_51 *)sub_144da1090(*(uint64_u *)&local_c8[24], v39, local_50);
                            v41 = v40->f0x46_16;
                            if (v41 < 0) break;
                            v42 = *(uint16_u *)((void *)v40 + (v41 - (uint64_t)v40->f0x48_16) * 80 + 72);
                            if ((uint8_t)sub_1416d09f0(v23, v42) != 0) {
                                v39 = v42;
                                continue;
                            }
                            v43 = sub_144e25cf0(v22, v42);
                            sub_144e25b10(v22, local_50, (uint16_t)v43);
                            v44 = *(uint32_u *)local_50;
                            v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v44 << 4);
                            if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
                                v39 = v42;
                                continue;
                            }
                            v46 = *(ptr_u *)v45;
                            if (v46 == NULL) {
                                v39 = v42;
                                continue;
                            }
                            v47 = *(ptr_u *)(v46->f0x8_64 + 32);
                            if (v47 == NULL) {
                                v39 = v42;
                                continue;
                            }
                            if (v47->f0x10_8 != 6) {
                                v38 = v42;
                                goto L_b67;
                            }
                            v48 = *(uint16_u *)&local_50[4];
                            if (v48 == 0xfffe) {
                                v38 = v42;
                                goto L_b67;
                            }
                            v49 = (uint16_t)sub_1403dc2f0(v46, v48);
                            if (v49 != 0xffff && v49 < v47->f0x9a_16 && *(uint64_u *)(v47->f0x70_64 + ((uint64_t)v49 << 3)) != 0) {
                                v38 = v42;
                                goto L_b67;
                            }
                            v39 = v42;
                        }
                    } else {
                        v50 = *(ptr_u *)&local_c8[80];
                        v51 = *(uint64_u *)&local_6c[12];
                        v52 = v50->f0x68_64 + ((uint64_t)*(uint32_u *)(v50->f0x18_64 + (v51 << 2)) << 4);
                        v53 = (void *)(v52 + 4);
                        if (*(uint32_u *)v53 == 0) {
                            v38 = v51;
                            goto L_b67;
                        }
                        v54 = 0;
                        for (;;) {
                            v55 = *(uint32_u *)(*(uint64_u *)(v52 + 8) + (v54 << 2));
                            if ((uint8_t)sub_1416d09f0(v23, v55) != 0) goto continue_b34;
                            v56 = sub_144e25cf0(v22, v55);
                            sub_144e25b10(v22, local_50, (uint16_t)v56);
                            v57 = *(uint32_u *)local_50;
                            v58 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v57 << 4);
                            if (*(uint16_u *)(v58 + 8) != (uint16_t)(v57 >> 16)) goto continue_b34;
                            v59 = *(ptr_u *)v58;
                            if (v59 == NULL) goto continue_b34;
                            v60 = *(ptr_u *)(v59->f0x8_64 + 32);
                            if (v60 == NULL) goto continue_b34;
                            if (v60->f0x10_8 != 6) {
                                v38 = v55;
                                break;
                            }
                            v61 = *(uint16_u *)&local_50[4];
                            if (v61 == 0xfffe) {
                                v38 = v55;
                                break;
                            }
                            v62 = (uint16_t)sub_1403dc2f0(v59, v61);
                            if (v62 != 0xffff && v62 < v60->f0x9a_16 && *(uint64_u *)(v60->f0x70_64 + ((uint64_t)v62 << 3)) != 0) {
                                v38 = v55;
                                break;
                            }
                        continue_b34:
                            v54 = v54 + 1;
                            if (v54 >= *(uint32_u *)v53) {
                                v38 = *(uint64_u *)&local_6c[12];
                                break;
                            }
                        }
                        if (v38 != -1) goto L_b67;
                    }
                }
                v63 = *(ptr_u *)&local_6c[4];
                v28 = *(uint32_u *)&local_6c[24];
                if ((*(uint8_t *)(*(uint64_u *)&local_c8[72] + 746) & 2) != 0) {
                    v64 = *(uint64_u *)&local_c8[48];
                } else {
                    v65 = (struct s_143a06460_33 *)v22->f0x170_64;
                    if (v65 == NULL) {
                        v22 = v63;
                        goto continue_b68;
                    }
                    v66 = v65->f0x154_32;
                    if (v66 != 0) {
                        v67 = (void *)v65->f0x158_64;
                        v68 = ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4);
                        v69 = 0;
                        do {
                            v70 = *(uint16_u *)(v67 + v69 + 14);
                            if ((uint8_t)sub_1416d09f0(v23, (uint32_t)v70) != 0) goto continue_b50;
                            v71 = sub_144e25cf0(v22, (uint32_t)v70);
                            sub_144e25b10(v22, local_50, (uint16_t)v71);
                            v72 = *(uint32_u *)local_50;
                            v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
                            if (*(uint16_u *)(v73 + 8) != (uint16_t)(v72 >> 16)) goto continue_b50;
                            v74 = *(ptr_u *)v73;
                            if (v74 == NULL) goto continue_b50;
                            v75 = *(ptr_u *)(v74->f0x8_64 + 32);
                            if (v75 == NULL) goto continue_b50;
                            if (v75->f0x10_8 == 6) {
                                v76 = *(uint16_u *)&local_50[4];
                                if (v76 != 0xfffe) {
                                    v77 = (uint16_t)sub_1403dc2f0(v74, v76);
                                    if (v77 == 0xffff || v77 >= v75->f0x9a_16 || *(uint64_u *)(v75->f0x70_64 + ((uint64_t)v77 << 3)) == 0) goto continue_b50;
                                }
                            }
                            if (v70 == -1) break;
                            v38 = v70;
                            goto L_b67;
                        continue_b50:
                            v69 = v69 + 24;
                        } while (v68 != v69);
                    }
                    v63 = *(ptr_u *)&local_6c[4];
                    v28 = *(uint32_u *)&local_6c[24];
                    if ((*(uint8_t *)(*(uint64_u *)&local_c8[72] + 746) & 2) == 0) {
                        v22 = v63;
                        goto continue_b68;
                    }
                    v64 = *(uint64_u *)&local_c8[48];
                }
                v78 = *(uint64_u *)&local_c8[32];
                v79 = *(uint64_u *)&local_c8[80];
                *(uint64_u *)(v14 - 40) = v64;
                v80 = *(ptr_u *)&local_c8[72];
                v81 = *(ptr_u *)&local_c8[56];
                *(uint8_t *)(v14 - 24) = 1;
                *(uint32_u *)(v14 - 48) = 0xffffffff;
                *(ptr_u *)(v14 - 8) = local_6c;
                *(uint64_u *)(v14 - 16) = v78;
                *(uint64_u *)v20 = v79;
                sub_1416d0eb0(v80, v23, v22, v81, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                v22 = v63;
                goto continue_b68;
            L_b67:
                v82 = *(uint64_u *)&local_c8[32];
                v83 = *(uint64_u *)&local_c8[80];
                v84 = *(ptr_u *)&local_c8[56];
                *(uint32_u *)(v14 - 48) = v38;
                *(uint8_t *)(v14 - 24) = 1;
                *(ptr_u *)(v14 - 8) = local_6c;
                *(uint64_u *)(v14 - 16) = v82;
                v85 = *(uint64_u *)&local_c8[48];
                *(uint64_u *)v20 = v83;
                *(uint64_u *)(v14 - 40) = v85;
                sub_1416d0eb0(*(uint64_u *)&local_c8[72], v23, v22, v84, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                v22 = *(ptr_u *)&local_6c[4];
                v28 = *(uint32_u *)&local_6c[24];
            continue_b68:
                if (((uint8_t)v28 & 1) != 0) {
                    v23 = *(ptr_u *)&local_c8[64];
                    v27 = (uint64_t)local_110;
                    v28 = 0;
                    v29 = (uint64_t)&local_d0;
                    a3 = v22;
                } else {
                    a3 = v22;
                    break;
                }
            }
        }
        v15 = *(ptr_u *)&local_110[24];
        a2 = *(ptr_u *)&local_c8[40];
        v86 = *(uint64_u *)&local_110[16];
        if (v15 == NULL) break;
        v87 = v86 + 1;
        v16 = (uint32_t)v87;
    } while (v87 < *(int32_u *)&local_110[32]);
    sub_144d9dab0(*(uint64_u *)&local_110[48]);
    return;
}
