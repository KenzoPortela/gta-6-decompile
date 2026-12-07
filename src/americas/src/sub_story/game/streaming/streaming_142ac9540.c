#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac9c60_0 *sub_142ac9540(void)
{
    struct s_142ac9c60_0 *v1;

    v1 = (struct s_142ac9c60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(720, 8);
    if (v1 != NULL) {
        sub_142ac9c60(v1);
    }
    return v1;
}

void sub_142ac9570(uint64_t a1, struct s_142ac9c60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9c60(a2); return;
}

void sub_142ac9580(uint64_t a1, struct s_142ac9580_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v11, *v14, *v15, *v17;
    uint32_t v2;
    uint64_t v3, v5, v9, v12, v13, v16, v18;
    uint16_t v10;
    uint64_t local_48;

    sub_142ac96c0((void *)a2 + 384);
    sub_142ac96c0((void *)a2 + 48);
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1040 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = v4 + (v5 << 6);
                *(uint32_u *)(v7 + 52) = 0;
                v8 = v7 + 56;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 48) = 0;
                *(uint64_u *)v8 = 0;
                v10 = *(uint16_u *)(v7 + 34);
                if (v10 == 0) goto continue_b15;
                v11 = *(ptr_u *)(v7 + 24);
                v12 = (uint64_t)v10 * 40;
                v13 = 0;
                do {
                    v14 = v11 + v13;
                    *(uint32_u *)(v14 + 28) = 0;
                    v15 = v14 + 32;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v14 + 24) = 0;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v14 + 12) = 0;
                    v17 = v14 + 16;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v14 + 8) = 0;
                    *(uint64_u *)v17 = 0;
                    v13 = v13 + 40;
                } while (v12 != v13);
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 1040;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

void sub_142ac96c0(struct s_142ac96c0_0 *a1)
{
    uint16_t v1, v5, v12, v16, v23, v27, v34, v38, v45, v49, v56, v60, v67, v73, v79, v85, v91, v97, v103,
        v109;
    struct s_142ac96c0_32 *v2, *v4;
    uint64_t v3, v7, v8, v11, v14, v18, v19, v22, v25, v29, v30, v33, v36, v40, v41, v44, v47, v51, v52,
        v55, v58, v62, v63, v66, v69, v70, v72, v75, v76, v78, v81, v82, v84, v87, v88, v90, v93, v94,
        v96, v99, v100, v102, v105, v106, v108, v111, v112, v114;
    void *v6, *v9, *v10, *v17, *v20, *v21, *v28, *v31, *v32, *v39, *v42, *v43, *v50, *v53, *v54, *v61,
        *v64, *v65, *v68, *v71, *v74, *v77, *v80, *v83, *v86, *v89, *v92, *v95, *v98, *v101, *v104, *v107,
        *v110, *v113;
    struct s_142ac96c0_33 *v13, *v15;
    struct s_142ac96c0_34 *v24, *v26;
    struct s_142ac96c0_35 *v35, *v37;
    struct s_142ac96c0_36 *v46, *v48;
    struct s_142ac96c0_37 *v57, *v59;

    v1 = a1->f0x14a_16;
    if (v1 != 0) {
        v2 = (struct s_142ac96c0_32 *)a1->f0x140_64;
        v3 = ((uint32_t)v1 << 5) + (uint64_t)v2;
        v4 = v2;
        do {
            v5 = v4->f0x1a_16;
            if (v5 == 0) goto continue_b9;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
            v8 = 0;
            do {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 12) = 0;
                v10 = v9 + 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 8) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b9:
            v4 = (void *)v4 + 32;
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v12 = a1->f0x132_16;
    if (v12 != 0) {
        v13 = (struct s_142ac96c0_33 *)a1->f0x128_64;
        v14 = ((uint32_t)v12 << 5) + (uint64_t)v13;
        v15 = v13;
        do {
            v16 = v15->f0x1a_16;
            if (v16 == 0) goto continue_b21;
            v17 = (void *)v15->f0x10_64;
            v18 = (uint64_t)((uint32_t)v16 << 3) * 3;
            v19 = 0;
            do {
                v20 = v17 + v19;
                *(uint32_u *)(v20 + 12) = 0;
                v21 = v20 + 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 + 8) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 24;
            } while (v18 != v19);
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
        continue_b21:
            v15 = (void *)v15 + 32;
        } while ((uint64_t)v15 != v14);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    }
    v23 = a1->f0x11a_16;
    if (v23 != 0) {
        v24 = (struct s_142ac96c0_34 *)a1->f0x110_64;
        v25 = ((uint32_t)v23 << 5) + (uint64_t)v24;
        v26 = v24;
        do {
            v27 = v26->f0x1a_16;
            if (v27 == 0) goto continue_b33;
            v28 = (void *)v26->f0x10_64;
            v29 = (uint64_t)((uint32_t)v27 << 3) * 3;
            v30 = 0;
            do {
                v31 = v28 + v30;
                *(uint32_u *)(v31 + 12) = 0;
                v32 = v31 + 16;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v31 + 8) = 0;
                *(uint64_u *)v32 = 0;
                v30 = v30 + 24;
            } while (v29 != v30);
            if (v28 != NULL) {
                sub_144d9c130(v28);
            }
        continue_b33:
            v26 = (void *)v26 + 32;
        } while ((uint64_t)v26 != v25);
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
    }
    v34 = a1->f0x102_16;
    if (v34 != 0) {
        v35 = (struct s_142ac96c0_35 *)a1->f0xf8_64;
        v36 = ((uint32_t)v34 << 5) + (uint64_t)v35;
        v37 = v35;
        do {
            v38 = v37->f0x1a_16;
            if (v38 == 0) goto continue_b45;
            v39 = (void *)v37->f0x10_64;
            v40 = (uint64_t)((uint32_t)v38 << 3) * 3;
            v41 = 0;
            do {
                v42 = v39 + v41;
                *(uint32_u *)(v42 + 12) = 0;
                v43 = v42 + 16;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v42 + 8) = 0;
                *(uint64_u *)v43 = 0;
                v41 = v41 + 24;
            } while (v40 != v41);
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
        continue_b45:
            v37 = (void *)v37 + 32;
        } while ((uint64_t)v37 != v36);
        if (v35 != NULL) {
            sub_144d9c130(v35);
        }
    }
    v45 = a1->f0xea_16;
    if (v45 != 0) {
        v46 = (struct s_142ac96c0_36 *)a1->f0xe0_64;
        v47 = ((uint32_t)v45 << 5) + (uint64_t)v46;
        v48 = v46;
        do {
            v49 = v48->f0x1a_16;
            if (v49 == 0) goto continue_b57;
            v50 = (void *)v48->f0x10_64;
            v51 = (uint64_t)((uint32_t)v49 << 3) * 3;
            v52 = 0;
            do {
                v53 = v50 + v52;
                *(uint32_u *)(v53 + 12) = 0;
                v54 = v53 + 16;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v53 + 8) = 0;
                *(uint64_u *)v54 = 0;
                v52 = v52 + 24;
            } while (v51 != v52);
            if (v50 != NULL) {
                sub_144d9c130(v50);
            }
        continue_b57:
            v48 = (void *)v48 + 32;
        } while ((uint64_t)v48 != v47);
        if (v46 != NULL) {
            sub_144d9c130(v46);
        }
    }
    v56 = a1->f0xd2_16;
    if (v56 != 0) {
        v57 = (struct s_142ac96c0_37 *)a1->f0xc8_64;
        v58 = ((uint32_t)v56 << 5) + (uint64_t)v57;
        v59 = v57;
        do {
            v60 = v59->f0x1a_16;
            if (v60 == 0) goto continue_b69;
            v61 = (void *)v59->f0x10_64;
            v62 = (uint64_t)((uint32_t)v60 << 3) * 3;
            v63 = 0;
            do {
                v64 = v61 + v63;
                *(uint32_u *)(v64 + 12) = 0;
                v65 = v64 + 16;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v64 + 8) = 0;
                *(uint64_u *)v65 = 0;
                v63 = v63 + 24;
            } while (v62 != v63);
            if (v61 != NULL) {
                sub_144d9c130(v61);
            }
        continue_b69:
            v59 = (void *)v59 + 32;
        } while ((uint64_t)v59 != v58);
        if (v57 != NULL) {
            sub_144d9c130(v57);
        }
    }
    v67 = a1->f0xba_16;
    if (v67 != 0) {
        v68 = (void *)a1->f0xb0_64;
        v69 = (uint32_t)v67 << 5;
        v70 = 0;
        do {
            v71 = v68 + v70;
            if (*(uint16_u *)(v71 + 26) == 0) goto continue_b77;
            v72 = *(uint64_u *)(v71 + 16);
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
        continue_b77:
            v70 = v70 + 32;
        } while (v69 != v70);
        if (v68 != NULL) {
            sub_144d9c130(v68);
        }
    }
    v73 = a1->f0xa2_16;
    if (v73 != 0) {
        v74 = (void *)a1->f0x98_64;
        v75 = (uint32_t)v73 << 5;
        v76 = 0;
        do {
            v77 = v74 + v76;
            if (*(uint16_u *)(v77 + 26) == 0) goto continue_b85;
            v78 = *(uint64_u *)(v77 + 16);
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
        continue_b85:
            v76 = v76 + 32;
        } while (v75 != v76);
        if (v74 != NULL) {
            sub_144d9c130(v74);
        }
    }
    v79 = a1->f0x8a_16;
    if (v79 != 0) {
        v80 = (void *)a1->f0x80_64;
        v81 = (uint32_t)v79 << 5;
        v82 = 0;
        do {
            v83 = v80 + v82;
            if (*(uint16_u *)(v83 + 26) == 0) goto continue_b93;
            v84 = *(uint64_u *)(v83 + 16);
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
        continue_b93:
            v82 = v82 + 32;
        } while (v81 != v82);
        if (v80 != NULL) {
            sub_144d9c130(v80);
        }
    }
    v85 = a1->f0x72_16;
    if (v85 != 0) {
        v86 = (void *)a1->f0x68_64;
        v87 = (uint32_t)v85 << 5;
        v88 = 0;
        do {
            v89 = v86 + v88;
            if (*(uint16_u *)(v89 + 26) == 0) goto continue_b101;
            v90 = *(uint64_u *)(v89 + 16);
            if (v90 != 0) {
                sub_144d9c130(v90);
            }
        continue_b101:
            v88 = v88 + 32;
        } while (v87 != v88);
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    }
    v91 = a1->f0x5a_16;
    if (v91 != 0) {
        v92 = (void *)a1->f0x50_64;
        v93 = (uint32_t)v91 << 5;
        v94 = 0;
        do {
            v95 = v92 + v94;
            if (*(uint16_u *)(v95 + 26) == 0) goto continue_b109;
            v96 = *(uint64_u *)(v95 + 16);
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
        continue_b109:
            v94 = v94 + 32;
        } while (v93 != v94);
        if (v92 != NULL) {
            sub_144d9c130(v92);
        }
    }
    v97 = a1->f0x42_16;
    if (v97 != 0) {
        v98 = (void *)a1->f0x38_64;
        v99 = (uint32_t)v97 << 5;
        v100 = 0;
        do {
            v101 = v98 + v100;
            if (*(uint16_u *)(v101 + 26) == 0) goto continue_b117;
            v102 = *(uint64_u *)(v101 + 16);
            if (v102 != 0) {
                sub_144d9c130(v102);
            }
        continue_b117:
            v100 = v100 + 32;
        } while (v99 != v100);
        if (v98 != NULL) {
            sub_144d9c130(v98);
        }
    }
    v103 = a1->f0x2a_16;
    if (v103 != 0) {
        v104 = (void *)a1->f0x20_64;
        v105 = (uint32_t)v103 << 5;
        v106 = 0;
        do {
            v107 = v104 + v106;
            if (*(uint16_u *)(v107 + 26) == 0) goto continue_b125;
            v108 = *(uint64_u *)(v107 + 16);
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
        continue_b125:
            v106 = v106 + 32;
        } while (v105 != v106);
        if (v104 != NULL) {
            sub_144d9c130(v104);
        }
    }
    v109 = a1->f0x12_16;
    if (v109 == 0) {
        return;
    }
    v110 = (void *)a1->f0x8_64;
    v111 = (uint32_t)v109 << 5;
    v112 = 0;
    do {
        v113 = v110 + v112;
        if (*(uint16_u *)(v113 + 26) == 0) goto continue_b133;
        v114 = *(uint64_u *)(v113 + 16);
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
    continue_b133:
        v112 = v112 + 32;
    } while (v111 != v112);
    if (v110 != NULL) {
        sub_144d9c130(v110); return;
    }
    return;
}

struct s_142ac9c60_0 *sub_142ac9c60(struct s_142ac9c60_0 *a1)
{
    sub_140b85030(a1);
    a1->f0x18_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_8 = 1;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x168_8 = 1;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x180_8 = 1;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x198_8 = 1;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1b0_8 = 1;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1c8_8 = 1;
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    a1->f0x1e0_8 = 1;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x1f8_8 = 1;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    a1->f0x210_8 = 1;
    a1->f0x230_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x228_8 = 1;
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0;
    a1->f0x240_8 = 1;
    a1->f0x260_64 = 0;
    a1->f0x268_32 = 0;
    a1->f0x258_8 = 1;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x270_8 = 1;
    a1->f0x290_64 = 0;
    a1->f0x298_32 = 0;
    a1->f0x288_8 = 1;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2a0_8 = 1;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x2b8_8 = 1;
    return a1;
}

struct class_14659e650 *sub_142ac9e80(void)
{
    return *(ptr_u *)&g_1469a0908;
}

struct s_142ac9ee0_0 *sub_142ac9e90(void)
{
    struct s_142ac9ee0_0 *v1;

    v1 = (struct s_142ac9ee0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (v1 != NULL) {
        sub_142ac9ee0(v1);
    }
    return v1;
}

void sub_142ac9ec0(uint64_t a1, struct s_142ac9ee0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9ee0(a2); return;
}

void sub_142ac9ed0(uint64_t a1, struct s_142ac96c0_0 *a2)
{
    sub_142ac96c0(a2); return;
}

struct s_142ac9ee0_0 *sub_142ac9ee0(struct s_142ac9ee0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    return a1;
}
