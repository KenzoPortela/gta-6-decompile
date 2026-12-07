#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8f540.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/stats/stats_143682350.h"
#include "americas/src/sub_story/game/stats/stats_143682a60.h"
#include "americas/src/sub_story/game/stats/stats_143683170.h"
#include "americas/src/sub_story/game/stats/stats_1436831a0.h"
#include "americas/src/sub_story/game/stats/stats_1436832c0.h"
#include "americas/src/sub_story/game/stats/stats_143683400.h"

void sub_141c8f540(struct s_141c8f540_0 *a1, struct s_141c8f540_1 *a2)
{
    struct s_141c8f540_32 *v1, *v2, *v3;
    uint16_t v4, v7, v9, v12, v16, v21, v25, v30, v34, v39, v43, v48, v51, v61;
    struct s_141c8f540_33 *v5, *v14, *v23, *v32, *v41, *v49, *v62;
    uint64_t v6, v15, v18, v24, v27, v33, v36, v42, v45, v50, v57, v58, v63;
    struct s_140a03670_0 *v8;
    struct s_140a03670_0 *v10;
    int32_t v11;
    void *v13, *v22, *v31, *v40, *v56, *v59;
    struct s_141c8f540_0 *v17, *v20, *v26, *v29, *v35, *v38, *v44, *v47, *v52, *v54;
    struct s_140a03670_0 *v19, *v28, *v37, *v46;
    struct s_140a03670_0 *v53;
    uint32_t v55;
    struct s_141c8f540_34 *v60;

    v1 = (struct s_141c8f540_32 *)a2->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd045e3c6)   == 0) {
        v2 = (struct s_141c8f540_32 *)a2->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xc96bee80)   == 0) {
            v3 = (struct s_141c8f540_32 *)a2->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x4a50382e)   == 0) {
                return;
            }
            v4 = v3->f0x18_16;
            if (v4 != 0) {
                v5 = (struct s_141c8f540_33 *)v3->f0x10_64;
                v6 = (uint32_t)v4 << 4;
                do {
                    sub_143683400(a1, v5);
                    v5 = (void *)v5 + 16;
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            if (a1->f0x78_8 == 0) {
                v7 = a1->f0x88_16;
                if (v7 != 0) {
                    v8 = (struct s_140a03670_0 *)a1->f0x80_64;
                    sub_140a03670(v8, (void *)v8 + ((uint32_t)v7 << 4), v7);
                }
                a1->f0x78_8 = 1;
            }
            if (a1->f0x90_8 == 0) {
                v9 = a1->f0xa0_16;
                if (v9 != 0) {
                    v10 = (struct s_140a03670_0 *)a1->f0x98_64;
                    sub_140a03670(v10, (void *)v10 + ((uint32_t)v9 << 4), v9);
                }
                a1->f0x90_8 = 1;
            }
        } else {
            v11 = a2->f0x0_32;
            if (v11 < -525571020) {
                if (v11 == -1745907324) {
                    v12 = v2->f0x18_16;
                    if (v12 != 0) {
                        v13 = (void *)a1 + 72;
                        v14 = (struct s_141c8f540_33 *)v2->f0x10_64;
                        v15 = (uint32_t)v12 << 4;
                        do {
                            sub_143682a60(v13, v14);
                            v14 = (void *)v14 + 16;
                            v15 = v15 - 16;
                        } while (v15 != 0);
                    }
                    if (a1->f0x48_8 == 0) {
                        v16 = a1->f0x58_16;
                        if (v16 == 0) {
                            v17 = (void *)a1 + 72;
                            v17->f0x0_8 = 1;
                        } else {
                            v18 = v16;
                            v19 = (struct s_140a03670_0 *)a1->f0x50_64;
                            v20 = (void *)a1 + 72;
                            sub_140a03670(v19, (void *)v19 + ((uint32_t)v18 << 4), v18);
                            v20->f0x0_8 = 1;
                        }
                    }
                } else if (v11 == -1377802310) {
                    v21 = v2->f0x18_16;
                    if (v21 != 0) {
                        v22 = (void *)a1 + 96;
                        v23 = (struct s_141c8f540_33 *)v2->f0x10_64;
                        v24 = (uint32_t)v21 << 4;
                        do {
                            sub_143682a60(v22, v23);
                            v23 = (void *)v23 + 16;
                            v24 = v24 - 16;
                        } while (v24 != 0);
                    }
                    if (a1->f0x60_8 == 0) {
                        v25 = a1->f0x70_16;
                        if (v25 == 0) {
                            v26 = (void *)a1 + 96;
                            v26->f0x0_8 = 1;
                        } else {
                            v27 = v25;
                            v28 = (struct s_140a03670_0 *)a1->f0x68_64;
                            v29 = (void *)a1 + 96;
                            sub_140a03670(v28, (void *)v28 + ((uint32_t)v27 << 4), v27);
                            v29->f0x0_8 = 1;
                        }
                    }
                }
            } else if (v11 == 1277491306) {
                v30 = v2->f0x18_16;
                if (v30 != 0) {
                    v31 = (void *)a1 + 48;
                    v32 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v33 = (uint32_t)v30 << 4;
                    do {
                        sub_143682a60(v31, v32);
                        v32 = (void *)v32 + 16;
                        v33 = v33 - 16;
                    } while (v33 != 0);
                }
                if (a1->f0x30_8 == 0) {
                    v34 = a1->f0x40_16;
                    if (v34 == 0) {
                        v35 = (void *)a1 + 48;
                        v35->f0x0_8 = 1;
                    } else {
                        v36 = v34;
                        v37 = (struct s_140a03670_0 *)a1->f0x38_64;
                        v38 = (void *)a1 + 48;
                        sub_140a03670(v37, (void *)v37 + ((uint32_t)v36 << 4), v36);
                        v38->f0x0_8 = 1;
                    }
                }
            } else if (v11 == 346778346) {
                v39 = v2->f0x18_16;
                if (v39 != 0) {
                    v40 = (void *)a1 + 24;
                    v41 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v42 = (uint32_t)v39 << 4;
                    do {
                        sub_143682a60(v40, v41);
                        v41 = (void *)v41 + 16;
                        v42 = v42 - 16;
                    } while (v42 != 0);
                }
                if (a1->f0x18_8 == 0) {
                    v43 = a1->f0x28_16;
                    if (v43 == 0) {
                        v44 = (void *)a1 + 24;
                        v44->f0x0_8 = 1;
                    } else {
                        v45 = v43;
                        v46 = (struct s_140a03670_0 *)a1->f0x20_64;
                        v47 = (void *)a1 + 24;
                        sub_140a03670(v46, (void *)v46 + ((uint32_t)v45 << 4), v45);
                        v47->f0x0_8 = 1;
                    }
                }
            } else if (v11 == -525571020) {
                v48 = v2->f0x18_16;
                if (v48 != 0) {
                    v49 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v50 = (uint32_t)v48 << 4;
                    do {
                        sub_143682350(a1, v49);
                        v49 = (void *)v49 + 16;
                        v50 = v50 - 16;
                    } while (v50 != 0);
                }
                if (a1->f0x0_8 == 0) {
                    v51 = a1->f0x10_16;
                    if (v51 == 0) {
                        v52 = a1;
                        v52->f0x0_8 = 1;
                    } else {
                        v53 = (struct s_140a03670_0 *)a1->f0x8_64;
                        sub_140a03670(v53, (void *)v53 + ((uint32_t)v51 << 4), v51);
                        v54 = a1;
                        v54->f0x0_8 = 1;
                    }
                }
            }
            v55 = v2->f0x24_32;
            if (v55 == 0) {
                return;
            }
            v56 = (void *)v2->f0x28_64;
            v57 = (uint64_t)v55 << 4;
            v58 = 0;
            do {
                v59 = v56 + v58;
                v60 = (struct s_141c8f540_34 *)sub_143683170(a1, *(uint64_u *)v59);
                if (v60 == NULL) goto continue_b65;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 5))(v60, 0xcb4d43a7)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 5))(v60, 0xc6d2b81e)   != 0) {
                        sub_1436832c0(v60, *(uint64_u *)(v59 + 8));
                    }
                } else {
                    sub_1436831a0(v60, *(uint64_u *)(v59 + 8));
                }
            continue_b65:
                v58 = v58 + 16;
            } while (v57 != v58);
        }
    } else {
        v61 = v1->f0x18_16;
        if (v61 == 0) {
            return;
        }
        v62 = (struct s_141c8f540_33 *)v1->f0x10_64;
        v63 = (uint32_t)v61 << 4;
        do {
            if (v62->f0x8_64 != 0) {
                sub_141c8f540(a1, v62);
            }
            v62 = (void *)v62 + 16;
            v63 = v63 - 16;
        } while (v63 != 0);
    }
    return;
}
