#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d12a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_1438d12a0(struct s_1438d12a0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v20, v22, v24, v25, v27, v28, v30, v31,
        v33, v34, v36, v39, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55, v58, v60, v62, v63, v65,
        v66, v68, v69, v71, v72, v74;
    struct s_1438d12a0_32 *v2;
    void *v4, *v23, *v42, *v61;
    uint64_t v7, v10, v13, v16, v18, v26, v29, v32, v35, v37, v45, v48, v51, v54, v56, v64, v67, v70,
        v73, v75;
    bool v19, v38, v57, v76;
    struct s_1438d12a0_33 *v21;
    struct s_1438d12a0_34 *v40;
    struct s_1438d12a0_35 *v59;
    struct s_1450cb0e0_0 *v77;

    v1 = a1->f0x3c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14908ff68;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((v1 ^ v5) <= 0x1ffff) {
            v6 = v2->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = v2->f0x0_64;
                if (v7 != 0) {
                    v8 = v2->f0x8_32;
                    v9 = v3 * v8;
                    v10 = v7 + v9;
                    v11 = v9 / v8;
                    v12 = (*(uint32_u *)(v4 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                    v13 = v2->f0x20_64;
                    v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
                    v15 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
                    v16 = v14 & 0x1ffff;
                    v17 = v14 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v2->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                        v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v13, ((v13 & 0xffffffff00000000) + 0x100000000) | v16);
                        v19 = v13 == v18;
                        if (v13 != v18) {
                            v13 = v19 ? v13 : v18;
                        } else {
                            break;
                        }
                    }
                    if (v2->f0x18_64 != 0) {
                        sub_140189080(v2, v10);
                    }
                }
            }
        }
    }
    v20 = a1->f0x40_32;
    if (v20 != 0x1ffff) {
        v21 = *(ptr_u *)&g_14908ff68;
        v22 = v20 & 0x1ffff;
        v23 = (void *)v21->f0x28_64;
        v24 = *(uint32_u *)(v23 + ((uint64_t)v22 << 2));
        if ((v20 ^ v24) <= 0x1ffff) {
            v25 = v21->f0x30_32;
            if ((v24 & v25) == v25) {
                v26 = v21->f0x0_64;
                if (v26 != 0) {
                    v27 = v21->f0x8_32;
                    v28 = v22 * v27;
                    v29 = v26 + v28;
                    v30 = v28 / v27;
                    v31 = (*(uint32_u *)(v23 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    v32 = v21->f0x20_64;
                    v33 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
                    v34 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                    v35 = v33 & 0x1ffff;
                    v36 = v33 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v21->f0x28_64 + (v35 << 2)) = ((uint32_t)v32 & 0x1ffff) | v36;
                        v37 = atomic_cas64((uint64_t)&v21->f0x20_64, v32, ((v32 & 0xffffffff00000000) + 0x100000000) | v35);
                        v38 = v32 == v37;
                        if (v32 != v37) {
                            v32 = v38 ? v32 : v37;
                        } else {
                            break;
                        }
                    }
                    if (v21->f0x18_64 != 0) {
                        sub_140189080(v21, v29);
                    }
                }
            }
        }
    }
    v39 = a1->f0x44_32;
    if (v39 != 0x1ffff) {
        v40 = *(ptr_u *)&g_14908ff68;
        v41 = v39 & 0x1ffff;
        v42 = (void *)v40->f0x28_64;
        v43 = *(uint32_u *)(v42 + ((uint64_t)v41 << 2));
        if ((v39 ^ v43) <= 0x1ffff) {
            v44 = v40->f0x30_32;
            if ((v43 & v44) == v44) {
                v45 = v40->f0x0_64;
                if (v45 != 0) {
                    v46 = v40->f0x8_32;
                    v47 = v41 * v46;
                    v48 = v45 + v47;
                    v49 = v47 / v46;
                    v50 = (*(uint32_u *)(v42 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
                    v51 = v40->f0x20_64;
                    v52 = v50 < 0xfffe0000 ? v50 + 0x20000 : (v49 & 0x1ffff) | 0x20000;
                    v53 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
                    v54 = v52 & 0x1ffff;
                    v55 = v52 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v40->f0x28_64 + (v54 << 2)) = ((uint32_t)v51 & 0x1ffff) | v55;
                        v56 = atomic_cas64((uint64_t)&v40->f0x20_64, v51, ((v51 & 0xffffffff00000000) + 0x100000000) | v54);
                        v57 = v51 == v56;
                        if (v51 != v56) {
                            v51 = v57 ? v51 : v56;
                        } else {
                            break;
                        }
                    }
                    if (v40->f0x18_64 != 0) {
                        sub_140189080(v40, v48);
                    }
                }
            }
        }
    }
    v58 = a1->f0x48_32;
    if (v58 != 0x1ffff) {
        v59 = *(ptr_u *)&g_14908ff68;
        v60 = v58 & 0x1ffff;
        v61 = (void *)v59->f0x28_64;
        v62 = *(uint32_u *)(v61 + ((uint64_t)v60 << 2));
        if ((v58 ^ v62) <= 0x1ffff) {
            v63 = v59->f0x30_32;
            if ((v62 & v63) == v63) {
                v64 = v59->f0x0_64;
                if (v64 != 0) {
                    v65 = v59->f0x8_32;
                    v66 = v60 * v65;
                    v67 = v64 + v66;
                    v68 = v66 / v65;
                    v69 = (*(uint32_u *)(v61 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
                    v70 = v59->f0x20_64;
                    v71 = v69 < 0xfffe0000 ? v69 + 0x20000 : (v68 & 0x1ffff) | 0x20000;
                    v72 = atomic_add32((uint64_t)&v59->f0x10_32, 0xffffffff);
                    v73 = v71 & 0x1ffff;
                    v74 = v71 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v59->f0x28_64 + (v73 << 2)) = ((uint32_t)v70 & 0x1ffff) | v74;
                        v75 = atomic_cas64((uint64_t)&v59->f0x20_64, v70, ((v70 & 0xffffffff00000000) + 0x100000000) | v73);
                        v76 = v70 == v75;
                        if (v70 != v75) {
                            v70 = v76 ? v70 : v75;
                        } else {
                            break;
                        }
                    }
                    if (v59->f0x18_64 != 0) {
                        sub_140189080(v59, v67);
                    }
                }
            }
        }
    }
    a1->f0x4c_32 = 0;
    v77 = (struct s_1450cb0e0_0 *)a1->f0x60_64;
    if (v77 != NULL) {
        sub_1450cb0e0(v77, (void *)a1 + 96);
    }
    a1->f0x60_64 = 0;
    return;
}

void sub_1438d16b0(uint32_t a1)
{
    int32_t v1;
    uint32_t v2, v4, v7, v10, v13, v14, v16, v17, v19, v22, v23, v24, v26, v28, v31;
    struct s_1438d16b0_33 *v3;
    void *v5, *v8;
    uint64_t v6, v15, v18, v20, v25, v27, v29;
    struct s_1438d16b0_34 *v9, *v11;
    struct s_1438d16b0_35 *v12;
    bool v21, v30;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14908ff70 + 12);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_14908ff70;
        v4 = v2 & 0xffffff;
        v5 = (void *)v3->f0x28_64;
        v6 = v3->f0x0_64;
        if (((v6 == 0) | ((~*(uint32_u *)(v5 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b15;
        v7 = v3->f0x8_32;
        v8 = (void *)(v4 * v7 + v6);
        if (*(uint32_u *)v8 != a1) goto continue_b15;
        v9 = *(ptr_u *)(v8 + 48);
        if (v9 == NULL) {
            v10 = v7;
        } else {
            do {
                v11 = (struct s_1438d16b0_34 *)v9->f0x58_64;
                sub_1438d12a0(v9);
                v12 = *(ptr_u *)&g_14908ff60;
                v13 = ((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v12->f0x20_64;
                v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v16 & 0x1ffff;
                v19 = v16 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) + 0x100000000) | v18);
                    v21 = v15 == v20;
                    if (v15 != v20) {
                        v15 = v21 ? v15 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v9);
                }
                v9 = v11;
            } while (v9 != NULL);
            v3 = *(ptr_u *)&g_14908ff70;
            v10 = v3->f0x8_32;
            v6 = v3->f0x0_64;
            v5 = (void *)v3->f0x28_64;
        }
        v22 = ((uint64_t)v8 - v6) / v10;
        v23 = ((*(uint32_u *)(v5 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
        v24 = (v23 & 0x7f000000) != 0 ? v23 : (v22 & 0xffffff) | 0x1000000;
        v25 = v3->f0x20_64;
        v26 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v27 = v24 & 0xffffff;
        v28 = v24 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0xffffff) | v28;
            v29 = atomic_cas64((uint64_t)&v3->f0x20_64, v25, ((v25 & 0xffffffff00000000) + 0x100000000) | v27);
            v30 = v25 == v29;
            if (v25 != v29) {
                v25 = v30 ? v25 : v29;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v8);
        }
    continue_b15:
        v31 = v2 + 1;
        v2 = v31;
    } while (v2 != (uint32_t)v1);
    return;
}

uint64_t sub_1438d18c0(void)
{
    struct s_1438d18c0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14908ff70;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1438d16b0(*(uint32_u *)(v4 + v5 * v1->f0x8_32));
            v1 = *(ptr_u *)&g_14908ff70;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v1;
}

void sub_1438d1920(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_14591efb0_0 *v3;

    v1 = *(ptr_u *)&g_14908ff60;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_14908ff68;
    *(uint64_u *)&g_14908ff60 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14908ff70;
    *(uint64_u *)&g_14908ff68 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_14908ff70 = 0;
    return;
}

uint64_t sub_1438d19c0(void)
{
    return sub_1438d18c0();
}
