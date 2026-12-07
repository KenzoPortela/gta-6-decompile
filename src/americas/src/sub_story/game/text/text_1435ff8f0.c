#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1435ff8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145eaa460.h"

struct s_1435ff8f0_0 *sub_1435ff8f0(struct s_1435ff8f0_0 *a1, struct s_1435ff8f0_1 *a2, void *a3)
{
    struct s_1435ffdf0_1 *v1, *v5;
    int64_t v2;
    struct s_1435ff8f0_1 *v3, *v4, *v9, *v10, *v13, *v21, *v24, *v42;
    uint64_t v6, v7, v8, v19, v20, v29, v33, v36, v41, v49, v53, v56, v61, v66, v67, v70, v71;
    struct s_1435ff8f0_32 *v11, *v12, *v60;
    int32_t v14, v15, v22, v23;
    uint32_t v16, v17, v26, v27, v35, v37, v39, v43, v45, v50, v54, v55, v62, v63, v64, v68;
    uint8_t v18, v31, v38, v47, v52, v58, v65, v69;
    void *v25, *v28, *v30, *v32, *v40, *v44, *v46, *v48, *v51, *v57, *v59;
    bool v34;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_68[8];

    v1 = a3 - 32;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 5;
    v3 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6 << 5);
    if (v2 < 41) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (uint64_t)(v2 + 1) >> 3;
        v7 = v6 << 5;
        v8 = v6 << 6;
        v4 = (void *)a2 + v7;
        local_70 = (uint64_t)v4;
        sub_1435ffdf0(a2, v4, (void *)a2 + v8);
        sub_1435ffdf0((void *)v3 - v7, v3, (void *)v3 + v7);
        v5 = (void *)v1 - v7;
        sub_1435ffdf0((void *)v1 - v8, v5, v1);
    }
    sub_1435ffdf0(v4, v3, v5);
    v9 = v3;
    while ((uint64_t)v9 > (uint64_t)a2) {
        v10 = (void *)v9 - 32;
        if (v9->f0x0_32 != v10->f0x0_32) break;
        v9 = v10;
    }
    v11 = (void *)v3 + 32;
    while ((uint64_t)v11 < (uint64_t)a3) {
        if (v9->f0x0_32 != v11->f0x0_32) break;
        v11 = (void *)v11 + 32;
    }
    v12 = v11;
    v13 = v9;
    for (;;) {
        if ((uint64_t)v11 < (uint64_t)a3) {
            v14 = v9->f0x0_32;
            v15 = v11->f0x0_32;
            if (v14 >= v15) {
                if (v14 > v15) goto L_1435ffa00;
                if (v11 != v12) {
                    v16 = v12->f0x18_64;
                    local_70 = (uint64_t)v13;
                    v17 = v12->f0x0_32;
                    v18 = v12->f0x8_8;
                    v19 = v12->f0x10_64;
                    v12->f0x10_64 = 0;
                    v12->f0x18_32 = 0;
                    v12->f0x8_8 = 1;
                    v12->f0x0_32 = v15;
                    sub_145eaa460((void *)v12 + 8, (void *)v11 + 8);
                    v11->f0x0_32 = v17;
                    v11->f0x8_8 = v18;
                    if (v11->f0x1a_16 != 0) {
                        v20 = v11->f0x10_64;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                    }
                    v11->f0x10_64 = v19;
                    v11->f0x18_32 = v16;
                }
                v12 = (void *)v12 + 32;
            }
            v11 = (void *)v11 + 32;
            continue;
        }
    L_1435ffa00:
        if ((uint64_t)v13 <= (uint64_t)a2) {
            v21 = v13;
        } else {
            do {
                v21 = (void *)v13 - 32;
                v22 = v21->f0x0_32;
                v23 = v9->f0x0_32;
                if (v22 >= v23) {
                    if (v22 > v23) {
                        v21 = v13;
                        goto L_b28;
                    }
                    v24 = (void *)v9 - 32;
                    if (v13 == v9) {
                        v9 = v24;
                        goto continue_b21;
                    }
                    v25 = (void *)v9 - 8;
                    v26 = *(uint64_u *)v25;
                    v27 = v24->f0x0_32;
                    v28 = (void *)v9 - 16;
                    v29 = *(uint64_u *)v28;
                    v30 = (void *)v9 - 24;
                    v31 = *(uint8_t *)v30;
                    *(uint64_u *)v28 = 0;
                    *(uint32_u *)v25 = 0;
                    *(uint8_t *)v30 = 1;
                    v24->f0x0_32 = v22;
                    *(uint32_u *)local_68 = v27;
                    local_70 = v29;
                    v32 = (void *)v13 - 24;
                    sub_145eaa460(v30, v32);
                    v21->f0x0_32 = *(uint32_u *)local_68;
                    *(uint8_t *)v32 = v31;
                    if (*(uint16_u *)((void *)v13 - 6) != 0) {
                        v33 = *(uint64_u *)((void *)v13 - 16);
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    }
                    *(uint64_u *)((void *)v13 - 16) = v29;
                    *(uint32_u *)((void *)v13 - 8) = v26;
                    v9 = v24;
                }
            continue_b21:
                v13 = v21;
            } while ((uint64_t)v13 > (uint64_t)a2);
        }
    L_b28:
        v34 = v11 != a3;
        if (!v34 && v21 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v12;
            return a1;
        }
        if (v21 != a2) {
            v13 = (void *)v21 - 32;
            local_70 = (uint64_t)v13;
            if (v34) {
                v35 = v11->f0x18_64;
                v36 = v11->f0x10_64;
                v37 = v11->f0x0_32;
                v38 = v11->f0x8_8;
                v11->f0x10_64 = 0;
                v11->f0x18_32 = 0;
                v11->f0x8_8 = 1;
                v39 = v13->f0x0_32;
                *(uint64_u *)local_68 = v36;
                v11->f0x0_32 = v39;
                v40 = (void *)v21 - 24;
                sub_145eaa460((void *)v11 + 8, v40);
                v13->f0x0_32 = v37;
                *(uint8_t *)v40 = v38;
                if (*(uint16_u *)((void *)v21 - 6) != 0) {
                    v41 = *(uint64_u *)((void *)v21 - 16);
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                }
                *(uint64_u *)((void *)v21 - 16) = *(uint64_u *)local_68;
                *(uint32_u *)((void *)v21 - 8) = v35;
                v11 = (void *)v11 + 32;
            } else {
                v42 = (void *)v9 - 32;
                v43 = v42->f0x0_32;
                if (v21 != v9) {
                    v44 = (void *)v21 - 8;
                    v45 = *(uint64_u *)v44;
                    v46 = (void *)v21 - 24;
                    v47 = *(uint8_t *)v46;
                    v48 = (void *)v21 - 16;
                    v49 = *(uint64_u *)v48;
                    v50 = v13->f0x0_32;
                    *(uint64_u *)v48 = 0;
                    *(uint32_u *)v44 = 0;
                    *(uint8_t *)v46 = 1;
                    v13->f0x0_32 = v43;
                    v51 = (void *)v9 - 24;
                    *(uint8_t *)local_74 = v47;
                    *(uint64_u *)local_68 = v49;
                    sub_145eaa460(v46, v51);
                    v52 = *(uint8_t *)local_74;
                    v42->f0x0_32 = v50;
                    *(uint8_t *)v51 = v52;
                    if (*(uint16_u *)((void *)v9 - 6) != 0) {
                        v53 = *(uint64_u *)((void *)v9 - 16);
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                            *(uint32_u *)local_74 = v42->f0x0_32;
                            v54 = v45;
                        } else {
                            *(uint32_u *)local_74 = v50;
                            v54 = v45;
                        }
                    } else {
                        *(uint32_u *)local_74 = v50;
                        v54 = v45;
                    }
                } else {
                    v55 = *(uint64_u *)((void *)v9 - 8);
                    v56 = *(uint64_u *)((void *)v9 - 16);
                    *(uint32_u *)local_74 = v43;
                    *(uint64_u *)local_68 = v56;
                    v54 = v55;
                }
                v57 = (void *)v9 - 24;
                v58 = *(uint8_t *)v57;
                *(uint64_u *)((void *)v9 - 16) = 0;
                *(uint32_u *)((void *)v9 - 8) = 0;
                *(uint8_t *)v57 = 1;
                v59 = (void *)v12 - 24;
                v60 = (void *)v12 - 32;
                v42->f0x0_32 = v60->f0x0_32;
                sub_145eaa460(v57, v59);
                v60->f0x0_32 = *(uint32_u *)local_74;
                *(uint8_t *)v59 = v58;
                if (*(uint16_u *)((void *)v12 - 6) != 0) {
                    v61 = *(uint64_u *)((void *)v12 - 16);
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                }
                *(uint64_u *)((void *)v12 - 16) = *(uint64_u *)local_68;
                *(uint32_u *)((void *)v12 - 8) = v54;
                v9 = v42;
                v12 = v60;
            }
        } else {
            v62 = v9->f0x0_32;
            if (v12 == v11) {
                v63 = v62;
            } else {
                v64 = v9->f0x18_64;
                v65 = v9->f0x8_8;
                v66 = v9->f0x10_64;
                v9->f0x10_64 = 0;
                v9->f0x18_32 = 0;
                v9->f0x8_8 = 1;
                v9->f0x0_32 = v12->f0x0_32;
                sub_145eaa460((void *)v9 + 8, (void *)v12 + 8);
                v12->f0x0_32 = v62;
                v12->f0x8_8 = v65;
                if (v12->f0x1a_16 != 0) {
                    v67 = v12->f0x10_64;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                }
                v12->f0x10_64 = v66;
                v12->f0x18_32 = v64;
                v63 = v9->f0x0_32;
            }
            v68 = v9->f0x18_64;
            v69 = v9->f0x8_8;
            v70 = v9->f0x10_64;
            v9->f0x10_64 = 0;
            v9->f0x18_32 = 0;
            v9->f0x8_8 = 1;
            v9->f0x0_32 = v11->f0x0_32;
            sub_145eaa460((void *)v9 + 8, (void *)v11 + 8);
            v11->f0x0_32 = v63;
            v11->f0x8_8 = v69;
            if (v11->f0x1a_16 != 0) {
                v71 = v11->f0x10_64;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
            }
            v11->f0x10_64 = v70;
            v11->f0x18_32 = v68;
            v11 = (void *)v11 + 32;
            v9 = (void *)v9 + 32;
            v12 = (void *)v12 + 32;
            v13 = a2;
        }
    }
}

void sub_1435ffdf0(struct s_1435ffdf0_0 *a1, struct s_1435ffdf0_1 *a2, struct s_1435ffdf0_2 *a3)
{
    int32_t v1, v2, v7, v8, v12, v14;
    uint32_t v3, v9;
    uint8_t v4, v10, v15;
    uint64_t v5, v6, v11, v13, v16;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2) {
        v3 = a2->f0x18_64;
        v4 = a2->f0x8_8;
        v5 = a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x0_32 = v2;
        sub_145eaa460((void *)a2 + 8, (void *)a1 + 8);
        a1->f0x0_32 = v1;
        a1->f0x8_8 = v4;
        if (a1->f0x1a_16 != 0) {
            v6 = a1->f0x10_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        a1->f0x10_64 = v5;
        a1->f0x18_32 = v3;
        v7 = a2->f0x0_32;
    } else {
        v7 = v1;
    }
    v8 = a3->f0x0_32;
    if (v8 >= v7) {
        return;
    }
    v9 = a3->f0x18_64;
    v10 = a3->f0x8_8;
    v11 = a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    a3->f0x8_8 = 1;
    a3->f0x0_32 = v7;
    sub_145eaa460((void *)a3 + 8, (void *)a2 + 8);
    a2->f0x0_32 = v8;
    a2->f0x8_8 = v10;
    if (a2->f0x1a_16 == 0) {
        v12 = v8;
    } else {
        v13 = a2->f0x10_64;
        if (v13 == 0) {
            v12 = v8;
        } else {
            sub_144d9c130(v13);
            v12 = a2->f0x0_32;
        }
    }
    a2->f0x10_64 = v11;
    a2->f0x18_32 = v9;
    v14 = a1->f0x0_32;
    if (v12 >= v14) {
        return;
    }
    v15 = a2->f0x8_8;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    a2->f0x8_8 = 1;
    a2->f0x0_32 = v14;
    sub_145eaa460((void *)a2 + 8, (void *)a1 + 8);
    a1->f0x0_32 = v12;
    a1->f0x8_8 = v15;
    if (a1->f0x1a_16 != 0) {
        v16 = a1->f0x10_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    a1->f0x10_64 = v11;
    a1->f0x18_32 = v9;
    return;
}
