#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14006b210.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ebd630(struct s_144ebd630_0 *a1, struct s_144ebd630_1 *a2, struct s_144ebd630_2 *a3, struct s_144ebd630_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    void *v1, *v26, *v67, *v69, *v70, *v71, *v72, *v73, *v74, *v76, *v91;
    uint8_t v2, v7, v20, v21, v24, v28, v29, v37, v39, v40, v44, v46, v48, v51, v53, v55, v78, v79, v80,
        v95, v112, v115, v116, v127;
    uint32_t v3, v6, v9, v12, v15, v16, v19, v22, v23, v27, v31, v33, v50, v57, v59, v85, v86, v94, v106,
        v122;
    struct s_144ebd630_35 *v4, *v14;
    bool v5, v30;
    uint16_t v8, v17, v18, v83, v84, v87, v88, v96, v103, v109, v119, v125;
    struct s_144ebd630_34 *v10;
    uint64_t v11, v25, v35, v42, v60, v62, v64, v66, v68, v75, v81, v82, v97, v99, v100, v102, v104, v105,
        v107, v108, v110, v117, v118, v120, v121, v123, v124;
    struct s_144ebd630_36 *v13;
    struct s_14006b210_0 *v32;
    struct s_144ebd630_61 *v34;
    struct s_144ebd630_38 *v36, *v43, *v58, *v98, *v101, *v111;
    struct s_144ebd630_62 *v38;
    struct s_144ebd630_63 *v41;
    struct s_144ebd630_39 *v45, *v61, *v89;
    struct s_144ebd630_50 *v47;
    struct s_144ebd630_51 *v49;
    struct s_144ebd630_58 *v52;
    struct s_144ebd630_59 *v54;
    struct s_144ebd630_60 *v56;
    struct s_144ebd630_41 *v63, *v65;
    struct s_144ebd630_42 *v77, *v114;
    struct s_144ebd630_44 *v90;
    struct s_144ebd630_45 *v92;
    struct s_144ebd630_46 *v93;
    struct s_144ebd630_57 *v113;
    struct s_144ebd630_52 *v126;
    struct s_144ebd630_53 *v128;
    uint64_t local_b8;

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    if (((v3 >> 8) & a1->f0x34_8) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    v5 = v4 != NULL;
    if (v5 && (v4->f0x38_8 & 1) == 0) {
        v6 = v4->f0x3c_32;
    } else {
        v6 = 0xffffffff;
    }
    if (v2 != 0) {
        v7 = (a1->f0x14_16 != 0) | a1->f0x35_8;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x36_16;
    if (v8 == 0) {
        return;
    }
    v9 = (uint32_t)v7 & 1;
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = 0;
    v12 = v6;
    for (;;) {
        v13 = (struct s_144ebd630_36 *)(uint64_t)*(uint16_u *)(a1->f0x20_64 + (v11 << 1));
        if (v5) {
            v14 = v4;
        } else {
            v14 = *(ptr_u *)(a2->f0x10_64 + ((uint64_t)v13 << 3));
        }
        if (v12 != -1) {
            v15 = v12;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)v13 << 3)) + 60);
        }
        v16 = v15 & v3;
        if ((((uint8_t)v16 == 0) | (v16 < 256)) == 0) {
            v17 = a1->f0x36_16;
            v18 = a1->f0x16_16;
            if ((v7 & 1) != 0) {
                if (v18 != 0) {
                    v19 = v18;
                } else {
                    v20 = a1->f0x35_8;
                    if (a1->f0x14_16 == 0) {
                        v21 = v20 & 1;
                    } else {
                        v21 = 1;
                    }
                    v19 = (v21 == 0 ? (uint64_t)((uint32_t)a1->f0x30_8 << 7) : 0) | ((uint32_t)v20 >> 1);
                }
                if (v11 < v17 - v19) {
                    v22 = 1;
                } else {
                    v22 = 5;
                }
            } else {
                if (v18 != 0) {
                    v23 = v18;
                } else {
                    v24 = a1->f0x35_8;
                    v23 = (a1->f0x14_16 != 0 ? 0 : ((v24 & 1) != 0 ? 0 : (uint64_t)((uint32_t)a1->f0x30_8 << 7))) | ((uint32_t)v24 >> 1);
                }
                if (v11 >= v17 - v23) {
                    v22 = 4;
                } else {
                    v22 = 0;
                }
            }
            if (*(uint8_t *)v1 != 0) {
                v25 = v9;
            } else {
                v25 = v22;
            }
            if ((uint32_t)sub_144ebe510() == 6) {
                v25 = v9 | 4;
            }
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = (uint32_t)v25 & 0xfffffffe;
            v28 = 1;
            v29 = *(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            for (;;) {
                v30 = v29 == 0;
                if (v30 || (v28 & 1) == 0) {
                    v31 = (v28 & 1) == 0 ? v9 : (uint32_t)v25;
                    v32 = *(ptr_u *)(a1->f0x8_64 + (v11 << 3));
                    v33 = a4->f0x8_32 != 0 ? v31 : v31 + 8;
                    if (v30) {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v34->f0x8_8;
                    }
                    v35 = (uint8_t)v33;
                    v36 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                    v37 = *(uint8_t *)(v35 + ((uint64_t)v36->f0x12742_8 * 20 + v14->f0x0_64) + 8);
                    if (v37 == 255) {
                        if (v29 == 0) {
                            sub_1455db994();
                            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v36 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                            v29 = v38->f0x8_8;
                        }
                        v39 = 255;
                        if (v36->f0x12741_8 != 1) {
                            v25 = v31;
                            v40 = v33;
                        } else {
                            if (v29 == 0) {
                                sub_1455db994();
                                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v36 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                                v29 = v41->f0x8_8;
                            }
                            v25 = v31;
                            v40 = v33;
                            v39 = *(uint8_t *)(v35 + ((uint64_t)v36->f0x12740_8 * 20 + v14->f0x0_64) + 8);
                        }
                    } else {
                        v39 = v37;
                        v25 = v31;
                        v40 = v33;
                    }
                } else {
                    if (a4->f0x8_32 != 0) {
                        v40 = v25;
                    } else {
                        v40 = v25 + 8;
                    }
                    v42 = v40;
                    v43 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                    v32 = *(ptr_u *)(a1->f0x8_64 + (v11 << 3));
                    v44 = *(uint8_t *)(v42 + ((uint64_t)v43->f0x12742_8 * 20 + v14->f0x0_64) + 8);
                    if (v44 == 255) {
                        if (v43->f0x12741_8 == 0) {
                            v29 = 1;
                            v39 = 255;
                        } else {
                            v29 = 1;
                            v39 = *(uint8_t *)(v42 + ((uint64_t)v43->f0x12740_8 * 20 + v14->f0x0_64) + 8);
                        }
                    } else {
                        v29 = 1;
                        v39 = v44;
                    }
                }
                if (v29 != 0) {
                    v10->f0x12c0_8 = v39;
                    v10->f0x12c1_8 = 1;
                    v45 = (struct s_144ebd630_39 *)v14->f0x0_64;
                } else {
                    sub_1455db994();
                    v46 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v10->f0x12c0_8 = v39;
                    if (v46 != 0) {
                        v10->f0x12c1_8 = 1;
                        v45 = (struct s_144ebd630_39 *)v14->f0x0_64;
                    } else {
                        sub_1455db994();
                        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10->f0x12c1_8 = 1;
                        v45 = (struct s_144ebd630_39 *)v14->f0x0_64;
                        if (v47->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    }
                }
                local_b8 = v25;
                v48 = v10->f0x12c0_8;
                if (v48 == 255) {
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v49->f0x8_8;
                } else {
                    v50 = *(uint32_u *)(v45->f0xc68_64 + ((uint64_t)v48 << 2));
                    v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v50 < 0x1000000) {
                        v29 = v51;
                    } else {
                        if (v51 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = v52->f0x8_8;
                            v10->f0x1220_64 = (uint64_t)v14;
                            if (v53 != 0) {
                                v29 = v53;
                            } else {
                                sub_1455db994();
                                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v55 = v54->f0x8_8;
                                if (v55 != 0) {
                                    v29 = v55;
                                } else {
                                    sub_1455db994();
                                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v29 = v56->f0x8_8;
                                }
                            }
                        } else {
                            v10->f0x1220_64 = (uint64_t)v14;
                            v29 = v51;
                        }
                        v57 = v50 >> 24;
                        v58 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                        v59 = (uint32_t)v25 & 0xfffffffe;
                        v58->f0x12743_8 = v40;
                        v60 = 0;
                        for (;;) {
                            if (v29 == 0) {
                                sub_1455db994();
                                v61 = (struct s_144ebd630_39 *)v14->f0x0_64;
                                v58 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v61 = (struct s_144ebd630_39 *)v14->f0x0_64;
                            }
                            v62 = v10->f0x12c0_8;
                            v63 = (struct s_144ebd630_41 *)v58->f0x12328_64;
                            v64 = ((*(uint32_u *)(v61->f0xc68_64 + (v62 << 2)) >> 15) & 0x1ff) + v60;
                            v65 = *(ptr_u *)(v61->f0xc78_64 + (v64 << 3));
                            if (v63 != v65) {
                                if (v63 == NULL) {
                                    v66 = 0x700001f0ff;
                                } else {
                                    v67 = (void *)v63->f0x30_64;
                                    if (v67 == NULL) {
                                        v68 = 4113;
                                    } else {
                                        v69 = (void *)v65->f0x30_64;
                                        if (v69 == NULL) {
                                            v68 = 4113;
                                        } else if (*(uint64_u *)v67 != *(uint64_u *)v69) {
                                            v68 = 4113;
                                        } else if (v65->f0x50_8 != v63->f0x50_8) {
                                            v68 = 4113;
                                        } else {
                                            v68 = 0;
                                        }
                                    }
                                    v70 = (void *)v63->f0x38_64;
                                    if (v70 == NULL) {
                                        v68 = v68 | 0x2022;
                                    } else {
                                        v71 = (void *)v65->f0x38_64;
                                        if (v71 == NULL) {
                                            v68 = v68 | 0x2022;
                                        } else if (*(uint64_u *)v70 != *(uint64_u *)v71) {
                                            v68 = v68 | 0x2022;
                                        } else if (v65->f0x51_8 != v63->f0x51_8) {
                                            v68 = v68 | 0x2022;
                                        }
                                    }
                                    v72 = (void *)v63->f0x40_64;
                                    if (v72 == NULL) {
                                        v68 = v68 | 0x4044;
                                    } else {
                                        v73 = (void *)v65->f0x40_64;
                                        if (v73 == NULL) {
                                            v68 = v68 | 0x4044;
                                        } else if (*(uint64_u *)v72 != *(uint64_u *)v73) {
                                            v68 = v68 | 0x4044;
                                        } else if (v65->f0x52_8 != v63->f0x52_8) {
                                            v68 = v68 | 0x4044;
                                        }
                                    }
                                    v74 = (void *)v63->f0x48_64;
                                    if (v74 == NULL) {
                                        v75 = v68 | 0x8088;
                                        v66 = v75 | 0x10000;
                                    } else {
                                        v76 = (void *)v65->f0x48_64;
                                        if (v76 == NULL) {
                                            v68 = v68 | 0x8088;
                                        } else if (*(uint64_u *)v74 != *(uint64_u *)v76) {
                                            v68 = v68 | 0x8088;
                                        } else if (v65->f0x53_8 != v63->f0x53_8) {
                                            v68 = v68 | 0x8088;
                                        }
                                        v66 = v68 | 0x10000;
                                    }
                                }
                                v58->f0x12328_64 = (uint64_t)v65;
                                v58->f0x12520_64 = v58->f0x12520_64 | v66;
                            }
                            v77 = (struct s_144ebd630_42 *)(v61->f0xc70_64 + v64 * 24);
                            v58->f0x12748_64 = (uint64_t)v77;
                            v78 = v77->f0xa_8;
                            if ((v78 & 0xf) != 0) {
                                if ((v78 & 1) != 0) {
                                    v79 = *(uint8_t *)((void *)v77 + 6);
                                    v80 = v58->f0x1236c_8;
                                    if (v80 != v79) {
                                        v58->f0x1236c_8 = v79;
                                        v81 = v58->f0x12520_64;
                                        if (v58->f0x123ec_8 == v79) {
                                            v82 = v81 & 0xfffffffffff7ffff;
                                        } else {
                                            v82 = v81 | 0x80000;
                                        }
                                        v58->f0x12520_64 = v82;
                                    }
                                    v58->f0x12750_8 = v80;
                                }
                                if ((v78 & 2) != 0) {
                                    v83 = v58->f0x1236e_16;
                                    v84 = *(uint8_t *)((void *)v77 + 7) + ((uint64_t)((uint32_t)v78 & 0x40) << 2);
                                    if (v83 != v84) {
                                        v58->f0x1236e_16 = v84;
                                        v58->f0x12520_64 = ((uint32_t)(v58->f0x123ee_16 != v84) << 20) | (v58->f0x12520_64 & 0xffffffffffefffff);
                                    }
                                    v58->f0x12752_16 = v83;
                                }
                                if ((v78 & 8) != 0) {
                                    v85 = *(uint8_t *)((void *)v77 + 9);
                                    v86 = v58->f0x12368_32;
                                    if (v86 != v85) {
                                        v58->f0x12368_32 = v85;
                                        v58->f0x12520_64 = ((uint32_t)(v58->f0x123e8_32 != v85) << 25) | (v58->f0x12520_64 & 0xfffffffffdffffff);
                                    }
                                    v58->f0x12758_32 = v86;
                                    if ((v78 & 4) == 0) goto L_b36;
                                } else if ((v78 & 4) == 0) goto L_b36;
                                v87 = v58->f0x12378_16;
                                v88 = *(uint8_t *)((void *)v77 + 8) + ((uint64_t)((uint32_t)v78 & 0xffffff80) << 1);
                                if (v87 != v88) {
                                    v58->f0x12378_16 = v88;
                                    v58->f0x12522_8 = v58->f0x12522_8 | 0x20;
                                    v58->f0x12754_16 = v87;
                                } else {
                                    v58->f0x12754_16 = v87;
                                }
                            }
                        L_b36:
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v62 = v10->f0x12c0_8;
                            }
                            v89 = (struct s_144ebd630_39 *)v14->f0x0_64;
                            v90 = (struct s_144ebd630_44 *)v89->f0x0_64;
                            v91 = (void *)(*(uint16_u *)(v90->f0x58_64 + ((((*(uint32_u *)(v89->f0xc68_64 + (v62 << 2)) >> 15) & 0x1ff) + v60) << 1)) + v90->f0x60_64);
                            sub_144da8bc0(v14, v58, v91);
                            v92 = (struct s_144ebd630_45 *)a3->f0x0_64;
                            v93 = (struct s_144ebd630_46 *)v92->f0x0_64;
                            v94 = v92->f0xa0_32;
                            if ((v93->f0x88_8 & 2) == 0) {
                                v95 = 0;
                            } else {
                                v95 = (v94 >> 22) & 1;
                            }
                            if (v95 == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v96 = *(uint16_u *)&g_148f02db0;
                                if (v96 != 0) {
                                    v97 = (uint32_t)v96 >> 2;
                                    v98 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                                    v99 = *(uint64_u *)&g_14876fea8;
                                    v100 = (uint64_t)v98 + (v97 << 3) + 64;
                                    if (*(uint64_u *)v100 != v99) {
                                        *(uint64_u *)v100 = v99;
                                        v98->f0x20_64 = v98->f0x20_64 | ((uint64_t)1 << ((uint8_t)v96 & 3));
                                        sub_144d9dcb0(v98, v96, 0);
                                        *(uint16_u *)((void *)v98 + (v97 << 1) + 0x6200) = 0;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v101 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                                v102 = sub_144efbcc0();
                                v103 = *(uint16_u *)&g_148f02db6;
                                if (v103 != 0) {
                                    v104 = (uint32_t)v103 >> 2;
                                    v105 = (uint64_t)v101 + (v104 << 3) + 64;
                                    if (*(uint64_u *)v105 != v102) {
                                        *(uint64_u *)v105 = v102;
                                        v101->f0x20_64 = v101->f0x20_64 | ((uint64_t)1 << ((uint8_t)v103 & 3));
                                        sub_144d9dcb0(v101, v103, 0);
                                        *(uint16_u *)((void *)v101 + (v104 << 1) + 0x6200) = 0;
                                    }
                                }
                            } else {
                                if ((int16_t)v94 > -1) {
                                    if ((v94 & 0x10000) != 0) {
                                        v106 = 0xffffffff;
                                    } else if ((v94 & 0x20000) != 0) {
                                        v106 = 0xfffffffe;
                                    } else {
                                        v106 = (uint32_t)((v94 >> 18) & 1) - 4;
                                    }
                                } else {
                                    v106 = 0;
                                }
                                v107 = (uint64_t)v93->f0x8_32 << 2;
                                v108 = a3->f0x10_32 * v107 + *(uint64_u *)((void *)v92 + ((int64_t)(int32_t)(v106 + a3->f0x8_32) << 3) + 40);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v109 = *(uint16_u *)&g_148f02db0;
                                if (v109 != 0) {
                                    v110 = (uint32_t)v109 >> 2;
                                    v111 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                                    sub_144d9dcc0(v111, v109, v108, v107, 4, 0);
                                    sub_144d9dcb0(v111, v109, 0);
                                    *(uint16_u *)((void *)v111 + (v110 << 1) + 0x6200) = 0;
                                }
                                sub_144ebe530(*(uint16_u *)&g_148f02db6);
                            }
                            sub_14006b210(v32, a3, v59 == 4, ((a1->f0x14_16 != 0) | a1->f0x35_8) & 1);
                            v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            if (v112 == 0) {
                                sub_1455db994();
                                v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v29 = v113->f0x8_8;
                            } else {
                                v29 = v112;
                            }
                            v58 = (struct s_144ebd630_38 *)v10->f0x12a8_64;
                            v114 = (struct s_144ebd630_42 *)v58->f0x12748_64;
                            if (v114 != NULL) {
                                v115 = v114->f0xa_8;
                                if ((v115 & 0xf) != 0) {
                                    if ((v115 & 1) != 0) {
                                        v116 = v58->f0x12750_8;
                                        if (v58->f0x1236c_8 != v116) {
                                            v58->f0x1236c_8 = v116;
                                            v117 = v58->f0x12520_64;
                                            if (v58->f0x123ec_8 == v116) {
                                                v118 = v117 & 0xfffffffffff7ffff;
                                            } else {
                                                v118 = v117 | 0x80000;
                                            }
                                            v58->f0x12520_64 = v118;
                                        }
                                    }
                                    if ((v115 & 2) != 0) {
                                        v119 = v58->f0x12752_16;
                                        if (v58->f0x1236e_16 != v119) {
                                            v58->f0x1236e_16 = v119;
                                            v120 = v58->f0x12520_64;
                                            if (v58->f0x123ee_16 == v119) {
                                                v121 = v120 & 0xffffffffffefffff;
                                            } else {
                                                v121 = v120 | 0x100000;
                                            }
                                            v58->f0x12520_64 = v121;
                                        }
                                    }
                                    if ((v115 & 8) != 0) {
                                        v122 = v58->f0x12758_32;
                                        if (v58->f0x12368_32 != v122) {
                                            v58->f0x12368_32 = v122;
                                            v123 = v58->f0x12520_64;
                                            if (v58->f0x123e8_32 == v122) {
                                                v124 = v123 & 0xfffffffffdffffff;
                                            } else {
                                                v124 = v123 | 0x2000000;
                                            }
                                            v58->f0x12520_64 = v124;
                                        }
                                    }
                                    if ((v115 & 4) != 0) {
                                        v125 = v58->f0x12754_16;
                                        if (v58->f0x12378_16 != v125) {
                                            v58->f0x12378_16 = v125;
                                            v58->f0x12522_8 = v58->f0x12522_8 | 0x20;
                                        }
                                    }
                                }
                            }
                            v60 = v60 + 1;
                            v58->f0x12748_64 = 0;
                            if (v57 == (uint32_t)v60) break;
                        }
                    }
                }
                if (v29 == 0) {
                    sub_1455db994();
                    v12 = v6;
                    v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v127 = v126->f0x8_8;
                    *(uint8_t *)(v10->f0x12a8_64 + 0x12743) = 0;
                    if (v127 != 0) {
                        v29 = v127;
                    } else {
                        sub_1455db994();
                        v128 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v128->f0x8_8;
                    }
                } else {
                    *(uint8_t *)(v10->f0x12a8_64 + 0x12743) = 0;
                    v12 = v6;
                }
                v10->f0x1220_64 = 0;
                if ((v28 & (v27 == 4)) != 0) {
                    v28 = 0;
                } else {
                    break;
                }
            }
        }
        a3->f0x18_32 = a3->f0x18_32 + 1;
        v11 = v11 + 1;
        if (v11 == v8) break;
    }
    return;
}

int32_t sub_144ebe510(void)
{
    return *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
}

void sub_144ebe530(uint64_t a1)
{
    uint64_t v1, v5, v7, v8, v10, v11;
    struct s_144ebe530_34 *v2;
    int32_t v3;
    uint32_t v4;
    struct s_144ebe530_36 *v6, *v9;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2576;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0xc_32;
        v4 = (v3 >> 5) + 1 - (uint32_t)(((uint32_t)v3 & 0x1f) == 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        if ((uint16_t)a1 == 0) {
            return;
        }
        v5 = (uint32_t)(uint16_t)a1 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v6, (uint16_t)a1, *(uint64_u *)*(uint64_u *)v1, (int64_t)(int32_t)(v4 << 2), 4, 0);
        sub_144d9dcb0(v6, (uint16_t)a1, 0);
        v7 = (uint64_t)v6 + (v5 << 1) + 0x6200;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        if ((uint16_t)a1 == 0) {
            return;
        }
        v8 = (uint32_t)(uint16_t)a1 >> 2;
        v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v10 = *(uint64_u *)&g_148f23590;
        v11 = (uint64_t)v9 + (v8 << 3) + 64;
        if (*(uint64_u *)v11 == v10) {
            return;
        }
        *(uint64_u *)v11 = v10;
        v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
        sub_144d9dcb0(v9, (uint16_t)a1, 0);
        v7 = (uint64_t)v9 + (v8 << 1) + 0x6200;
    }
    *(uint16_u *)v7 = 0;
    return;
}
