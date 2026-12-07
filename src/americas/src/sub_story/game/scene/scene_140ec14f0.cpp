#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/physics/physics_144363450.h"
#include "americas/src/sub_story/game/animation/animation_1443635f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int32_t sub_140ec14f0(void *a1, uint32_t a2, uint64_t a3, struct s_140ec14f0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_140ec14f0_47 *v3;
    uint32_t v4, v5, v10, v14, v15, v18, v19, v20, v26, v27, v28, v36, v37, v38, v40, v44, v52, v60, v68,
        v78;
    struct s_140ec14f0_34 *v6;
    struct s_140ec14f0_35 *v7;
    void *v8, *v11, *v17, *v33, *v45, *v48, *v50, *v51, *v53, *v56, *v58, *v59, *v61, *v64, *v66, *v67,
        *v69, *v72, *v74, *v75, *v77, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91,
        *v92, *v93, *v94, *v95, *v96;
    uint64_t v9, v12, v13, v21, v22, v23, v24, v25, v35, v39, v43, v46, v47, v49, v54, v55, v57, v62,
        v63, v65, v70, v71, v73, v79, v80, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    struct s_140ec14f0_36 *v16;
    bool v29;
    struct s_140ec14f0_37 *v30;
    uint8_t v31, v41;
    struct s_144d9f880_0 *v32;
    struct s_144d9f880_0 *v34;
    uint16_t v42;
    struct s_140ec14f0_46 *v76;
    uint8_t local_1d8[8];
    uint8_t local_1d0;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint8_t local_f0[40];
    uint8_t local_c8[80];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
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
    local_58 = xmm6;
    *(uint64_u *)&local_c8[72] = a3;
    *(ptr_u *)&local_f0[24] = a1;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v1 != NULL) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = (struct s_140ec14f0_34 *)a5;
    v7 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v8 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x18_16, a2);
    if (v8 == NULL) {
        v9 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, __noarg, a2)   == 0) {
        v9 = 0;
    } else {
        *(uint32_u *)&local_68[8] = a2;
        *(ptr_u *)&local_158[24] = a4;
        sub_14319c1a0(local_c8, a4, v8);
        *(uint128_t *)local_78 = 0;
        __chkstk();
        *(uint128_t *)local_168 = 0;
        *(ptr_u *)&local_168[8] = local_1c8;
        *(uint32_u *)local_168 = 16;
        *(ptr_u *)&local_f0[32] = v8;
        sub_1443635f0(v8, ((struct s_1400095e0_32 *)(local_168)));
        v10 = *(uint32_u *)&local_168[4];
        if (v10 != 0) {
            v11 = *(ptr_u *)&local_168[8];
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(((char *)(v11)) + v13);
                *(uint32_u *)local_68 = v14;
                sub_1406d25e0(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_f0)), local_68);
                if (*(uint8_t *)&local_f0[16] == 1) {
                    v15 = *(uint32_u *)&local_f0[12];
                    *(uint32_u *)((uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_f0 + ((uint64_t)(v15 & 0xf) << 2) + 16) = v14;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
            r13 = v14;
        }
        v16 = (struct s_140ec14f0_36 *)a5;
        v17 = (void *)v16->f0x8_64;
        v18 = v16->f0x0_32 << 4;
        if (v18 == 0) {
            v19 = 0;
        } else {
            v19 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) break;
                v20 = v19 + 1;
                if (v18 == v20) {
                    v19 = v18;
                    break;
                }
                v19 = v20;
            }
        }
        v21 = v19 & 0xf;
        v22 = (uint64_t)v18 * 5;
        v23 = (uint64_t)(v19 >> 4) * 80 + (v21 << 2);
        if (v23 != v22) {
            v24 = v22 + 16;
            v25 = v23 + 16;
            do {
                v26 = *(uint32_u *)(((char *)(v17)) + v25);
                *(uint32_u *)local_68 = v26;
                sub_1406d25e0(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_f0)), local_68);
                if (*(uint8_t *)&local_f0[16] == 1) {
                    v27 = *(uint32_u *)&local_f0[12];
                    *(uint32_u *)((uint64_t)(v27 >> 4) * 80 + *(uint64_u *)local_f0 + ((uint64_t)(v27 & 0xf) << 2) + 16) = v26;
                }
                if (v19 == v18) {
                    v28 = v18;
                    goto continue_b27;
                }
                v28 = v19 + 1;
                for (;;) {
                    v29 = v28 == v18;
                    if (v28 >= v18) {
                        if (v29) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) goto continue_b27;
                    v28 = v28 + 1;
                }
                v28 = v18;
            continue_b27:
                v21 = v28 & 0xf;
                v25 = (uint64_t)(v28 >> 4) * 80 + (v21 << 2) + 16;
                v19 = v28;
            } while (v25 != v24);
            r13 = v26;
        }
        v30 = ((struct s_140ec14f0_37 *)(*(ptr_u *)&local_f0[32]));
        v31 = a6;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v30, 2))(v30, v21)   != 5) {
            v32 = (struct s_144d9f880_0 *)VCALL(v30, 7)(v30);
            v33 = *(ptr_u *)&g_146da6f90;
            if ((uint8_t)sub_144d9f880(v32, v33) == 0) {
                v34 = (struct s_144d9f880_0 *)VCALL(v30, 7)(v30, v33);
                v35 = sub_144d9f880(v34, ((void *)(*(uint64_u *)&g_146da7588)));
                v36 = *(uint32_u *)&local_68[8];
                if ((uint8_t)v35 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                v37 = v30->f0x14_32;
                if (v37 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                local_178 = 0;
                sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_178)), ((struct s_1400095e0_32 *)(local_78)));
                local_1d0 = v31;
                *(uint8_t *)local_1d8 = 1;
                v38 = v37;
                v39 = (uint64_t)&local_178;
            } else {
                v40 = v30->f0x14_32;
                v36 = *(uint32_u *)&local_68[8];
                if (v40 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                local_188 = 0;
                sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_188)), ((struct s_1400095e0_32 *)(local_78)));
                local_1d0 = v31;
                *(uint8_t *)local_1d8 = 0;
                v38 = v40;
                v39 = (uint64_t)&local_188;
            }
            sub_14319cc50(*(uint64_u *)&local_c8[72], v38, ((struct s_1428c1cb0_0 *)(local_c8)), v39, *(uint64_u *)local_1d8, local_1d0);
            sub_144363450(((struct s_144363450_0 *)(*(uint64_u *)&local_f0[24])), v38, v36);
            v9 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            v41 = v30->f0x36_8;
            v42 = v30->f0x18_16;
            *(uint32_u *)&local_c8[68] = v41 != 0 ? (uint32_t)v41 : (uint32_t)v31;
            if (v42 == 0) {
                v9 = 0;
            } else {
                *(uint64_u *)&local_68[8] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v9 = 0;
                v43 = 0;
                do {
                    *(uint128_t *)local_158 = 0;
                    sub_1403e1ac0(((struct s_140003fc0_0 *)(local_158)), ((struct s_1400095e0_32 *)(local_78)));
                    v44 = *(uint32_u *)&local_c8[4];
                    *(uint128_t *)local_138 = 0;
                    if (v44 != 0) {
                        v45 = *(ptr_u *)&local_c8[8];
                        v46 = (uint64_t)v44 << 3;
                        *(uint32_u *)&local_68[4] = v9;
                        v47 = sub_144d9c140(4, v46);
                        *(uint64_u *)&local_138[8] = v47;
                        if (v47 == 0) {
                            __trap("bp");
                        }
                        v48 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)local_138 = v44;
                        v49 = 0;
                        for (;;) {
                            v50 = (void *)(v47 + v49);
                            if (v50 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v48 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v48 == 0) {
                                    *(uint32_u *)v50 = 0;
                                }
                                v51 = ((char *)(v45)) + v49;
                                *(uint32_u *)v50 = *(uint32_u *)v51;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v48 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v48 == 0) {
                                    *(uint32_u *)(((char *)(v50)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v50)) + 4) = *(uint32_u *)(((char *)(v51)) + 4);
                            }
                            v49 = v49 + 8;
                            if (v46 == v49) break;
                        }
                        v9 = *(uint32_u *)&local_68[4];
                        *(uint32_u *)&local_138[4] = v44;
                    }
                    v52 = *(uint32_u *)&local_c8[20];
                    *(uint128_u *)&local_138[16] = 0;
                    if (v52 != 0) {
                        v53 = *(ptr_u *)&local_c8[24];
                        v54 = (uint64_t)v52 << 3;
                        v55 = sub_144d9c140(4, v54);
                        *(uint64_u *)&local_138[24] = v55;
                        if (v55 == 0) {
                            __trap("bp");
                        }
                        v56 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)&local_138[16] = v52;
                        v57 = 0;
                        for (;;) {
                            v58 = (void *)(v55 + v57);
                            if (v58 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    *(uint32_u *)&local_68[4] = v9;
                                    sub_1455db994();
                                    v56 = *(ptr_u *)&local_68[8];
                                    v9 = *(uint32_u *)&local_68[4];
                                }
                                if (*(uint64_u *)v56 == 0) {
                                    *(uint32_u *)v58 = 0;
                                }
                                v59 = ((char *)(v53)) + v57;
                                *(uint32_u *)v58 = *(uint32_u *)v59;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v56 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v56 == 0) {
                                    *(uint32_u *)(((char *)(v58)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v58)) + 4) = *(uint32_u *)(((char *)(v59)) + 4);
                            }
                            v57 = v57 + 8;
                            if (v54 == v57) break;
                        }
                        *(uint32_u *)&local_138[20] = v52;
                    }
                    v60 = *(uint32_u *)&local_c8[36];
                    *(uint128_u *)&local_138[32] = 0;
                    if (v60 != 0) {
                        v61 = *(ptr_u *)&local_c8[40];
                        v62 = (uint64_t)v60 << 3;
                        v63 = sub_144d9c140(4, v62);
                        *(uint64_u *)&local_138[40] = v63;
                        if (v63 == 0) {
                            __trap("bp");
                        }
                        v64 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)&local_138[32] = v60;
                        v65 = 0;
                        for (;;) {
                            v66 = (void *)(v63 + v65);
                            if (v66 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    *(uint32_u *)&local_68[4] = v9;
                                    sub_1455db994();
                                    v64 = *(ptr_u *)&local_68[8];
                                    v9 = *(uint32_u *)&local_68[4];
                                }
                                if (*(uint64_u *)v64 == 0) {
                                    *(uint32_u *)v66 = 0;
                                }
                                v67 = ((char *)(v61)) + v65;
                                *(uint32_u *)v66 = *(uint32_u *)v67;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v64 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v64 == 0) {
                                    *(uint32_u *)(((char *)(v66)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v66)) + 4) = *(uint32_u *)(((char *)(v67)) + 4);
                            }
                            v65 = v65 + 8;
                            if (v62 == v65) break;
                        }
                        *(uint32_u *)&local_138[36] = v60;
                    }
                    v68 = *(uint32_u *)&local_c8[52];
                    *(uint128_u *)&local_138[48] = 0;
                    if (v68 == 0) goto continue_b95;
                    v69 = *(ptr_u *)&local_c8[56];
                    v70 = (uint64_t)v68 << 3;
                    v71 = sub_144d9c140(4, v70);
                    *(uint64_u *)&local_138[56] = v71;
                    if (v71 == 0) {
                        __trap("bp");
                    }
                    v72 = *(ptr_u *)&local_68[8];
                    *(uint32_u *)&local_138[48] = v68;
                    v73 = 0;
                    for (;;) {
                        v74 = (void *)(v71 + v73);
                        if (v74 != NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(uint32_u *)&local_68[4] = v9;
                                sub_1455db994();
                                v72 = *(ptr_u *)&local_68[8];
                                v9 = *(uint32_u *)&local_68[4];
                            }
                            if (*(uint64_u *)v72 == 0) {
                                *(uint32_u *)v74 = 0;
                            }
                            v75 = ((char *)(v69)) + v73;
                            *(uint32_u *)v74 = *(uint32_u *)v75;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v72 = *(ptr_u *)&local_68[8];
                            }
                            if (*(uint64_u *)v72 == 0) {
                                *(uint32_u *)(((char *)(v74)) + 4) = 0;
                            }
                            *(uint32_u *)(((char *)(v74)) + 4) = *(uint32_u *)(((char *)(v75)) + 4);
                        }
                        v73 = v73 + 8;
                        if (v70 == v73) break;
                    }
                    *(uint32_u *)&local_138[52] = v68;
                continue_b95:
                    v76 = ((struct s_140073030_34 *)(*(ptr_u *)&local_f0[32]));
                    v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)sub_140ec14f0(((void *)(*(uint64_u *)&local_f0[24])), *(uint32_u *)(v76->f0x10_64 + (v43 << 2)), *(uint64_u *)&local_c8[72], ((struct s_140ec14f0_3 *)(local_138)), ((uint64_t)(local_158)), (uint8_t)*(uint32_u *)&local_c8[68]));
                    v43 = v43 + 1;
                } while (v43 < v76->f0x18_16);
            }
        }
    L_b109:
        v77 = *(ptr_u *)&local_78[8];
        v78 = *(uint32_u *)local_78;
        a4 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&local_158[24]));
        v6 = (struct s_140ec14f0_34 *)a5;
        if (v78 != 0) {
            v79 = ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6);
            v80 = 0;
            do {
                v81 = ((char *)(v77)) + v80;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v81)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v81)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v81)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v81)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v81)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v81)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v81)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v81)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v81)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v81)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v81)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = ((char *)(v81)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = ((char *)(v81)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v81)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v81)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v80 = v80 + 80;
            } while (v79 != v80);
        }
        if (v77 != NULL) {
            sub_144d9c130(((uint64_t)(v77)));
        }
        *(uint32_u *)&local_c8[52] = 0;
        v97 = *(uint64_u *)&local_c8[56];
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
        *(uint32_u *)&local_c8[48] = 0;
        *(uint64_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[36] = 0;
        v98 = *(uint64_u *)&local_c8[40];
        if (v98 != 0) {
            sub_144d9c130(v98);
        }
        *(uint32_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[20] = 0;
        v99 = *(uint64_u *)&local_c8[24];
        if (v99 != 0) {
            sub_144d9c130(v99);
        }
        *(uint32_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint32_u *)&local_c8[4] = 0;
        v100 = *(uint64_u *)&local_c8[8];
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
    }
    a4->f0x34_32 = 0;
    v101 = a4->f0x38_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    a4->f0x30_32 = 0;
    a4->f0x38_64 = 0;
    a4->f0x24_32 = 0;
    v102 = a4->f0x28_64;
    if (v102 != 0) {
        sub_144d9c130(v102);
    }
    a4->f0x20_32 = 0;
    a4->f0x28_64 = 0;
    a4->f0x14_32 = 0;
    v103 = a4->f0x18_64;
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    a4->f0x10_32 = 0;
    a4->f0x18_64 = 0;
    a4->f0x4_32 = 0;
    v104 = a4->f0x8_64;
    if (v104 != 0) {
        sub_144d9c130(v104);
    }
    a4->f0x0_32 = 0;
    a4->f0x8_64 = 0;
    sub_140c99be0(v6);
    v105 = v6->f0x8_64;
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    v6->f0x8_64 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}
