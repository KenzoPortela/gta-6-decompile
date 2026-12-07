#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451ad400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451ad400(struct class_14646f9d0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v12;
    uint64_t v4, v11, v13;
    struct s_1451ad540_1 *v5;
    struct s_1451ad400_32 *v8;
    struct s_1451ad400_33 *v9;
    uint16_t v10;

    v1 = a1->f0x160_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a3 > 3) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x8_64 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
        }
        v4 = a1->f0x150_64;
        v5 = (struct s_1451ad540_1 *)sub_145094fa0(a1);
        sub_1451ad540(a1->f0x8_64, v5, v4, v1, a2, v3);
        v2 = a1->f0x160_32;
    }
    v6 = a1->f0x164_32;
    v7 = v6 - v2;
    if (((v6 != v2) & (a1->f0x168_8 >> 1)) != 1) {
        return;
    }
    v8 = (struct s_1451ad400_32 *)sub_144e929d0(a1->f0x100_32);
    v9 = (struct s_1451ad400_33 *)sub_144e4c850(v8->f0x58_32, v8->f0x84_8);
    v10 = v9->f0xd8_16;
    v11 = (uint64_t)v10 * 272 + v9->f0x18_64;
    if (a3 > 3 || v10 == 0xffff) {
        v11 = v10 == 0xffff ? 0 : v11;
        if (a3 < 4) {
            v12 = *(uint64_u *)(v11 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
        } else {
            v12 = 0;
        }
    } else {
        v12 = *(uint64_u *)(v11 + ((uint64_t)a3 << 3) + 80) != 0 ? a3 : 0;
    }
    v13 = ((uint64_t)v2 << 7) + a1->f0x150_64;
    sub_1451ad540(v11, sub_145094fa0(a1), v13, v7, a2, v12);
    return;
}

void sub_1451ad540(void *a1, struct s_1451ad540_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v6, v11, v17, v19, v35, v44, v70, v71, v88;
    struct s_1451ad540_33 *v3;
    uint64_t v5, v14, v16, v45, v47, v49, v51, v53, v60, v66, v67, v83, v84, v86, v87, v89, v90;
    struct s_1451ad540_34 *v7;
    struct s_1451ad540_36 *v8, *v13;
    struct s_1451ad540_37 *v9, *v18;
    bool v10;
    uint16_t v12, v15, v68, v69, v72, v73, v85, v91;
    struct s_1451ad540_39 *v20;
    uint8_t v21, v23, v25, v27, v32, v34, v37, v39, v41, v63, v64, v65, v78, v81, v82, v92;
    struct s_1451ad540_49 *v22;
    struct s_1451ad540_40 *v24, *v43;
    struct s_1451ad540_58 *v26;
    struct s_1451ad540_59 *v28;
    struct s_1451ad540_50 *v29;
    struct s_1451ad540_41 *v30, *v46, *v74;
    struct s_1451ad540_51 *v31;
    struct s_1451ad540_48 *v33;
    struct s_1451ad540_42 *v36;
    struct s_1451ad540_55 *v38;
    struct s_1451ad540_56 *v40;
    struct s_1451ad540_57 *v42;
    struct s_1451ad540_43 *v48, *v50;
    void *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v76;
    struct s_1451ad540_44 *v62, *v80;
    struct s_1451ad540_46 *v75;
    struct s_1451ad540_47 *v77;
    struct s_1451ad540_54 *v79;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL) {
        a2 = *(ptr_u *)(a1 + 16);
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 80);
    sub_144eea330(a3, a4 << 7, 1);
    if (v3->f0x8_16 == 0) {
        return;
    }
    v4 = v1 >> 8;
    v5 = 0;
    v6 = a4;
    do {
        v7 = *(ptr_u *)(v3->f0x0_64 + (v5 << 3));
        if (v7 == NULL || (v4 & v7->f0x34_8) == 0) goto continue_b78;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_7c = 0xffffffff;
        v9 = (struct s_1451ad540_37 *)v8->f0x1298_64;
        v10 = v9 != NULL;
        if (v10 && (v9->f0x38_8 & 1) == 0) {
            v11 = v9->f0x3c_32;
            local_7c = v11;
        } else {
            v11 = 0xffffffff;
        }
        v12 = v7->f0x36_16;
        if (v12 == 0) goto continue_b78;
        v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_78 = (uint64_t)&v13->f0x1220_64;
        local_88 = (uint64_t)&v13->f0x12a8_64;
        local_90 = (uint64_t)&v13->f0x12c0_8;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(uint16_u *)(v7->f0x20_64 + (v14 << 1));
            if (v11 != -1) {
                v17 = v11;
            } else {
                v17 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + (v16 << 3)) + 60);
            }
            if (v10) {
                v18 = v9;
            } else {
                v18 = *(ptr_u *)(a2->f0x10_64 + (v16 << 3));
            }
            v19 = v17 & v1;
            if (v19 < 256 || (uint8_t)v19 == 0 || v18 == NULL) goto continue_b77;
            if ((int8_t)v18->f0x39_8 > -1) goto continue_b77;
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v21 = v20->f0x8_8;
            if (v21 == 0) {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = v22->f0x8_8;
            } else {
                v23 = v21;
            }
            v24 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
            v25 = *(uint8_t *)(v18->f0x0_64 + (uint64_t)v24->f0x12742_8 * 20 + 16);
            if (v25 == 255) {
                if (v23 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
                    v23 = v26->f0x8_8;
                }
                if (v24->f0x12741_8 != 1) {
                    v27 = 255;
                } else {
                    if (v23 == 0) {
                        sub_1455db994();
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
                        v23 = v28->f0x8_8;
                    }
                    v27 = *(uint8_t *)(v18->f0x0_64 + (uint64_t)v24->f0x12740_8 * 20 + 16);
                }
            } else {
                v27 = v25;
            }
            if (v23 == 0) {
                sub_1455db994();
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13->f0x12c0_8 = v27;
                if (v29->f0x8_8 != 0) {
                    v13->f0x12c1_8 = 1;
                    v30 = (struct s_1451ad540_41 *)v18->f0x0_64;
                } else {
                    sub_1455db994();
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13->f0x12c1_8 = 1;
                    v30 = (struct s_1451ad540_41 *)v18->f0x0_64;
                    if (v31->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v13->f0x12c0_8 = v27;
                v13->f0x12c1_8 = 1;
                v30 = (struct s_1451ad540_41 *)v18->f0x0_64;
            }
            v32 = v13->f0x12c0_8;
            if (v32 == 255) {
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v33->f0x8_8;
            } else {
                v35 = *(uint32_u *)(v30->f0xc68_64 + ((uint64_t)v32 << 2));
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = v36->f0x8_8;
                v34 = v37;
                if (v35 >= 0x1000000) {
                    if (v37 == 0) {
                        sub_1455db994();
                        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = v38->f0x8_8;
                        v13->f0x1220_64 = (uint64_t)v18;
                        if (v39 != 0) {
                            v34 = v39;
                        } else {
                            sub_1455db994();
                            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v41 = v40->f0x8_8;
                            if (v41 != 0) {
                                v34 = v41;
                            } else {
                                sub_1455db994();
                                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v34 = v42->f0x8_8;
                            }
                        }
                    } else {
                        v13->f0x1220_64 = (uint64_t)v18;
                    }
                    v43 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
                    v44 = v35 >> 24;
                    v43->f0x12743_8 = 8;
                    v45 = 0;
                    for (;;) {
                        if (v34 == 0) {
                            sub_1455db994();
                            v43 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
                            v46 = (struct s_1451ad540_41 *)v18->f0x0_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v46 = (struct s_1451ad540_41 *)v18->f0x0_64;
                        }
                        v47 = v13->f0x12c0_8;
                        v48 = (struct s_1451ad540_43 *)v43->f0x12328_64;
                        v49 = ((*(uint32_u *)(v46->f0xc68_64 + (v47 << 2)) >> 15) & 0x1ff) + v45;
                        v50 = *(ptr_u *)(v46->f0xc78_64 + (v49 << 3));
                        if (v48 != v50) {
                            if (v48 == NULL) {
                                v51 = 0x700001f0ff;
                            } else {
                                v52 = (void *)v48->f0x30_64;
                                local_70 = v6;
                                if (v52 == NULL) {
                                    v53 = 4113;
                                } else {
                                    v54 = (void *)v50->f0x30_64;
                                    if (v54 == NULL) {
                                        v53 = 4113;
                                    } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                                        v53 = 4113;
                                    } else if (v50->f0x50_8 != v48->f0x50_8) {
                                        v53 = 4113;
                                    } else {
                                        v53 = 0;
                                    }
                                }
                                v55 = (void *)v48->f0x38_64;
                                if (v55 == NULL) {
                                    v53 = v53 | 0x2022;
                                } else {
                                    v56 = (void *)v50->f0x38_64;
                                    if (v56 == NULL) {
                                        v53 = v53 | 0x2022;
                                    } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                                        v53 = v53 | 0x2022;
                                    } else if (v50->f0x51_8 != v48->f0x51_8) {
                                        v53 = v53 | 0x2022;
                                    }
                                }
                                v57 = (void *)v48->f0x40_64;
                                if (v57 == NULL) {
                                    v53 = v53 | 0x4044;
                                } else {
                                    v58 = (void *)v50->f0x40_64;
                                    if (v58 == NULL) {
                                        v53 = v53 | 0x4044;
                                    } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                                        v53 = v53 | 0x4044;
                                    } else if (v50->f0x52_8 != v48->f0x52_8) {
                                        v53 = v53 | 0x4044;
                                    }
                                }
                                v59 = (void *)v48->f0x48_64;
                                if (v59 == NULL) {
                                    v60 = v53 | 0x8088;
                                    v51 = v60 | 0x10000;
                                    v6 = v6;
                                } else {
                                    v61 = (void *)v50->f0x48_64;
                                    if (v61 == NULL) {
                                        v53 = v53 | 0x8088;
                                    } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                                        v53 = v53 | 0x8088;
                                    } else if (v50->f0x53_8 != v48->f0x53_8) {
                                        v53 = v53 | 0x8088;
                                    }
                                    v51 = v53 | 0x10000;
                                    v6 = v6;
                                }
                            }
                            v43->f0x12328_64 = (uint64_t)v50;
                            v43->f0x12520_64 = v43->f0x12520_64 | v51;
                        }
                        v62 = (struct s_1451ad540_44 *)(v46->f0xc70_64 + v49 * 24);
                        v43->f0x12748_64 = (uint64_t)v62;
                        v63 = v62->f0xa_8;
                        if ((v63 & 0xf) != 0) {
                            if ((v63 & 1) != 0) {
                                v64 = *(uint8_t *)((void *)v62 + 6);
                                v65 = v43->f0x1236c_8;
                                if (v65 != v64) {
                                    v43->f0x1236c_8 = v64;
                                    v66 = v43->f0x12520_64;
                                    if (v43->f0x123ec_8 == v64) {
                                        v67 = v66 & 0xfffffffffff7ffff;
                                    } else {
                                        v67 = v66 | 0x80000;
                                    }
                                    v43->f0x12520_64 = v67;
                                }
                                v43->f0x12750_8 = v65;
                            }
                            if ((v63 & 2) != 0) {
                                v68 = v43->f0x1236e_16;
                                v69 = *(uint8_t *)((void *)v62 + 7) + ((uint64_t)((uint32_t)v63 & 0x40) << 2);
                                if (v68 != v69) {
                                    v43->f0x1236e_16 = v69;
                                    v43->f0x12520_64 = ((uint32_t)(v43->f0x123ee_16 != v69) << 20) | (v43->f0x12520_64 & 0xffffffffffefffff);
                                }
                                v43->f0x12752_16 = v68;
                            }
                            if ((v63 & 8) != 0) {
                                v70 = *(uint8_t *)((void *)v62 + 9);
                                v71 = v43->f0x12368_32;
                                if (v71 != v70) {
                                    v43->f0x12368_32 = v70;
                                    v43->f0x12520_64 = ((uint32_t)(v43->f0x123e8_32 != v70) << 25) | (v43->f0x12520_64 & 0xfffffffffdffffff);
                                }
                                v43->f0x12758_32 = v71;
                            }
                            if ((v63 & 4) != 0) {
                                v72 = v43->f0x12378_16;
                                v73 = *(uint8_t *)((void *)v62 + 8) + ((uint64_t)((uint32_t)v63 & 0xffffff80) << 1);
                                if (v72 != v73) {
                                    v43->f0x12378_16 = v73;
                                    v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
                                }
                                v43->f0x12754_16 = v72;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v47 = v13->f0x12c0_8;
                            v6 = v6;
                        }
                        v74 = (struct s_1451ad540_41 *)v18->f0x0_64;
                        v75 = (struct s_1451ad540_46 *)v74->f0x0_64;
                        v76 = (void *)(*(uint16_u *)(v75->f0x58_64 + ((((*(uint32_u *)(v74->f0xc68_64 + (v47 << 2)) >> 15) & 0x1ff) + v45) << 1)) + v75->f0x60_64);
                        sub_144da8bc0(v18, v43, v76);
                        sub_1451adfa0(*(uint64_u *)(v7->f0x8_64 + (v14 << 3)), v6, 0);
                        v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v78 = v77->f0x8_8;
                        if (v78 == 0) {
                            sub_1455db994();
                            v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v79->f0x8_8;
                        } else {
                            v34 = v78;
                        }
                        v43 = (struct s_1451ad540_40 *)v13->f0x12a8_64;
                        v80 = (struct s_1451ad540_44 *)v43->f0x12748_64;
                        if (v80 != NULL) {
                            v81 = v80->f0xa_8;
                            if ((v81 & 0xf) != 0) {
                                if ((v81 & 1) != 0) {
                                    v82 = v43->f0x12750_8;
                                    if (v43->f0x1236c_8 != v82) {
                                        v43->f0x1236c_8 = v82;
                                        v83 = v43->f0x12520_64;
                                        if (v43->f0x123ec_8 == v82) {
                                            v84 = v83 & 0xfffffffffff7ffff;
                                        } else {
                                            v84 = v83 | 0x80000;
                                        }
                                        v43->f0x12520_64 = v84;
                                    }
                                }
                                if ((v81 & 2) != 0) {
                                    v85 = v43->f0x12752_16;
                                    if (v43->f0x1236e_16 != v85) {
                                        v43->f0x1236e_16 = v85;
                                        v86 = v43->f0x12520_64;
                                        if (v43->f0x123ee_16 == v85) {
                                            v87 = v86 & 0xffffffffffefffff;
                                        } else {
                                            v87 = v86 | 0x100000;
                                        }
                                        v43->f0x12520_64 = v87;
                                    }
                                }
                                if ((v81 & 8) != 0) {
                                    v88 = v43->f0x12758_32;
                                    if (v43->f0x12368_32 != v88) {
                                        v43->f0x12368_32 = v88;
                                        v89 = v43->f0x12520_64;
                                        if (v43->f0x123e8_32 == v88) {
                                            v90 = v89 & 0xfffffffffdffffff;
                                        } else {
                                            v90 = v89 | 0x2000000;
                                        }
                                        v43->f0x12520_64 = v90;
                                    }
                                }
                                if ((v81 & 4) != 0) {
                                    v91 = v43->f0x12754_16;
                                    if (v43->f0x12378_16 != v91) {
                                        v43->f0x12378_16 = v91;
                                        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
                                    }
                                }
                            }
                        }
                        v45 = v45 + 1;
                        v43->f0x12748_64 = 0;
                        if (v44 == (uint32_t)v45) break;
                    }
                }
            }
            if (v34 == 0) {
                sub_1455db994();
                v92 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(v13->f0x12a8_64 + 0x12743) = 0;
                if (v92 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)(v13->f0x12a8_64 + 0x12743) = 0;
            }
            v13->f0x1220_64 = 0;
            v15 = v7->f0x36_16;
        continue_b77:
            v14 = v14 + 1;
        } while (v14 < v15);
    continue_b78:
        v5 = v5 + 1;
    } while (v5 < v3->f0x8_16);
    return;
}
