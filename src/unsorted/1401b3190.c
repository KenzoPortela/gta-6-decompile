#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401b3190.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140101200.h"
#include "unsorted/1420cc430.h"
#include "unsorted/1420cc4e0.h"
#include "unsorted/144391990.h"
#include "unsorted/14497a170.h"
#include "unsorted/144da64a0.h"

uint64_t sub_1401b3190(struct s_1401b3190_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1401b3190_36 *v1;
    uint32_t v2, v9, v10, v15, v18, v19, v25, v29, v32, v33, v34;
    struct s_144da64b0_0 *v3;
    struct s_1401b3190_33 *v4;
    struct s_1401b82d0_0 *v5;
    struct s_1401b3190_35 *v6, *v7, *v8, *v30, *v31;
    uint8_t v11, v12, v16, v22, v26;
    struct s_1401b3190_34 *v13, *v14, *v17, *v20, *v24, *v27, *v28;
    bool v21;
    uint64_t v23, v35;

    v1 = (struct s_1401b3190_36 *)a7;
    v2 = a6;
    v3 = (struct s_144da64b0_0 *)a5;
    v4 = *(ptr_u *)(*(uint64_u *)a2 + 8);
    v5 = (struct s_1401b82d0_0 *)sub_14497a170((uint32_t)a3, a4);
    if (v2 != 1) {
        if (a1->f0x8_32 != 0) goto L_b75;
        sub_1420cc4e0(a1, v5, v3);
        v6 = (struct s_1401b3190_35 *)a1->f0x28_64;
        v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
        if (v6 != NULL) {
            v8 = (struct s_1401b3190_35 *)a1->f0x18_64;
            if (v8 != v7) {
                if (v7 != NULL) {
                    v7->f0x10_32 = v7->f0x10_32 + 1;
                    v8 = (struct s_1401b3190_35 *)a1->f0x18_64;
                }
                if (v8 != NULL) {
                    v9 = v8->f0x10_32;
                    v8->f0x10_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(v8, 0)(v8, 1);
                    }
                }
                a1->f0x18_64 = (uint64_t)v7;
                v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                v6 = (struct s_1401b3190_35 *)a1->f0x28_64;
            }
            if (v7 != v6) {
                if (v6 != NULL) {
                    v6->f0x10_32 = v6->f0x10_32 + 1;
                    v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                }
                if (v7 != NULL) {
                    v10 = v7->f0x10_32;
                    v7->f0x10_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
                v4->f0x18_64 = (uint64_t)v6;
            }
            a1->f0x8_32 = 2;
            goto L_b75;
        }
    } else {
        v11 = v1->f0x48_8;
        v12 = v11;
        if ((v11 & 1) == 0) {
            if (a1->f0xc_32 != 1) {
                if (sub_1420cc430(a1, v5) == 0 && a1->f0x30_64 != 0) {
                    sub_144392360(a1, v5);
                }
                v13 = (struct s_1401b3190_34 *)a1->f0x20_64;
                v14 = (struct s_1401b3190_34 *)v4->f0x20_64;
                if (v13 == NULL) {
                    if (v14 != NULL) {
                        v15 = v14->f0x10_32;
                        v14->f0x10_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v14, 0)(v14, 1);
                        }
                        v4->f0x20_64 = 0;
                    }
                    v16 = v1->f0x48_8;
                    v12 = v16 & 0xfb;
                    v1->f0x48_8 = v12;
                } else {
                    v17 = (struct s_1401b3190_34 *)a1->f0x10_64;
                    if (v17 != v14) {
                        if (v14 != NULL) {
                            v14->f0x10_32 = v14->f0x10_32 + 1;
                            v17 = (struct s_1401b3190_34 *)a1->f0x10_64;
                        }
                        if (v17 != NULL) {
                            v18 = v17->f0x10_32;
                            v17->f0x10_32 = v18 - 1;
                            if (v18 == 1) {
                                VCALL(v17, 0)(v17, 1);
                            }
                        }
                        a1->f0x10_64 = (uint64_t)v14;
                        v14 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        v13 = (struct s_1401b3190_34 *)a1->f0x20_64;
                    }
                    if (v14 != v13) {
                        if (v13 != NULL) {
                            v13->f0x10_32 = v13->f0x10_32 + 1;
                            v14 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        }
                        if (v14 != NULL) {
                            v19 = v14->f0x10_32;
                            v14->f0x10_32 = v19 - 1;
                            if (v19 == 1) {
                                VCALL(v14, 0)(v14, 1);
                            }
                        }
                        v4->f0x20_64 = (uint64_t)v13;
                    }
                    a1->f0xc_32 = 1;
                    v12 = v1->f0x48_8 | 4;
                    v1->f0x48_8 = v12;
                }
            } else {
                v20 = (struct s_1401b3190_34 *)a1->f0x20_64;
                v21 = v20 == NULL;
                v22 = ((v11 & 4) >> 2) | v21;
                if (v22 == 0) {
                    v23 = VCALL(v20, 4)(v20, v11, v21, v22);
                    if ((uint32_t)v23 != a1->f0x38_32 || a1->f0x30_64 == 0) {
                        v24 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        if (v24 != NULL) {
                            v25 = v24->f0x10_32;
                            v24->f0x10_32 = v25 - 1;
                            if (v25 == 1) {
                                VCALL(v24, 0)(v24, 1);
                            }
                            v4->f0x20_64 = 0;
                        }
                        v26 = v1->f0x48_8;
                        v12 = v26 & 0xfb;
                        v1->f0x48_8 = v12;
                    } else {
                        v27 = (struct s_1401b3190_34 *)sub_144392360(a1, v5);
                        v28 = (struct s_1401b3190_34 *)v4->f0x20_64;
                        if (v28 != v27) {
                            if (v27 != NULL) {
                                v27->f0x10_32 = v27->f0x10_32 + 1;
                                v28 = (struct s_1401b3190_34 *)v4->f0x20_64;
                            }
                            if (v28 != NULL) {
                                v29 = v28->f0x10_32;
                                v28->f0x10_32 = v29 - 1;
                                if (v29 == 1) {
                                    VCALL(v28, 0)(v28, 1);
                                }
                            }
                            v4->f0x20_64 = (uint64_t)v27;
                        }
                        v12 = (v1->f0x48_8 & 0xfb) | ((v27 != NULL) << 2);
                        v1->f0x48_8 = v12;
                    }
                }
            }
        }
        if ((v12 & 2) != 0) goto L_b75;
        if (a1->f0x8_32 == 1) goto L_b75;
        sub_1420cc4e0(a1, v5, v3);
        v30 = (struct s_1401b3190_35 *)a1->f0x28_64;
        v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
        if (v30 != NULL) {
            v31 = (struct s_1401b3190_35 *)a1->f0x18_64;
            if (v31 != v7) {
                if (v7 != NULL) {
                    v7->f0x10_32 = v7->f0x10_32 + 1;
                    v31 = (struct s_1401b3190_35 *)a1->f0x18_64;
                }
                if (v31 != NULL) {
                    v32 = v31->f0x10_32;
                    v31->f0x10_32 = v32 - 1;
                    if (v32 == 1) {
                        VCALL(v31, 0)(v31, 1);
                    }
                }
                a1->f0x18_64 = (uint64_t)v7;
                v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                v30 = (struct s_1401b3190_35 *)a1->f0x28_64;
            }
            if (v7 != v30) {
                if (v30 != NULL) {
                    v30->f0x10_32 = v30->f0x10_32 + 1;
                    v7 = (struct s_1401b3190_35 *)v4->f0x18_64;
                }
                if (v7 != NULL) {
                    v33 = v7->f0x10_32;
                    v7->f0x10_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
                v4->f0x18_64 = (uint64_t)v30;
            }
            a1->f0x8_32 = 1;
            goto L_b75;
        }
    }
    if (v7 != NULL) {
        v34 = v7->f0x10_32;
        v7->f0x10_32 = v34 - 1;
        if (v34 != 1) {
            v4->f0x18_64 = 0;
        } else {
            VCALL(v7, 0)(v7, 1);
            v4->f0x18_64 = 0;
        }
    }
L_b75:
    if (v4->f0x20_64 == 0) {
        v35 = 0;
    } else {
        v35 = v4->f0x18_64;
        if (v35 != 0) {
            v35 = *(uint64_u *)a2;
        }
    }
    return v35;
}
