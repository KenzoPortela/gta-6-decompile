#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1c240.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051960.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401d6eb0.h"
#include "unsorted/1401e7170.h"
#include "unsorted/140329f40.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140c485f0.h"
#include "unsorted/140c63b30.h"
#include "unsorted/140c75890.h"
#include "unsorted/140d1cd50.h"
#include "unsorted/140f31100.h"
#include "unsorted/140fb8c20.h"
#include "unsorted/143626e20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71070.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe4680.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452f71a0.h"

int8_t sub_140d1c240(struct s_140d1c240_0 *a1, struct s_140d1c240_1 *a2, struct s_140d1c240_2 *a3)
{
    struct s_140d1c240_2 *r15;
    struct s_140d1c240_2 *v1, *v12, *v17, *v59, *v72;
    uint32_t v2, v6, v7, v11, v20, v22, v23, v24, v25, v32, v33, v34, v38, v40, v41, v42, v48, v50, v51,
        v52, v55, v56, v60;
    uint64_t v3, v5, v8, v15, v19, v68, v70, v75;
    bool v4, v9;
    struct s_140d1c240_32 *v10, *v13, *v69;
    struct s_140d1c240_37 *v14;
    struct s_140d1c240_34 *v16;
    int32_t v18, v71;
    uint8_t v21, v26, v27, v28, v29, v30, v31, v36, v53, v54, v57, v58, v61, v73, v74, v76, v77;
    struct s_140d1c240_42 *v35;
    struct s_140d1c240_43 *v37;
    struct s_140d1c240_44 *v39;
    void *v43;
    struct s_140d1c240_45 *v44;
    struct s_140d1c240_46 *v45, *v47, *v49;
    struct s_140d1c240_48 *v46;
    struct s_140d1c240_38 *v62;
    struct s_140d1c240_39 *v63;
    struct s_140d1c240_40 *v64;
    struct s_140d1c240_41 *v65;
    struct s_140d1c240_35 *v66;
    struct s_140d1c240_36 *v67;
    uint8_t local_9d;
    uint8_t local_9c[4];
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[40];
    uint32_t local_5c;

    v1 = a3;
    for (;;) {
        v2 = a1->f0x9c_32;
        v3 = sub_144e238f0(v2);
        v4 = a2 == NULL;
        if (__builtin_expect(!!(v4), 0)) {
            if (a3->f0x30_8 != 3) {
                v5 = 0;
                r15 = (void *)a3 + 48;
                goto L_b7;
            }
            v6 = a3->f0x9c_32;
            local_9d = v3;
            local_98 = (uint64_t)&a3->f0x30_8;
            *(uint64_u *)&local_88[24] = sub_144fa1860(v6);
            v7 = v6;
            v8 = 0;
        } else {
            v9 = a2->f0x118_16 == 0;
            if (__builtin_expect(!!(v9), 0)) {
                v5 = 0;
            } else {
                v10 = *(ptr_u *)a2->f0x110_64;
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v5 = 0;
                } else {
                    v5 = ((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2);
                }
            }
            if (__builtin_expect(!!(a3->f0x30_8 != 3), 1)) {
                r15 = (void *)a3 + 48;
                goto L_b6;
            }
            v11 = a3->f0x9c_32;
            local_9d = v3;
            v12 = (struct s_140d1c240_2 *)sub_144fa1860(v11);
            if (__builtin_expect(!!((*(uint8_t *)(a2->f0x10_64 + 844) & 0x18) != 0), 0)) {
                if (local_9d == 0) {
                    if (v12 != NULL) {
                        if ((v12->f0x162c_8 & 4) != 0) {
                            return 1;
                        }
                    }
                } else if (v12 != NULL) {
                    if ((v12->f0x162c_8 & 8) != 0) {
                        return 1;
                    }
                }
            }
            local_98 = (uint64_t)&a3->f0x30_8;
            *(ptr_u *)&local_88[24] = v12;
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                v8 = (v5 & 0xffffffffffffff00) | 1;
                if (v9) {
                    v7 = v11;
                } else {
                    v13 = *(ptr_u *)a2->f0x110_64;
                    if (v13 == NULL || *(uint32_u *)(v13->f0x10_64 + 28) != 2) {
                        v7 = v11;
                    } else if ((uint8_t)sub_144ed25d0(v2) == 0) {
                        v7 = v11;
                    } else {
                        v14 = (struct s_140d1c240_37 *)sub_144fe4680(a3);
                        if (v14 == NULL) {
                            v7 = v11;
                            v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        } else {
                            if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                                return 0;
                            }
                            v7 = v11;
                            v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        }
                    }
                }
            } else {
                v7 = v11;
                v8 = 0;
            }
        }
        v15 = sub_144ef6280(v7);
        v16 = (struct s_140d1c240_34 *)sub_144f03110(v7);
        v17 = (struct s_140d1c240_2 *)sub_144da10f0(v7);
        *(uint32_u *)local_8c = v8;
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            if ((v17->f0x195_8 & 0x10) != 0) {
                v18 = v17->f0x188_32;
                if (__builtin_expect(!!(v18 < 1), 0)) {
                    v1 = (struct s_140d1c240_2 *)0xffffffff;
                    v17 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v1 != -1));
                    *(uint32_u *)local_9c = (uint32_t)(uint64_t)v17;
                } else {
                    v19 = 0;
                    for (;;) {
                        v20 = *(uint32_u *)((void *)v17 + (v19 << 2) + 288);
                        if ((v20 & 0xffff0000) == 0x1ac0000) {
                            v1 = (struct s_140d1c240_2 *)(uint64_t)v20;
                            break;
                        }
                        v19 = v19 + 1;
                        if ((uint64_t)v18 == v19) {
                            v1 = (struct s_140d1c240_2 *)0xffffffff;
                            break;
                        }
                    }
                    v17 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v1 != -1));
                    *(uint32_u *)local_9c = (uint32_t)(uint64_t)v17;
                }
            } else {
                *(uint32_u *)local_9c = 0;
            }
            if ((*(uint8_t *)(v15 + 62) & 0x40) != 0) {
                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
            } else if ((*(uint8_t *)(v15 + 202) & 0x40) != 0) {
                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
            } else {
                v17 = (struct s_140d1c240_2 *)sub_140c63b30(a3);
                v21 = (v17 == NULL) | *(uint8_t *)local_9c;
                if (v21 == 0) {
                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                    if ((void *)v17 != a1) {
                        a3 = v17;
                        v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        continue;
                    }
                    *(uint32_u *)local_9c = 0;
                    v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                } else {
                    v22 = v16->f0x50_32;
                    if (v22 == 0x1ffff) {
                        v17 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | v21);
                        v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                        r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                    } else {
                        v17 = *(ptr_u *)&g_14abb6918;
                        v23 = v22 & 0x1ffff;
                        v24 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v23 << 2));
                        if ((~v24 & v17->f0x30_32) != 0) {
                            v1 = (struct s_140d1c240_2 *)(uint64_t)v24;
                            r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                        } else {
                            v25 = v24 & 0x7fe0000;
                            if (v25 != (v22 & 0xfffe0000)) {
                                v1 = (struct s_140d1c240_2 *)(uint64_t)v25;
                                r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                            } else {
                                v1 = (struct s_140d1c240_2 *)v17->f0x0_64;
                                if (v1 == NULL) {
                                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                                } else {
                                    r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
                                    v17 = (void *)v1 + v23 * v17->f0x8_32;
                                    if ((void *)v17 != a1) {
                                        a3 = v17;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            *(uint32_u *)local_9c = 0;
            r15 = (struct s_140d1c240_2 *)((v8 & 0xffffffffffffff00) | local_9d);
        }
        v26 = (uint8_t)(uint64_t)r15 ^ 1;
        v27 = (v15 == 0) | v26;
        if (v27 == 0) {
            v28 = *(uint8_t *)(v15 + 145) & 1;
            local_9d = (uint8_t)(uint64_t)r15;
            if (v28 != 0 || (*(uint8_t *)(v15 + 285) & 1) != 0) {
                v12 = (struct s_140d1c240_2 *)sub_144e71070(a3->f0x9c_32);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return 1;
                }
            } else {
                v12 = (struct s_140d1c240_2 *)(((uint64_t)v17 & 0xffffffffffffff00) | v27);
            }
            if ((*(uint8_t *)(v15 + 130) & 0x10) != 0) {
                v29 = 1;
            } else {
                v29 = (*(uint8_t *)(v15 + 270) & 0x10) >> 4;
            }
            if ((*(uint8_t *)(v15 + 138) & 0x40) != 0) {
                v30 = 1;
            } else {
                v30 = (*(uint8_t *)(v15 + 278) & 0x40) >> 6;
            }
            if (v29 != 0) {
                if (v4) goto L_b50;
            } else {
                v31 = a2 != NULL;
                if (__builtin_expect(!!((v31 & v30) == 0), 0)) {
                    v12 = (struct s_140d1c240_2 *)(((uint64_t)v12 & 0xffffffffffffff00) | v31);
                    goto L_b50;
                }
            }
            r15 = (struct s_140d1c240_2 *)a2->f0x10_64;
            v32 = r15->f0x34c_32;
            *(uint32_u *)&local_88[20] = v32;
            v33 = ~v32;
            if ((v33 & 0x3000) == 0) {
                v12 = (struct s_140d1c240_2 *)(uint64_t)v33;
            } else {
                v34 = a1->f0x9c_32;
                *(ptr_u *)&local_88[32] = a1;
                v35 = (struct s_140d1c240_42 *)sub_1450e1520(v34);
                if (v35 == NULL) {
                    v36 = 0;
                } else {
                    v37 = (struct s_140d1c240_43 *)v35->f0x88_64;
                    if (__builtin_expect(!!(v37 == NULL), 0)) {
                        v36 = 0;
                    } else {
                        v38 = v37->f0x18_32;
                        if (v38 == 0x1ffff) {
                            v36 = 0;
                        } else {
                            v39 = *(ptr_u *)&g_14abbe2e8;
                            v40 = v38 & 0x1ffff;
                            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                            if ((~v41 & v39->f0x30_32) != 0) {
                                v1 = (struct s_140d1c240_2 *)(uint64_t)v41;
                                v36 = 0;
                            } else {
                                v42 = v41 & 0x7fe0000;
                                if (v42 != (v38 & 0xfffe0000)) {
                                    v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                    v36 = 0;
                                } else {
                                    v43 = (void *)v39->f0x0_64;
                                    if (v43 == NULL) {
                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                        v36 = 0;
                                    } else {
                                        v44 = (struct s_140d1c240_45 *)sub_144eaa5a0(*(uint32_u *)(v43 + v40 * v39->f0x8_32 + 156));
                                        if (((v44 == NULL) | *(uint8_t *)local_8c) == 0) {
                                            v45 = (struct s_140d1c240_46 *)v44->f0x18_64;
                                            if (v45 == NULL) {
                                                v46 = (struct s_140d1c240_48 *)v44->f0x28_64;
                                                if (__builtin_expect(!!(v46 == NULL), 0)) {
                                                    v47 = NULL;
                                                } else {
                                                    v47 = (struct s_140d1c240_46 *)v46->f0x28_64;
                                                }
                                                if (v47->f0x118_16 == 0) {
                                                    v48 = 0;
                                                    v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                                    v36 = v48 != 5;
                                                } else {
                                                    v49 = *(ptr_u *)v47->f0x110_64;
                                                    if (v49 != NULL) {
                                                        v50 = *(uint32_u *)(v49->f0x10_64 + 28);
                                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                                        v36 = v50 != 5;
                                                    } else {
                                                        v51 = 0;
                                                        v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                                        v36 = v51 != 5;
                                                    }
                                                }
                                            } else {
                                                v52 = *(uint32_u *)(v45->f0x10_64 + 28);
                                                v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                                v36 = v52 != 5;
                                            }
                                        } else {
                                            v1 = (struct s_140d1c240_2 *)(uint64_t)v42;
                                            v36 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)local_8c == 0) {
                    v53 = 0;
                    v54 = 0;
                } else {
                    v55 = (*(uint32_u *)&local_88[20] & 0x2000) | (r15->f0x350_32 & 0x8000);
                    v56 = r15->f0x348_32;
                    v53 = v55 == 0;
                    if ((v56 >> 16) & 1) {
                        v54 = 1;
                    } else {
                        v54 = (v56 >> 17) & 1;
                    }
                }
                if ((v29 & (v53 | v36)) != 0) {
                    v57 = 0;
                    break;
                }
                if ((v30 & (v36 | v54)) != 0) {
                    v57 = 0;
                    break;
                }
                v12 = NULL;
                a1 = *(ptr_u *)&local_88[32];
            }
        L_b50:
            if (*(int8_t *)(v15 + 152) < 0) {
                v58 = 1;
            } else {
                v58 = *(uint8_t *)(v15 + 292) >> 7;
            }
            r15 = (struct s_140d1c240_2 *)(((uint64_t)r15 & 0xffffffffffffff00) | local_9d);
            if (!v4 && v58 != 0) {
                v59 = (struct s_140d1c240_2 *)a2->f0x10_64;
                if ((v59->f0x366_8 & 8) != 0 && (v59->f0x363_8 & 0x10) == 0) {
                    return 0;
                }
            }
        }
        v60 = a3->f0x9c_32;
        v61 = (uint8_t)sub_144e238f0(v60);
        local_9d = v61;
        if ((((void *)a3 != a1) & (uint8_t)(uint64_t)r15 & v61) == 1) {
            v62 = (struct s_140d1c240_38 *)sub_144da6540(a1->f0x9c_32);
            if (v62 != NULL) {
                v63 = (struct s_140d1c240_39 *)v62->f0x1080_64;
                if (v63 != NULL && (v63->f0x19_8 & 0x10) != 0) {
                    return 0;
                }
            }
            v64 = (struct s_140d1c240_40 *)sub_144da6540(v60);
            if (v64 != NULL) {
                v65 = (struct s_140d1c240_41 *)v64->f0x1080_64;
                if (v65 != NULL && (v65->f0x19_8 & 0x10) != 0) {
                    return 0;
                }
            }
        }
        v66 = (struct s_140d1c240_35 *)sub_1452f71a0(v60);
        if (v66 != NULL && v66->f0x18_32 == 1) {
            sub_140f31190(&local_5c, a1);
            if (local_5c == v66->f0x1c_32) {
                return 0;
            }
        }
        v67 = *(ptr_u *)&local_88[24];
        if ((v26 | (v67 == NULL)) == 0 && (v67->f0xe4d_8 & 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(a3, 0xe4401c70) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(a3, 0x10b07abf) != 0) {
            return 0;
        }
        v68 = sub_144ef6280(a1->f0x9c_32);
        v12 = (struct s_140d1c240_2 *)sub_144fe0120(a1, a3, (uint8_t)(uint64_t)r15, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1);
        v5 = *(uint32_u *)local_8c;
        if ((uint8_t)(uint64_t)v12 != 0) {
            if (v68 != 0) {
                if ((*(uint8_t *)(v68 + 20) & 2) != 0 || (*(uint8_t *)(v68 + 160) & 2) != 0) {
                    if (v4) {
                        r15 = (struct s_140d1c240_2 *)local_98;
                        goto L_b7;
                    }
                    v12 = (struct s_140d1c240_2 *)a2->f0x10_64;
                    if ((v12->f0x34c_8 & 1) == 0) {
                        r15 = (struct s_140d1c240_2 *)local_98;
                        goto L_b6;
                    }
                }
            }
            if ((uint8_t)(uint64_t)r15 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)local_9c != 0), 0)) {
                    return 1;
                }
                if (!v4 && a2->f0x118_16 != 0) {
                    v69 = *(ptr_u *)a2->f0x110_64;
                    if (v69 != NULL) {
                        v70 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v69->f0x10_64 + 28) - 7 < 2);
                        return sub_143627eb0(a3->f0x9c_32, v70);
                    }
                }
                return sub_143627eb0(a3->f0x9c_32, 0);
            }
            if (local_9d == 0) {
                if (v4) {
                    return 0;
                }
                v71 = a2->f0x20_32;
                if (v71 == -1955384325 || v71 == 133987706) {
                    r15 = (struct s_140d1c240_2 *)local_98;
                    goto L_b6;
                }
                r15 = (struct s_140d1c240_2 *)local_98;
                if (v71 == 590729953) goto L_b6;
                if ((uint8_t)sub_140c75890((uint32_t)v71) != 0) goto L_b6;
                if (v71 > -544306710) {
                    if (v71 == -544306709 || v71 == -10959621 || v71 == 1936677264) goto L_b6;
                } else if (v71 == -842959696) goto L_b6;
                if (*(uint32_u *)(a2->f0x10_64 + 44) == 0x5c4c5883) goto L_b6;
                return 0;
            }
        }
        r15 = (struct s_140d1c240_2 *)local_98;
        if (a2 == NULL) goto L_b7;
    L_b6:
        v72 = (struct s_140d1c240_2 *)a2->f0x10_64;
        if (__builtin_expect(!!((v72->f0x362_8 & 0x20) != 0), 1)) {
            if (((uint8_t)v5 | (v72->f0x34a_8 >> 7)) != 0) goto L_b9;
            v5 = 0;
        }
    L_b7:
        if ((uint8_t)v5 == 0) {
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_140fb9530(a1, a3, local_88) != 0) {
                return 0;
            }
        }
    L_b9:
        v12 = (struct s_140d1c240_2 *)sub_144de6230(a3->f0x9c_32);
        if (v12 != NULL) {
            v73 = v12->f0x30_8;
            v74 = v73 != 3;
            if ((((void *)v12 == a1) | v74) == 0) {
                v75 = sub_144ed25d0(v12->f0x9c_32);
                if ((uint8_t)v75 == 0) {
                    a3 = v12;
                    v1 = (struct s_140d1c240_2 *)__clobbered_r8;
                    continue;
                }
            }
            v76 = r15->f0x0_8;
            if (__builtin_expect(!!(v76 != 4), 1)) {
                v77 = v76;
                goto L_b68;
            }
            if (__builtin_expect(!!(v73 != 2), 0)) {
                return 1;
            }
            v12 = (struct s_140d1c240_2 *)sub_140d1cc80(a1, v12, a2);
            if ((uint8_t)(uint64_t)v12 == 0) {
                return 0;
            }
        }
        v77 = r15->f0x0_8;
        goto L_b68;
    }
    return v57;
L_b68:
    if (__builtin_expect(!!(v77 != 2), 0)) {
        return 1;
    }
    v12 = (struct s_140d1c240_2 *)sub_140d1cc80(a1, a3, a2);
    if ((uint8_t)(uint64_t)v12 != 0) {
        return 1;
    }
    return 0;
}

void sub_140d1cb80(struct s_140d1cb80_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    struct s_140d1cb80_32 *v1;
    uint32_t v2, v3, v6, v9;
    uint64_t v4, v5, v8, v10;
    uint8_t v7;

    a1->f0x98_32 = a2;
    if (a2 != 0) {
        v1 = (struct s_140d1cb80_32 *)a1->f0x8_64;
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x18_64;
            v5 = v3 & a2;
            v6 = *(uint32_u *)(v4 + (v5 << 5));
            if (__builtin_expect(!!(((v6 == a2) | (v6 == 0)) != 0), 0)) {
                v7 = v6 != 0;
            } else {
                do {
                    v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
                    v8 = v5 << 5;
                    v9 = *(uint32_u *)(v4 + v8);
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != a2);
            }
            if (v7 != 0) {
                a1->f0x18_8 = 1;
                v10 = v4 + (v5 << 5) + 8;
                a1->f0xa4_8 = ((uint8_t)(v_fcmp_une32x4((uint128_t)a1->f0x9c_32, a3) | v_fcmp_une32x4((uint128_t)a1->f0xa0_32, a4)) | (a1->f0x78_64 != v10)) & 1;
                a1->f0x78_64 = v10;
                a1->f0x9c_32 = a3;
                a1->f0xa0_32 = a4;
                return;
            }
        }
    }
    a1->f0x78_64 = 0;
    a1->f0x9c_64 = 0x3f80000000000000;
    return;
}

int32_t sub_140d1cc80(struct s_140d1cc80_0 *a1, struct s_140d1cc80_1 *a2, struct s_140d1cc80_2 *a3)
{
    struct s_140d1cc80_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    struct s_140d1cc80_34 *v7;
    struct s_140d1cc80_35 *v8;

    v1 = (struct s_140d1cc80_32 *)sub_144eb3780(a2->f0x9c_32);
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        if (v1 != NULL && (v1->f0x18_32 & 0x100001) == 1) {
            return 0;
        }
    }
    v3 = sub_144e238f0(v2);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v3 == 0 || (*(uint8_t *)(a3->f0x10_64 + 840) & 0x10) == 0), 0)) {
        v4 = sub_140d1cd50(a1, a2->f0x9c_32, a3);
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    v5 = sub_1401e7170(a1, 0);
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = (struct s_140d1cc80_34 *)sub_144da6540(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_140d1cc80_35 *)v7->f0x1078_64;
        if (v8 != NULL && v8->f0x1a0_32 + v8->f0x1ac_32 != 0) {
            return v6;
        }
    }
    v4 = sub_140d1cd50(a1, a2->f0x9c_32, a3);
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}
