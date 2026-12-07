#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e1a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_1417fb730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f1e1a0(uint64_t a1, struct s_142f1e1b0_0 *a2)
{
    sub_142f1e1b0(a2); return;
}

void sub_142f1e1b0(struct s_142f1e1b0_0 *a1)
{
    uint16_t v1, v5, v8, v12, v15, v19, v23, v27, v33, v40, v45, v46, v50, v57, v61, v66, v76, v85, v89;
    uint64_t v2, v3, v6, v10, v11, v13, v17, v18, v20, v21, v22, v24, v25, v29, v30, v32, v35, v36, v38,
        v39, v42, v44, v48, v49, v52, v53, v54, v55, v56, v62, v63, v64, v65, v68, v69, v71, v72, v73,
        v74, v75, v78, v79, v81, v82, v83, v84, v91, v92;
    void *v4, *v9, *v16, *v28, *v31, *v34, *v37, *v47, *v51, *v59, *v67, *v70, *v77, *v80, *v87, *v90;
    struct s_142f1e1b0_32 *v7;
    struct s_142f1e1b0_33 *v14;
    struct s_142f1e780_0 *v26;
    struct s_142f1e1b0_34 *v41, *v43;
    struct s_142f1e1b0_35 *v58, *v60;
    struct s_142f1e1b0_36 *v86, *v88;

    v1 = a1->f0xf8_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0xf0_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x130_16;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(a1->f0x128_64 + (v6 << 4) + 8);
            if (v7 == NULL) goto continue_b14;
            v8 = v7->f0xa_16;
            if (v8 != 0) {
                v9 = (void *)v7->f0x0_64;
                v10 = (uint32_t)v8 << 4;
                v11 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v9 + v11 + 8));
                    v11 = v11 + 16;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
        continue_b14:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v12 = a1->f0x148_16;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a1->f0x140_64 + (v13 << 4) + 8);
            if (v14 == NULL) goto continue_b29;
            sub_140164010(v14->f0x30_64);
            v15 = v14->f0x2a_16;
            if (v15 != 0) {
                v16 = (void *)v14->f0x20_64;
                v17 = (uint32_t)v15 << 4;
                v18 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v16 + v18 + 8));
                    v18 = v18 + 16;
                } while (v17 != v18);
                if (v16 != NULL) {
                    sub_144d9c130(v16);
                }
            }
            v19 = v14->f0x1a_16;
            if (v19 != 0) {
                v20 = v14->f0x10_64;
                v21 = (uint64_t)v19 * 120;
                v22 = 0;
                do {
                    sub_142f1e780(v20 + v22);
                    v22 = v22 + 120;
                } while (v21 != v22);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
        continue_b29:
            v13 = v13 + 1;
        } while (v13 != v12);
    }
    v23 = a1->f0x160_16;
    if (v23 != 0) {
        v24 = (uint32_t)v23 << 4;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(a1->f0x158_64 + v25 + 8);
            if (v26 != NULL) {
                sub_142f1e780(v26);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 120);
            }
            v25 = v25 + 16;
        } while (v24 != v25);
    }
    v27 = a1->f0x1a2_16;
    if (v27 != 0) {
        v28 = (void *)a1->f0x198_64;
        v29 = (uint32_t)v27 << 4;
        v30 = 0;
        do {
            v31 = v28 + v30;
            if (*(uint16_u *)(v31 + 10) == 0) goto continue_b40;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
        continue_b40:
            v30 = v30 + 16;
        } while (v29 != v30);
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
    }
    v33 = a1->f0x192_16;
    if (v33 != 0) {
        v34 = (void *)a1->f0x188_64;
        v35 = (uint32_t)v33 << 4;
        v36 = 0;
        do {
            v37 = v34 + v36;
            if (*(uint16_u *)(v37 + 10) == 0) goto continue_b48;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
        continue_b48:
            v36 = v36 + 16;
        } while (v35 != v36);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x182_16 != 0) {
        v39 = a1->f0x178_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    v40 = a1->f0x172_16;
    if (v40 != 0) {
        v41 = (struct s_142f1e1b0_34 *)a1->f0x168_64;
        v42 = ((uint32_t)v40 << 7) + ((uint64_t)v40 << 3) + (uint64_t)v41;
        v43 = v41;
        do {
            if (v43->f0x5a_16 != 0) {
                v44 = v43->f0x50_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            v45 = v43->f0x32_16;
            if (v45 != 0) {
                sub_142f1e7c0(v43->f0x28_64, v45);
            }
            v46 = v43->f0x22_16;
            if (v46 != 0) {
                v47 = (void *)v43->f0x18_64;
                v48 = (uint32_t)v46 << 4;
                v49 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v47 + v49 + 8));
                    v49 = v49 + 16;
                } while (v48 != v49);
                if (v47 != NULL) {
                    sub_144d9c130(v47);
                }
            }
            v50 = v43->f0xa_16;
            if (v50 == 0) goto continue_b71;
            v51 = (void *)v43->f0x0_64;
            v52 = (uint32_t)v50 << 5;
            v53 = 0;
            do {
                sub_14055dec0(*(uint64_u *)(v51 + v53 + 24));
                v53 = v53 + 32;
            } while (v52 != v53);
            if (v51 != NULL) {
                sub_144d9c130(v51);
            }
        continue_b71:
            v43 = (void *)v43 + 136;
        } while ((uint64_t)v43 != v42);
        if (v41 != NULL) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x162_16 != 0) {
        v54 = a1->f0x158_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v55 = a1->f0x140_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if (a1->f0x132_16 != 0) {
        v56 = a1->f0x128_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    v57 = a1->f0x11a_16;
    if (v57 != 0) {
        v58 = (struct s_142f1e1b0_35 *)a1->f0x110_64;
        v59 = (void *)v58 + (uint64_t)v57 * 24;
        v60 = v58;
        do {
            v61 = v60->f0x12_16;
            if (v61 == 0) goto continue_b90;
            v62 = v60->f0x8_64;
            v63 = (uint64_t)v61 * 120;
            v64 = 0;
            do {
                sub_142f1e780(v62 + v64);
                v64 = v64 + 120;
            } while (v63 != v64);
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
        continue_b90:
            v60 = (void *)v60 + 24;
        } while (v60 != v59);
        if (v58 != NULL) {
            sub_144d9c130(v58);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v65 = a1->f0xf0_64;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    v66 = a1->f0xe2_16;
    if (v66 != 0) {
        v67 = (void *)a1->f0xd8_64;
        v68 = (uint64_t)((uint32_t)v66 << 3) * 9;
        v69 = 0;
        do {
            v70 = v67 + v69;
            if (*(uint16_u *)(v70 + 50) != 0) {
                v71 = *(uint64_u *)(v70 + 40);
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
            }
            if (*(uint16_u *)(v70 + 34) != 0) {
                v72 = *(uint64_u *)(v70 + 24);
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
            }
            if (*(uint16_u *)(v70 + 18) == 0) goto continue_b107;
            v73 = *(uint64_u *)(v70 + 8);
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
        continue_b107:
            v69 = v69 + 72;
        } while (v68 != v69);
        if (v67 != NULL) {
            sub_144d9c130(v67);
        }
    }
    if (a1->f0xc2_16 != 0) {
        v74 = a1->f0xb8_64;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v75 = a1->f0xa0_64;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    v76 = a1->f0x92_16;
    if (v76 != 0) {
        v77 = (void *)a1->f0x88_64;
        v78 = (uint64_t)((uint32_t)v76 << 4) * 5;
        v79 = 0;
        do {
            v80 = v77 + v79;
            if (*(uint16_u *)(v80 + 66) != 0) {
                v81 = *(uint64_u *)(v80 + 56);
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
            }
            if (*(uint16_u *)(v80 + 50) != 0) {
                v82 = *(uint64_u *)(v80 + 40);
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
            }
            if (*(uint16_u *)(v80 + 34) != 0) {
                v83 = *(uint64_u *)(v80 + 24);
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
            }
            if (*(uint16_u *)(v80 + 18) == 0) goto continue_b130;
            v84 = *(uint64_u *)(v80 + 8);
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
        continue_b130:
            v79 = v79 + 80;
        } while (v78 != v79);
        if (v77 != NULL) {
            sub_144d9c130(v77);
        }
    }
    v85 = a1->f0x7a_16;
    if (v85 == 0) {
        return;
    }
    v86 = (struct s_142f1e1b0_36 *)a1->f0x70_64;
    v87 = (void *)v86 + (uint64_t)v85 * 24;
    v88 = v86;
    do {
        v89 = v88->f0x12_16;
        if (v89 == 0) goto continue_b140;
        v90 = (void *)v88->f0x8_64;
        v91 = (uint64_t)((uint32_t)v89 << 3) * 3;
        v92 = 0;
        do {
            sub_140164010(*(uint64_u *)(v90 + v92 + 8));
            v92 = v92 + 24;
        } while (v91 != v92);
        if (v90 != NULL) {
            sub_144d9c130(v90);
        }
    continue_b140:
        v88 = (void *)v88 + 24;
    } while (v88 != v87);
    if (v86 != NULL) {
        sub_144d9c130(v86); return;
    }
    return;
}

void sub_142f1e780(struct s_142f1e780_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_140164010(a1->f0x50_64); return;
}

void sub_142f1e7c0(struct s_142f1e7c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8, v9, v10;
    struct s_142f1e7c0_0 *v2;
    uint16_t v3, v7;
    void *v4;

    v1 = (uint64_t)a2 * 56 + (uint64_t)a1;
    v2 = a1;
    do {
        sub_140164010(v2->f0x30_64);
        v3 = v2->f0x2a_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x20_64;
            v5 = (uint32_t)v3 << 4;
            v6 = 0;
            do {
                sub_140164010(*(uint64_u *)(v4 + v6 + 8));
                v6 = v6 + 16;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v7 = v2->f0x1a_16;
        if (v7 == 0) goto continue_b11;
        v8 = v2->f0x10_64;
        v9 = (uint64_t)v7 * 120;
        v10 = 0;
        do {
            sub_142f1e780(v8 + v10);
            v10 = v10 + 120;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_142f1e880(void)
{
    return *(ptr_u *)&g_146a58830;
}

struct s_1417fb740_0 *sub_142f1e890(void)
{
    struct s_1417fb740_0 *v1;

    v1 = (struct s_1417fb740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        sub_1417fb740(v1);
    }
    return v1;
}

void sub_142f1e8c0(uint64_t a1, struct s_142f1e8c0_1 *a2)
{
    uint64_t v1, v5, v6, v9, v10;
    uint16_t v2, v3, v7;
    void *v4, *v8;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        sub_142f1e7c0(a2->f0x28_64, v2);
    }
    v3 = a2->f0x22_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0x18_64;
        v5 = (uint32_t)v3 << 4;
        v6 = 0;
        do {
            sub_140164010(*(uint64_u *)(v4 + v6 + 8));
            v6 = v6 + 16;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v7 = a2->f0xa_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 5;
    v10 = 0;
    do {
        sub_14055dec0(*(uint64_u *)(v8 + v10 + 24));
        v10 = v10 + 32;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
