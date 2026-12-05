#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14102e1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140234c80.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a19b20.h"
#include "unsorted/140a1a2b0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140c401b0.h"
#include "unsorted/140dc7490.h"
#include "unsorted/141296f10.h"
#include "unsorted/1420f0ec0.h"
#include "unsorted/1420f0f40.h"
#include "unsorted/144438c00.h"
#include "unsorted/144442b70.h"
#include "unsorted/1453f8770.h"
#include "unsorted/1454357e0.h"
#include "unsorted/1455db8cc.h"

void sub_14102e1a0(struct s_14102e1a0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v15, v19, v35, v36, v38, v39, v40, v42, v43, v48, v70, v71, v73, v74, v75, v77, v78,
        v83, v92, v93, v95, v96, v97, v99, v100, v105, v111, v117, v118, v120, v121, v122, v124, v125,
        v130;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v16, v20, v24, v30, v47, v60, v82, v104, v113, v129, v139, v141,
        v144, v146;
    struct s_14102e1a0_36 *v5, *v13, *v26, *v28, *v140, *v145;
    uint16_t v6, v10, v14, v17, v138, v143;
    bool v11, v37, v41, v46, v49, v50, v53, v63, v72, v76, v81, v84, v85, v88, v94, v98, v103, v106, v107,
        v110, v119, v123, v128, v131, v132, v135;
    struct s_14102e1a0_33 *v18, *v29, *v31, *v58;
    void *v21, *v32, *v33, *v112, *v137, *v142;
    struct s_14102e1a0_45 *v22;
    uint8_t v23, v27, v34, v64, v65, v67, v68, v69, v91, v116, v136;
    struct s_14102e1a0_46 *v25;
    int64_t v44, v45, v51, v52, v79, v80, v86, v87, v101, v102, v108, v109, v126, v127, v133, v134;
    struct s_14102e1a0_48 *v54, *v59;
    struct s_1444390d0_0 *v55;
    struct s_1402d3700_0 *v56;
    struct s_14102e1a0_49 *v57;
    struct s_14102e1a0_51 *v61;
    struct s_14102e1a0_52 *v62;
    float v66;
    struct s_14102e1a0_53 *v89;
    struct s_14102e1a0_54 *v90;
    struct s_14102e1a0_55 *v114;
    struct s_14102e1a0_56 *v115;
    uint8_t local_788[40];
    uint8_t local_760[9];
    uint8_t local_750[80];
    uint64_t local_700;
    uint8_t local_6f8[12];
    uint8_t local_6e8[18];

    v1 = *(uint32_u *)(a1->f0x0_64 + 8);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
            if (*(uint16_u *)v4 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)local_750 = 0;
                v6 = v5->f0x13a4_16;
                *(uint8_t *)&local_750[8] = v6 == 0;
                if (v6 == 0) {
                    *(ptr_u *)local_750 = (void *)&g_14aad4568;
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                }
            } else {
                *(uint64_u *)local_750 = 0;
                *(uint8_t *)&local_750[8] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (rbx & 0xffffffffffffff00) | 1;
            if (*(uint16_u *)v4 != 0) {
                v8 = 0;
                goto L_b15;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
            goto L_b15;
        }
    }
    *(uint64_u *)local_750 = 0;
    *(uint8_t *)&local_750[8] = 0;
    v7 = 0;
    v3 = 0;
    v8 = 0;
L_b15:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v8 == 0) {
        *(uint64_u *)&local_750[24] = 0;
        *(uint64_u *)&local_788[32] = 0;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v10 = *(uint16_u *)v9;
        *(uint16_u *)v9 = v10 + 1;
        if (v10 == 0) {
            *(ptr_u *)&local_788[32] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_750[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_750[24] = v9;
            *(ptr_u *)&local_788[32] = (void *)&g_14aad4568;
        }
    }
    v11 = (uint8_t)v7 == 0;
    if (v11) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        if (*(uint16_u *)v12 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_760 = 0;
            v14 = v13->f0x13a4_16;
            *(uint8_t *)&local_760[8] = v14 == 0;
            if (v14 == 0) {
                *(ptr_u *)local_760 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            }
        } else {
            *(uint64_u *)local_760 = 0;
            *(uint8_t *)&local_760[8] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v12 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = (v12 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v15 = 0;
        }
    } else {
        *(uint64_u *)local_760 = 0;
        *(uint8_t *)&local_760[8] = 0;
        v15 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_750[32] = v3;
    *(uint64_u *)&local_750[72] = v8;
    *(uint32_u *)&local_750[40] = v15;
    if ((uint8_t)v15 == 0) {
        *(uint64_u *)&local_788[24] = 0;
        *(uint64_u *)&local_750[16] = 0;
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v17 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v17 + 1;
        if (v17 == 0) {
            *(ptr_u *)&local_788[24] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_750[16] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_750[16] = v16;
            *(ptr_u *)&local_788[24] = (void *)&g_14aad4568;
        }
    }
    v18 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    v19 = a1->f0x8_32;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = ((char *)((void *)v18)) + v20;
            v22 = ((struct s_14000bb40_32 *)(*(ptr_u *)v21));
            if ((v22->f0x1a_8 & 0x20) != 0) {
                v23 = *(uint8_t *)(((char *)(v21)) + 35);
                *(uint8_t *)local_6e8 = 4;
                *(uint32_u *)&local_6e8[4] = 0;
                *(uint8_t *)&local_6e8[8] = v23 ^ 1;
                *(uint16_u *)&local_6e8[9] = 0;
                *(uint8_t *)&local_6e8[11] = 0;
                sub_1454357e0(v22, 0, ((struct s_1454357e0_2 *)(local_6e8)));
            }
            *(uint64_u *)local_788 = 0;
            if (v11) goto continue_b53;
            if ((uint8_t)sub_140ae0180(((struct s_14002cd70_0 *)(v22)), ((struct s_140ae0180_1 *)(*(uint64_u *)&local_750[32])), local_788) != 0) {
                v24 = *(uint64_u *)local_788;
                *(uint8_t *)local_6e8 = 4;
                *(uint64_u *)&local_6e8[4] = 0;
                sub_1454357e0(((void *)(v24)), 0, ((struct s_1454357e0_2 *)(local_6e8)));
            }
        continue_b53:
            v20 = v20 + 40;
        } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 5) != v20);
        v18 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    }
    v25 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_750[32]));
    if ((v18->f0x23_8 & (uint8_t)v7) != 0) {
        *(uint64_u *)local_6e8 = v18->f0x0_64;
        *(uint64_u *)&local_6e8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_6e8[16] = 7;
        sub_1453f8770(v25, ((struct s_140003c30_33 *)(local_6e8)));
    }
    v26 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v27 = (v26->f0x1386_16 == 0) | ((v26->f0x13a4_16 | v26->f0x13a2_16) == 0);
    if (v27 == 1) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    v28 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v28->f0x1370_16 = v28->f0x1370_16 + 1;
    v28->f0x12e8_16 = v28->f0x12e8_16 + 1;
    *(ptr_u *)&local_750[48] = ((char *)((void *)v28)) + 4840;
    *(ptr_u *)&local_750[56] = ((char *)((void *)v28)) + 4976;
    v29 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    v30 = sub_144443440(v29, ((char *)((void *)v29)) + (uint64_t)a1->f0x8_32 * 40);
    v31 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    if (v30 == (uint64_t)v31) {
        v32 = *(ptr_u *)&local_750[56];
        v33 = *(ptr_u *)&local_750[48];
        if (v27 != 0) {
            v34 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v34 - 1;
            if (v34 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v35 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v36 = *(uint32_u *)&g_14a95deb8;
                    v37 = v35 == v36;
                    *(uint32_u *)&g_14a95deb8 = v37 ? v35 & 0xfeffffff : v36;
                    v38 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                    if (v35 != v36) {
                        v35 = v38;
                    } else {
                        break;
                    }
                }
                if ((v38 & 0xff0000) == 0) {
                    if ((v38 & 0xff00) != 0) {
                        v39 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v40 = *(uint32_u *)&g_14a95deb8;
                            v41 = v39 == v40;
                            *(uint32_u *)&g_14a95deb8 = v41 ? v39 & 0xffff00ff : v40;
                            v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                            if (v39 != v40) {
                                v39 = v42;
                            } else {
                                break;
                            }
                        }
                        v43 = (v42 >> 8) & 0xff;
                        if (v43 != 0) {
                            v44 = *(uint64_u *)&g_14a95dec0;
                            *(uint64_u *)local_6e8 = v44;
                            for (;;) {
                                if (v44 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v43, local_6e8) != 0) break;
                                    v44 = *(uint64_u *)local_6e8;
                                } else {
                                    v45 = *(uint64_u *)&g_14a95dec0;
                                    v46 = v44 == v45;
                                    *(uint64_u *)&g_14a95dec0 = v46 ? v44 + ((uint64_t)v43 << 32) : (uint64_t)v45;
                                    v44 = v46 ? v44 : v45;
                                    if (*(uint64_u *)local_6e8 == (uint64_t)v44) break;
                                    *(uint64_u *)local_6e8 = v44;
                                }
                            }
                        }
                    }
                } else {
                    v47 = v38 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v47 & 0xff0000) == 0) break;
                        v48 = *(uint32_u *)&g_14a95deb8;
                        v49 = (uint32_t)v47 == v48;
                        *(uint32_u *)&g_14a95deb8 = v49 ? (uint32_t)(v47 - 0x10000) : v48;
                        v50 = (uint32_t)v47 != v48;
                        if (v50) {
                            v47 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                        } else {
                            v51 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                *(uint64_u *)local_6e8 = v51;
                                for (;;) {
                                    if (v51 > -1) {
                                        v52 = *(uint64_u *)&g_14a95dec8;
                                        v53 = v51 == v52;
                                        *(uint64_u *)&g_14a95dec8 = v53 ? v51 + 4294967296 : v52;
                                        v51 = v53 ? v51 : v52;
                                        if (*(uint64_u *)local_6e8 == (uint64_t)v51) goto break_b87;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_6e8) != 0) goto break_b87;
                                    v51 = *(uint64_u *)local_6e8;
                                }
                            }
                        }
                    break_b87:
                        if (!v50) break;
                    }
                }
            }
        }
    } else {
        *(uint8_t *)&local_788[15] = v27;
        do {
            v54 = (struct s_14102e1a0_48 *)v31->f0x0_64;
            v55 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
            if (v55 != NULL) {
                sub_144439250(v55, v54);
            }
            if (v11) goto continue_b67;
            v56 = (struct s_1402d3700_0 *)v25->f0x20_64;
            if (v56 == NULL) goto continue_b67;
            if ((uint8_t)sub_1420f0ec0(v25, v54) != 0) {
                sub_1402d3700(v56);
            }
        continue_b67:
            v31 = ((struct s_14102e1a0_33 *)(((char *)((void *)v31)) + 40));
        } while ((uint64_t)v31 != v30);
        sub_140c401b0(((struct s_140c401b0_0 *)(local_6e8)), v18->f0x8_64, ((struct s_14002cd70_0 *)(v18->f0x0_64)), v18->f0x23_8);
        if (v11) {
            *(uint64_u *)&local_788[16] = 0;
            v57 = NULL;
        } else {
            v57 = (struct s_14102e1a0_49 *)v25->f0x38_64;
            if (v57 == NULL) {
                v57 = (struct s_14102e1a0_49 *)sub_1420f0f40(v25);
                sub_140a19ce0(v57, sub_140a1a210(v57));
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v57->f0xa8_64 + 8)));
                *(uint64_u *)&local_788[16] = v57->f0xa8_64;
            } else {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v57->f0xa8_64 + 8)));
                *(uint64_u *)&local_788[16] = v57->f0xa8_64;
                sub_140234c80(((struct s_14002cd70_0 *)(sub_1402c4ea0(v25))), 1, 1, 1);
            }
        }
        v58 = (struct s_14102e1a0_33 *)a1->f0x0_64;
        *(ptr_u *)&local_750[64] = a1;
        if ((uint64_t)v58 != v30) {
            *(uint32_u *)&local_750[44] = v7 << 3;
            do {
                v59 = (struct s_14102e1a0_48 *)v58->f0x0_64;
                v60 = v59->f0x38_64;
                v61 = (struct s_14102e1a0_51 *)sub_140dc7490(v59, ((struct s_140dc7490_1 *)(((char *)((void *)v58)) + 8)));
                v62 = (struct s_14102e1a0_52 *)v61->f0xa8_64;
                local_700 = (uint64_t)v62;
                v63 = v62 == NULL;
                if (!v63) {
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v62)) + 8)));
                }
                if (v60 != 0) {
                    sub_140234c80(((struct s_14002cd70_0 *)(sub_1402c4ea0(v59))), 1, 1, 1);
                }
                v64 = v59->f0x1b_8;
                v65 = v59->f0x1a_8 | 0x20;
                v59->f0x1a_8 = v65;
                v66 = v58->f0x14_f32;
                v59->f0x1a_8 = (v65 & 0xbf) | ((!f32_lessgreater(0.0f, v66) & !f32_unordered(0.0f, v66)) << 6);
                v67 = (v64 & 0xfe) | (0.0f > v58->f0x14_f32);
                v59->f0x1b_8 = v67;
                v59->f0x1b_8 = (v67 & 0xfd) | (v58->f0x22_8 << 1);
                v68 = (v59->f0x1c_8 & 0xf7) | *(uint8_t *)&local_750[44];
                v59->f0x1c_8 = v68;
                v59->f0x1c_8 = (v68 & 0xef) | (v58->f0x25_8 << 4);
                if (v11) {
                    if (v62 == NULL) {
                        v62 = (struct s_14102e1a0_52 *)sub_140a1a210(v61);
                        sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v62)) + 8)));
                    }
                    sub_140a19ce0(v61, v62);
                    *(ptr_u *)&local_788[16] = v62;
                } else {
                    v61->f0x98_64 = v57->f0x90_64;
                    v57->f0x90_64 = (uint64_t)v61;
                    v61->f0x88_64 = (uint64_t)v57;
                    v61->f0xa8_64 = 0;
                    sub_140a19ce0(v61, ((void *)(v57->f0xa8_64)));
                    if (v63) goto continue_b107;
                    v69 = v62->f0x28_8;
                    v62->f0x28_8 = v69 - 1;
                    if (v69 == 1) {
                        v62->f0x20_64 = 0xffffffffffffffff;
                        v70 = v62->f0x8_32;
                        for (;;) {
                            v71 = v62->f0x8_32;
                            v72 = v70 == v71;
                            v62->f0x8_32 = v72 ? v70 & 0xfeffffff : v71;
                            v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                            if (v70 != v71) {
                                v70 = v73;
                            } else {
                                break;
                            }
                        }
                        if ((v73 & 0xff0000) == 0) {
                            if ((v73 & 0xff00) != 0) {
                                v74 = v62->f0x8_32;
                                for (;;) {
                                    v75 = v62->f0x8_32;
                                    v76 = v74 == v75;
                                    v62->f0x8_32 = v76 ? v74 & 0xffff00ff : v75;
                                    v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                                    if (v74 != v75) {
                                        v74 = v77;
                                    } else {
                                        break;
                                    }
                                }
                                v78 = (v77 >> 8) & 0xff;
                                if (v78 != 0) {
                                    v79 = v62->f0x10_64;
                                    *(uint64_u *)local_788 = v79;
                                    for (;;) {
                                        if (v79 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v62)) + 16, v78, local_788) != 0) break;
                                            v79 = *(uint64_u *)local_788;
                                        } else {
                                            v80 = v62->f0x10_64;
                                            v81 = v79 == v80;
                                            v62->f0x10_64 = v81 ? v79 + ((uint64_t)v78 << 32) : (uint64_t)v80;
                                            v79 = v81 ? v79 : v80;
                                            if (*(uint64_u *)local_788 == (uint64_t)v79) break;
                                            *(uint64_u *)local_788 = v79;
                                        }
                                    }
                                }
                            }
                        } else {
                            v82 = v73 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v82 & 0xff0000) == 0) break;
                                v83 = v62->f0x8_32;
                                v84 = (uint32_t)v82 == v83;
                                v62->f0x8_32 = v84 ? (uint32_t)(v82 - 0x10000) : v83;
                                v85 = (uint32_t)v82 != v83;
                                if (v85) {
                                    v82 = v84 ? (uint64_t)(uint32_t)v82 : (uint64_t)v83;
                                } else {
                                    v86 = v62->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_788 = v86;
                                        for (;;) {
                                            if (v86 > -1) {
                                                v87 = v62->f0x18_64;
                                                v88 = v86 == v87;
                                                v62->f0x18_64 = v88 ? v86 + 4294967296 : v87;
                                                v86 = v88 ? v86 : v87;
                                                if (*(uint64_u *)local_788 == (uint64_t)v86) goto break_b123;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v62)) + 24, 1, local_788) != 0) goto break_b123;
                                            v86 = *(uint64_u *)local_788;
                                        }
                                    }
                                }
                            break_b123:
                                if (!v85) break;
                            }
                        }
                    }
                    sub_140989d60(&local_700);
                }
            continue_b107:
                v58 = ((struct s_14102e1a0_33 *)(((char *)((void *)v58)) + 40));
            } while ((uint64_t)v58 != v30);
        }
        v89 = ((struct s_1402357a0_36 *)(*(ptr_u *)&local_788[16]));
        v89->f0x53_8 = v89->f0x53_8 | 8;
        sub_140a1a2b0(v89);
        v90 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_750[64]));
        if (*(uint8_t *)&local_788[15] != 0) {
            v91 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v91 - 1;
            if (v91 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v92 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v93 = *(uint32_u *)&g_14a95deb8;
                    v94 = v92 == v93;
                    *(uint32_u *)&g_14a95deb8 = v94 ? v92 & 0xfeffffff : v93;
                    v95 = v94 ? (uint64_t)v92 : (uint64_t)v93;
                    if (v92 != v93) {
                        v92 = v95;
                    } else {
                        break;
                    }
                }
                if ((v95 & 0xff0000) == 0) {
                    if ((v95 & 0xff00) != 0) {
                        v96 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v97 = *(uint32_u *)&g_14a95deb8;
                            v98 = v96 == v97;
                            *(uint32_u *)&g_14a95deb8 = v98 ? v96 & 0xffff00ff : v97;
                            v99 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                            if (v96 != v97) {
                                v96 = v99;
                            } else {
                                break;
                            }
                        }
                        v100 = (v99 >> 8) & 0xff;
                        if (v100 != 0) {
                            v101 = *(uint64_u *)&g_14a95dec0;
                            *(uint64_u *)local_788 = v101;
                            for (;;) {
                                if (v101 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v100, local_788) != 0) break;
                                    v101 = *(uint64_u *)local_788;
                                } else {
                                    v102 = *(uint64_u *)&g_14a95dec0;
                                    v103 = v101 == v102;
                                    *(uint64_u *)&g_14a95dec0 = v103 ? v101 + ((uint64_t)v100 << 32) : (uint64_t)v102;
                                    v101 = v103 ? v101 : v102;
                                    if (*(uint64_u *)local_788 == (uint64_t)v101) break;
                                    *(uint64_u *)local_788 = v101;
                                }
                            }
                        }
                    }
                } else {
                    v104 = v95 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v104 & 0xff0000) == 0) break;
                        v105 = *(uint32_u *)&g_14a95deb8;
                        v106 = (uint32_t)v104 == v105;
                        *(uint32_u *)&g_14a95deb8 = v106 ? (uint32_t)(v104 - 0x10000) : v105;
                        v107 = (uint32_t)v104 != v105;
                        if (v107) {
                            v104 = v106 ? (uint64_t)(uint32_t)v104 : (uint64_t)v105;
                        } else {
                            v108 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                *(uint64_u *)local_788 = v108;
                                for (;;) {
                                    if (v108 > -1) {
                                        v109 = *(uint64_u *)&g_14a95dec8;
                                        v110 = v108 == v109;
                                        *(uint64_u *)&g_14a95dec8 = v110 ? v108 + 4294967296 : v109;
                                        v108 = v110 ? v108 : v109;
                                        if (*(uint64_u *)local_788 == (uint64_t)v108) goto break_b187;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_788) != 0) goto break_b187;
                                    v108 = *(uint64_u *)local_788;
                                }
                            }
                        }
                    break_b187:
                        if (!v107) break;
                    }
                }
            }
        }
        v111 = v90->f0x8_32;
        *(uint64_u *)local_6f8 = v90->f0x0_64;
        *(uint32_u *)&local_6f8[8] = v111;
        sub_141296f10(((struct s_1404a4970_32 *)(local_6e8)), ((struct s_140004ce0_1 *)(local_6f8)));
        v112 = (void *)v90->f0x0_64;
        v113 = *(uint64_u *)&local_750[32];
        while ((uint64_t)v112 != v30) {
            v114 = ((struct s_14002cd70_0 *)(*(ptr_u *)v112));
            VCALL(v114, 109)(v114, v113, ((char *)(v112)) + 8);
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v114);
            v112 = ((char *)(v112)) + 40;
        }
        v115 = ((struct s_14098d540_63 *)(*(ptr_u *)&local_788[16]));
        v32 = *(ptr_u *)&local_750[56];
        v33 = *(ptr_u *)&local_750[48];
        v115->f0x53_8 = v115->f0x53_8 & 0xf7;
        v116 = v115->f0x28_8;
        v115->f0x28_8 = v116 - 1;
        if (v116 == 1) {
            v115->f0x20_64 = 0xffffffffffffffff;
            v117 = v115->f0x8_32;
            for (;;) {
                v118 = v115->f0x8_32;
                v119 = v117 == v118;
                v115->f0x8_32 = v119 ? v117 & 0xfeffffff : v118;
                v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                if (v117 != v118) {
                    v117 = v120;
                } else {
                    break;
                }
            }
            if ((v120 & 0xff0000) == 0) {
                if ((v120 & 0xff00) != 0) {
                    v121 = v115->f0x8_32;
                    for (;;) {
                        v122 = v115->f0x8_32;
                        v123 = v121 == v122;
                        v115->f0x8_32 = v123 ? v121 & 0xffff00ff : v122;
                        v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                        if (v121 != v122) {
                            v121 = v124;
                        } else {
                            break;
                        }
                    }
                    v125 = (v124 >> 8) & 0xff;
                    if (v125 != 0) {
                        v126 = v115->f0x10_64;
                        *(uint64_u *)local_788 = v126;
                        for (;;) {
                            if (v126 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v115)) + 16, v125, local_788) != 0) break;
                                v126 = *(uint64_u *)local_788;
                            } else {
                                v127 = v115->f0x10_64;
                                v128 = v126 == v127;
                                v115->f0x10_64 = v128 ? v126 + ((uint64_t)v125 << 32) : (uint64_t)v127;
                                v126 = v128 ? v126 : v127;
                                if (*(uint64_u *)local_788 == (uint64_t)v126) break;
                                *(uint64_u *)local_788 = v126;
                            }
                        }
                    }
                }
            } else {
                v129 = v120 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v129 & 0xff0000) == 0) break;
                    v130 = v115->f0x8_32;
                    v131 = (uint32_t)v129 == v130;
                    v115->f0x8_32 = v131 ? (uint32_t)(v129 - 0x10000) : v130;
                    v132 = (uint32_t)v129 != v130;
                    if (v132) {
                        v129 = v131 ? (uint64_t)(uint32_t)v129 : (uint64_t)v130;
                    } else {
                        v133 = v115->f0x18_64;
                        for (;;) {
                            *(uint64_u *)local_788 = v133;
                            for (;;) {
                                if (v133 > -1) {
                                    v134 = v115->f0x18_64;
                                    v135 = v133 == v134;
                                    v115->f0x18_64 = v135 ? v133 + 4294967296 : v134;
                                    v133 = v135 ? v133 : v134;
                                    if (*(uint64_u *)local_788 == (uint64_t)v133) goto break_b171;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v115)) + 24, 1, local_788) != 0) goto break_b171;
                                v133 = *(uint64_u *)local_788;
                            }
                        }
                    }
                break_b171:
                    if (!v132) break;
                }
            }
        }
    }
    *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
    *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
    v136 = *(uint64_u *)&local_750[72];
    if (*(uint8_t *)&local_750[40] != 0) {
        v137 = *(ptr_u *)&local_750[16];
        v138 = *(uint16_u *)v137;
        *(uint16_u *)v137 = v138 - 1;
        if (v138 == 1) {
            v139 = *(uint64_u *)(*(uint64_u *)&local_788[24] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v140 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v140->f0x1440_8 = 1;
                v141 = sub_1400063f0();
                v140->f0x1438_64 = v141;
            } else {
                v141 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v141 != v139) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_788[24])));
            }
        }
    }
    if (*(uint64_u *)local_760 != 0) {
        sub_14098cf70(local_760);
    }
    if (v136 != 0) {
        v142 = *(ptr_u *)&local_750[24];
        v143 = *(uint16_u *)v142;
        *(uint16_u *)v142 = v143 - 1;
        if (v143 == 1) {
            v144 = *(uint64_u *)(*(uint64_u *)&local_788[32] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v145 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v145->f0x1440_8 = 1;
                v146 = sub_1400063f0();
                v145->f0x1438_64 = v146;
            } else {
                v146 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v146 != v144) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_788[32])));
            }
        }
    }
    if (*(uint64_u *)local_750 != 0) {
        sub_14098cf70(local_750);
    }
    return;
}
