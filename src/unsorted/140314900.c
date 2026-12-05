#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140314900.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/141522d20.h"
#include "unsorted/142efefe0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_140314900(struct s_140314900_0 *a1, struct s_140314900_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140314900_32 *v2;
    uint64_t v3, v11, v15, v17, v22, v23, v41, v43, v44, v63;
    void *v4, *v8, *v9, *v10, *v40, *v48, *v62;
    uint32_t v5, v13, v14, v16, v18, v19, v24, v25, v45, v46;
    struct s_140314900_33 *v6;
    struct s_140314900_34 *v7, *v12;
    struct s_140314900_1 *v20, *v34, *v35, *v36, *v37, *v38, *v39, *v56, *v57, *v58, *v59, *v60, *v61;
    int32_t v21, v26, v42, v47;
    struct s_140314900_35 *v27, *v49;
    struct s_140314900_36 *v28, *v50;
    struct s_140314900_37 *v29, *v32, *v51, *v54;
    struct s_140314900_39 *v30, *v31, *v52, *v53;
    struct s_140314900_38 *v33, *v55;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    if (a4 == 0) {
        v2 = (struct s_140314900_32 *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = sub_142eff260(v2->f0x8_64, v2->f0x10_64, a2);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    v4 = (void *)a1 + 816;
    sub_140004b40(v4);
    if (a3 == 0) {
        v5 = a1->f0x3e4_32;
        if (v5 != 0) {
            v6 = (struct s_140314900_33 *)a2->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_140314900_34 *)v6->f0x20_64;
                if (v7 != NULL && v7->f0x0_32 != 0) {
                    v8 = (void *)a1->f0x3e8_64;
                    v9 = (void *)a1 + 848;
                    local_68 = (uint64_t)&a1->f0x130_64;
                    local_60 = (uint64_t)v9;
                    v10 = v8;
                    v11 = __clobbered_r9;
                    do {
                        v12 = (struct s_140314900_34 *)v6->f0x20_64;
                        v13 = v12->f0x0_32;
                        if (v13 == 0) goto continue_b40;
                        v14 = *(uint32_u *)v10;
                        if (v14 == 0) goto continue_b40;
                        v15 = v12->f0x8_64;
                        v16 = v13 - 1;
                        v17 = v14 & v16;
                        v18 = *(uint32_u *)(v15 + (v17 << 3));
                        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
                        if (((v18 == v14) | (v18 == 0)) == 0) {
                            do {
                                v17 = (uint32_t)((v15 + 8 + (v17 << 3) - v15) >> 3) & v16;
                                v19 = *(uint32_u *)(v15 + (v17 << 3));
                                v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
                            } while (v19 != 0 && v19 != v14);
                        }
                        if ((uint8_t)v11 == 0) goto continue_b40;
                        v20 = (struct s_140314900_1 *)sub_141522d20(a1->f0x90_32, a1->f0x98_64, *(uint32_u *)(v15 + (v17 << 3) + 4));
                        if (v20 == NULL) {
                            v11 = __clobbered_r9;
                            goto continue_b40;
                        }
                        if (v1 == 0) {
                            v21 = a1->f0x328_32;
                            if (v21 < 1) {
                                v11 = __clobbered_r9;
                            } else {
                                v22 = a1->f0x324_32 + 1;
                                v23 = 0;
                                for (;;) {
                                    v11 = (int32_t)(v22 + v23) % 60;
                                    if (*(uint64_u *)((void *)a1 + (v11 << 3) + 320) == (uint64_t)v20) goto continue_b40;
                                    v24 = (uint32_t)v23 + 1;
                                    if ((uint32_t)v21 == v24) {
                                        if (v21 > 59) goto continue_b40;
                                        break;
                                    }
                                    v23 = v24;
                                }
                            }
                            v25 = a1->f0x320_32;
                            v26 = v25 == 59 ? 0 : v25 + 1;
                            *(ptr_u *)((void *)a1 + ((int64_t)v26 << 3) + 320) = v20;
                            a1->f0x320_32 = v26;
                            a1->f0x328_32 = v21 + 1;
                        } else {
                            sub_140004b40(v9);
                            v27 = (struct s_140314900_35 *)v20->f0x60_64;
                            v28 = (struct s_140314900_36 *)v20->f0x58_64;
                            v29 = (struct s_140314900_37 *)a1->f0x110_64;
                            if ((((void *)v29 == v20) | (((uint64_t)v27 | (uint64_t)v28) != 0)) == 1) {
                                if ((void *)v29 != v20) {
                                    v30 = (struct s_140314900_39 *)a1->f0x118_64;
                                    if ((void *)v30 == v20) {
                                        a1->f0x118_64 = v30->f0x60_64;
                                        v20->f0x60_64 = 0;
                                        v31 = (struct s_140314900_39 *)a1->f0x118_64;
                                        if (v31 != NULL) {
                                            v31->f0x58_64 = 0;
                                        }
                                    } else {
                                        v27->f0x58_64 = (uint64_t)v28;
                                        v28->f0x60_64 = v20->f0x60_64;
                                        *(uint128_u *)&v20->f0x58_64 = 0;
                                    }
                                } else {
                                    a1->f0x110_64 = v29->f0x58_64;
                                    v20->f0x58_64 = 0;
                                    v32 = (struct s_140314900_37 *)a1->f0x110_64;
                                    if (v32 == NULL) {
                                        a1->f0x118_64 = 0;
                                    } else {
                                        v32->f0x60_64 = 0;
                                    }
                                }
                                a1->f0x120_64 = a1->f0x120_64 - 1;
                            }
                            v33 = (struct s_140314900_38 *)v20->f0x70_64;
                            v34 = (struct s_140314900_1 *)v20->f0x68_64;
                            v35 = (struct s_140314900_1 *)a1->f0x128_64;
                            if (((v35 == v20) | (((uint64_t)v33 | (uint64_t)v34) != 0)) == 1) {
                                if (v35 != v20) {
                                    v36 = (struct s_140314900_1 *)a1->f0x130_64;
                                    if (v36 == v20) {
                                        a1->f0x130_64 = v36->f0x70_64;
                                        v20->f0x70_64 = 0;
                                        v37 = (struct s_140314900_1 *)a1->f0x130_64;
                                        if (v37 != NULL) {
                                            v37->f0x68_64 = 0;
                                        }
                                    } else {
                                        v33->f0x68_64 = (uint64_t)v34;
                                        v34->f0x70_64 = v20->f0x70_64;
                                        *(uint128_u *)&v20->f0x68_64 = 0;
                                    }
                                } else {
                                    a1->f0x128_64 = v35->f0x68_64;
                                    v20->f0x68_64 = 0;
                                    v38 = (struct s_140314900_1 *)a1->f0x128_64;
                                    if (v38 == NULL) {
                                        a1->f0x130_64 = 0;
                                    } else {
                                        v38->f0x70_64 = 0;
                                    }
                                }
                                a1->f0x138_64 = a1->f0x138_64 - 1;
                                v35 = (struct s_140314900_1 *)a1->f0x128_64;
                            }
                            if (v35 == NULL) {
                                v39 = (struct s_140314900_1 *)a1->f0x130_64;
                                if (v39 == NULL) {
                                    v40 = (void *)a1 + 304;
                                    *(ptr_u *)v40 = v20;
                                    a1->f0x128_64 = (uint64_t)v20;
                                } else {
                                    v39->f0x68_64 = (uint64_t)v20;
                                    v20->f0x70_64 = a1->f0x130_64;
                                    a1->f0x130_64 = (uint64_t)v20;
                                    if (a1->f0x128_64 == 0) {
                                        a1->f0x128_64 = (uint64_t)v20;
                                    }
                                }
                            } else {
                                v20->f0x68_64 = (uint64_t)v35;
                                v41 = a1->f0x128_64 + 112;
                                *(ptr_u *)v41 = v20;
                                a1->f0x128_64 = (uint64_t)v20;
                            }
                            a1->f0x138_64 = a1->f0x138_64 + 1;
                            sub_144d9dab0(v9);
                            v11 = __clobbered_r9;
                        }
                    continue_b40:
                        v10 = v10 + 4;
                    } while ((uint64_t)v10 != (uint64_t)v8 + ((uint64_t)v5 << 2));
                }
            }
        }
    }
    if (v1 == 0) {
        v42 = a1->f0x328_32;
        if (v42 >= 1) {
            v43 = a1->f0x324_32 + 1;
            v44 = 0;
            do {
                if (*(uint64_u *)((void *)a1 + ((int64_t)((int32_t)(v43 + v44) % 60) << 3) + 320) == (uint64_t)a2) {
                    return sub_144d9dab0(v4);
                }
                v45 = (uint32_t)v44 + 1;
                v44 = v45;
            } while ((uint32_t)v42 != v45);
            if (v42 > 59) {
                return sub_144d9dab0(v4);
            }
        }
        v46 = a1->f0x320_32;
        v47 = v46 != 59 ? v46 + 1 : 0;
        *(ptr_u *)((void *)a1 + ((int64_t)v47 << 3) + 320) = a2;
        a1->f0x320_32 = v47;
        a1->f0x328_32 = v42 + 1;
    } else {
        v48 = (void *)a1 + 848;
        sub_140004b40(v48);
        v49 = (struct s_140314900_35 *)a2->f0x60_64;
        v50 = (struct s_140314900_36 *)a2->f0x58_64;
        v51 = (struct s_140314900_37 *)a1->f0x110_64;
        if ((((void *)v51 == a2) | (((uint64_t)v49 | (uint64_t)v50) != 0)) == 1) {
            if ((void *)v51 != a2) {
                v52 = (struct s_140314900_39 *)a1->f0x118_64;
                if ((void *)v52 == a2) {
                    a1->f0x118_64 = v52->f0x60_64;
                    a2->f0x60_64 = 0;
                    v53 = (struct s_140314900_39 *)a1->f0x118_64;
                    if (v53 != NULL) {
                        v53->f0x58_64 = 0;
                    }
                } else {
                    v49->f0x58_64 = (uint64_t)v50;
                    v50->f0x60_64 = a2->f0x60_64;
                    *(uint128_u *)&a2->f0x58_64 = 0;
                }
            } else {
                a1->f0x110_64 = v51->f0x58_64;
                a2->f0x58_64 = 0;
                v54 = (struct s_140314900_37 *)a1->f0x110_64;
                if (v54 == NULL) {
                    a1->f0x118_64 = 0;
                } else {
                    v54->f0x60_64 = 0;
                }
            }
            a1->f0x120_64 = a1->f0x120_64 - 1;
        }
        v55 = (struct s_140314900_38 *)a2->f0x70_64;
        v56 = (struct s_140314900_1 *)a2->f0x68_64;
        v57 = (struct s_140314900_1 *)a1->f0x128_64;
        if (((v57 == a2) | (((uint64_t)v55 | (uint64_t)v56) != 0)) == 1) {
            if (v57 != a2) {
                v58 = (struct s_140314900_1 *)a1->f0x130_64;
                if (v58 == a2) {
                    a1->f0x130_64 = v58->f0x70_64;
                    a2->f0x70_64 = 0;
                    v59 = (struct s_140314900_1 *)a1->f0x130_64;
                    if (v59 != NULL) {
                        v59->f0x68_64 = 0;
                    }
                } else {
                    v55->f0x68_64 = (uint64_t)v56;
                    v56->f0x70_64 = a2->f0x70_64;
                    *(uint128_u *)&a2->f0x68_64 = 0;
                }
            } else {
                a1->f0x128_64 = v57->f0x68_64;
                a2->f0x68_64 = 0;
                v60 = (struct s_140314900_1 *)a1->f0x128_64;
                if (v60 == NULL) {
                    a1->f0x130_64 = 0;
                } else {
                    v60->f0x70_64 = 0;
                }
            }
            a1->f0x138_64 = a1->f0x138_64 - 1;
            v57 = (struct s_140314900_1 *)a1->f0x128_64;
        }
        if (v57 == NULL) {
            v61 = (struct s_140314900_1 *)a1->f0x130_64;
            if (v61 != NULL) {
                v61->f0x68_64 = (uint64_t)a2;
                a2->f0x70_64 = a1->f0x130_64;
                a1->f0x130_64 = (uint64_t)a2;
                if (a1->f0x128_64 == 0) {
                    a1->f0x128_64 = (uint64_t)a2;
                }
            } else {
                v62 = (void *)a1 + 304;
                *(ptr_u *)v62 = a2;
                a1->f0x128_64 = (uint64_t)a2;
            }
        } else {
            a2->f0x68_64 = (uint64_t)v57;
            v63 = a1->f0x128_64 + 112;
            *(ptr_u *)v63 = a2;
            a1->f0x128_64 = (uint64_t)a2;
        }
        a1->f0x138_64 = a1->f0x138_64 + 1;
        sub_144d9dab0(v48);
    }
    return sub_144d9dab0(v4);
}
