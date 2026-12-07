#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_141f97950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14015bd30(struct s_14015bd30_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v13, v17, v20, v43, v45, v53, v57, v61, v67, v72;
    uint64_t v2, v3, v4, v14, v18, v27, v28, v40, v46, v50, v51, v58, v59, v60, v64, v66, v69, v70, v74,
        v75;
    struct s_14015bd30_34 *v5, *v23, *v65;
    uint16_t v6, v15, v34, v36, v38, v48, v55, v63;
    struct s_14015bd30_36 *v8;
    uint8_t v9, v10, v31, v54, v71;
    struct s_14015bd30_37 *v11;
    struct s_14015bd30_38 *v12;
    struct s_14015bd30_39 *v16;
    struct s_14098d540_0 *v19;
    void *v21, *v22, *v25, *v29, *v39, *v44, *v47, *v52, *v56, *v62, *v68, *v73, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91;
    struct s_14015bd30_40 *v24;
    struct s_14015bd30_43 *v26, *v41;
    struct s_14015bd30_48 *v30;
    struct s_14015bd30_49 *v32;
    struct s_14015bd30_50 *v33;
    struct s_14015bd30_51 *v35;
    struct s_14015bd30_57 *v37;
    struct s_14015bd30_44 *v42;
    struct s_14015bd30_53 *v49;
    uint8_t local_d8[12];
    uint8_t local_c4[20];
    uint8_t local_b0[112];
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
    if (a1->f0x87_8 != 0) {
        return;
    }
    a1->f0x87_8 = 1;
    a1->f0x83_8 = 0;
    if (a1->f0xc_32 == 0) {
        *(uint64_u *)&local_b0[56] = 0;
    } else {
        ((fn_t)*(uint64_u *)&g_149095b50)(&g_149095b38, a1);
        v1 = a1->f0xc_32;
        if (v1 == 0) {
            *(uint64_u *)&local_b0[56] = 0;
        } else {
            v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            *(ptr_u *)&local_b0[56] = (void *)local_d8 - v2;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5026;
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_b0 = 0;
        v6 = v5->f0x13a4_16;
        *(uint8_t *)&local_b0[8] = v6 == 0;
        if (v6 != 0) {
            v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_b0 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v7 = 0;
        }
    } else {
        *(uint64_u *)local_b0 = 0;
        *(uint8_t *)&local_b0[8] = 0;
        v7 = (v3 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)&local_b0[24] = v7;
    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v9 = v8->f0x8_8;
    if (v9 != 0) {
        v10 = v9;
    } else {
        sub_1455db994();
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v11->f0x8_8;
    }
    if (*(uint16_u *)v4 == 0) {
        if (v10 == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v12->f0x8_8;
        }
        v13 = (v4 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v13 = 0;
    }
    if (v10 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v13 == 0) {
        *(uint64_u *)&local_b0[72] = 0;
        *(uint64_u *)&local_b0[48] = 0;
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v15 = *(uint16_u *)v14;
        *(uint16_u *)v14 = (uint32_t)v15 + 1;
        if (v15 == 0) {
            *(ptr_u *)&local_b0[72] = (void *)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
            *(uint64_u *)&local_b0[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_b0[48] = v14;
            *(ptr_u *)&local_b0[72] = (void *)&g_14aad4568;
        }
    }
    v16 = *(ptr_u *)&g_14abbf348;
    v17 = a1->f0x78_32;
    *(uint8_t *)&local_b0[111] = a2;
    *(uint32_u *)&local_b0[28] = v13;
    v18 = v16->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        *(uint64_u *)&local_b0[96] = 0;
        v19 = NULL;
    } else {
        *(uint64_u *)&local_b0[96] = 0;
        v19 = *(ptr_u *)v18;
    }
    v20 = a1->f0xc_32;
    if (v20 != 0) {
        v21 = (void *)a1->f0x10_64;
        v22 = v21 + ((uint64_t)v20 << 3);
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_b0[96] = 0;
        *(ptr_u *)&local_b0[32] = a1;
        *(ptr_u *)&local_b0[40] = v19;
        *(ptr_u *)&local_b0[88] = v22;
        *(ptr_u *)&local_b0[16] = (void *)v23 + 4840;
        *(ptr_u *)&local_b0[80] = (void *)v23 + 4976;
        *(ptr_u *)&local_b0[64] = (void *)v23 + 5176;
        do {
            v24 = *(ptr_u *)*(uint64_u *)v21;
            if (v24 == NULL || (v24->f0x1c_8 & 8) == 0) goto continue_b77;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)*(uint64_u *)&local_b0[16] == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)*(uint64_u *)&local_b0[80] == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = *(ptr_u *)&local_b0[80];
                *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                v26 = (struct s_14015bd30_43 *)v24->f0x38_64;
                if (v26 == NULL) {
                    v27 = 0xffffffff;
                } else {
                    *(ptr_u *)&local_c4[12] = v26;
                    v28 = v26->f0xa8_64;
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    v30 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v31 = v30->f0x8_8;
                    v27 = 0;
                    v32 = (struct s_14015bd30_49 *)(*(uint64_u *)v29 + 4848);
                    for (;;) {
                        if (v31 == 0) {
                            sub_1455db994();
                            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v31 = v33->f0x8_8;
                        }
                        v34 = v23->f0x12ea_16;
                        if (v27 >= v34) break;
                        if (v31 == 0) {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v31 = v35->f0x8_8;
                        }
                        if (v32->f0x0_64 == v28) {
                            v32->f0x8_16 = v32->f0x8_16 + 1;
                            v19 = *(ptr_u *)&local_b0[40];
                            a1 = *(ptr_u *)&local_b0[32];
                            goto L_b38;
                        }
                        v27 = v27 + 1;
                        v32 = (void *)v32 + 16;
                    }
                    if (v31 == 0) {
                        sub_1455db994();
                        v36 = v23->f0x12ea_16;
                        a1 = *(ptr_u *)&local_b0[32];
                        v19 = *(ptr_u *)&local_b0[40];
                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23->f0x12ea_16 = (uint32_t)v36 + 1;
                        if (v37->f0x8_8 != 0) {
                            v38 = v36;
                        } else {
                            sub_1455db994();
                            v38 = v36;
                        }
                    } else {
                        a1 = *(ptr_u *)&local_b0[32];
                        v19 = *(ptr_u *)&local_b0[40];
                        v23->f0x12ea_16 = v34 + 1;
                        v38 = v34;
                    }
                    v39 = *(ptr_u *)(*(uint64_u *)&local_c4[12] + 168);
                    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v38 << 4);
                    *(ptr_u *)(v40 + 4848) = v39;
                    *(uint16_u *)(v40 + 4856) = 1;
                    sub_1400716e0(v39 + 8);
                    v27 = v38;
                }
            } else {
                v27 = 0xffffffff;
            }
        L_b38:
            v41 = (struct s_14015bd30_43 *)v24->f0x38_64;
            if (v41 != NULL) {
                v42 = (struct s_14015bd30_44 *)v41->f0x88_64;
                if (v42 != NULL && v42->f0x80_64 == (uint64_t)v19) {
                    v43 = v24->f0x10_32;
                    v44 = *(ptr_u *)&local_b0[56];
                    v45 = *(uint64_u *)&local_b0[96];
                    *(uint64_u *)&local_b0[96] = v45 + 1;
                    *(uint32_u *)(v44 + ((uint64_t)v45 << 2)) = v43;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)*(uint64_u *)&local_b0[16] == 0) {
                if ((int32_t)v27 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v27 << 4);
                    v47 = (void *)(v46 + 4856);
                    v48 = *(uint16_u *)v47;
                    *(uint16_u *)v47 = v48 - 1;
                    if (v48 == 1) {
                        v49 = *(ptr_u *)(v46 + 4848);
                        v50 = v49->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v51 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_b0[64] = v51;
                        } else {
                            v51 = *(uint64_u *)*(uint64_u *)&local_b0[64];
                        }
                        if (v51 != v50) {
                            sub_1402c59f0((void *)v49 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v23->f0x12ea_16 = v23->f0x12ea_16 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v52 = *(ptr_u *)&local_b0[80];
                    v22 = *(ptr_u *)&local_b0[88];
                    v53 = (uint32_t)*(uint16_u *)v52 - 1;
                    v54 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v52 = v53;
                    if (v54 != 0) {
                        v55 = v53;
                    } else {
                        sub_1455db994();
                        v55 = *(uint16_u *)*(uint64_u *)&local_b0[80];
                    }
                } else {
                    v56 = *(ptr_u *)&local_b0[80];
                    v22 = *(ptr_u *)&local_b0[88];
                    v57 = (uint32_t)*(uint16_u *)v56 - 1;
                    *(uint16_u *)v56 = v57;
                    v55 = v57;
                }
                if (v55 != 0) goto continue_b77;
                v58 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v59 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_b0[64] = v59;
                } else {
                    v59 = *(uint64_u *)*(uint64_u *)&local_b0[64];
                }
                if (v59 != v58) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
            v22 = *(ptr_u *)&local_b0[88];
        continue_b77:
            v21 = v21 + 8;
        } while (v21 != v22);
    }
    if (v19 != NULL) {
        v60 = *(uint64_u *)&local_b0[56];
        *(uint8_t *)local_c4 = 2;
        *(uint64_u *)&local_c4[4] = 0x100000000;
        v61 = *(uint64_u *)&local_b0[96];
        *(uint64_u *)local_d8 = v60;
        *(uint32_u *)&local_d8[8] = v61;
        sub_14098d540(v19, 0, local_d8, local_c4);
    }
    if (*(uint8_t *)&local_b0[28] != 0) {
        v62 = *(ptr_u *)&local_b0[48];
        v63 = *(uint16_u *)v62;
        *(uint16_u *)v62 = v63 - 1;
        if (v63 == 1) {
            v64 = *(uint64_u *)(*(uint64_u *)&local_b0[72] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v65->f0x1440_8 = 1;
                v66 = sub_1400063f0();
                v65->f0x1438_64 = v66;
            } else {
                v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v66 != v64) {
                sub_1402c59f0(*(uint64_u *)&local_b0[72]);
            }
        }
    }
    if (*(uint8_t *)&local_b0[24] == 0) {
        sub_14098cf70(local_b0);
    }
    a1->f0x83_8 = 1;
    v67 = a1->f0xc_32;
    if (v67 != 0) {
        v68 = (void *)a1->f0x10_64;
        v69 = (uint64_t)v67 << 3;
        v70 = 0;
        do {
            sub_141f97950(*(uint64_u *)(v68 + v70));
            v70 = v70 + 8;
        } while (v69 != v70);
    }
    a1->f0xc_32 = 0;
    v71 = *(uint8_t *)&local_b0[111];
    v72 = a1->f0x38_32;
    if (v72 != 0) {
        v73 = (void *)a1->f0x40_64;
        v74 = (uint64_t)v72 * 272;
        v75 = 0;
        do {
            v76 = v73 + v75;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v76 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v76 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v76 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v76 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v76 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v76 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v76 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v76 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v76 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v76 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v76 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v76 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v76 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v76 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v76 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v75 = v75 + 272;
        } while (v74 != v75);
    }
    a1->f0x3c_32 = 0;
    a1->f0x85_8 = v71 != 0 ? 0 : (uint32_t)a1->f0x85_8;
    a1->f0x86_8 = 0;
    return;
}
