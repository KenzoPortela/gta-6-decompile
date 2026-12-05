#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a72420.h"
#include "unsorted/141810d40.h"
#include "unsorted/141a53340.h"
#include "unsorted/141bf4540.h"
#include "unsorted/141fd9bc0.h"
#include "unsorted/142970ad0.h"
#include "unsorted/142db3cc0.h"
#include "unsorted/1436003b0.h"
#include "unsorted/1446fb300.h"
#include "unsorted/144700300.h"
#include "unsorted/14471cff0.h"
#include "unsorted/144ae6e90.h"
#include "unsorted/144b38450.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1450af8d0.h"

void *sub_14044cb70(struct s_14044cb70_0 *a1)
{
    void *v1, *v15, *v16, *v18, *v25, *v37, *v44, *v55, *v62, *v77, *v86;
    uint32_t v2, v47, v49;
    uint64_t v3, v10, v11, v12, v14, v20, v21, v22, v24, v32, v33, v34, v36, v39, v40, v41, v43, v45,
        v46, v50, v51, v52, v54, v57, v58, v59, v61, v64, v65, v66, v67, v69, v70, v72, v73, v74, v76,
        v78, v79, v80, v82, v83, v85;
    struct s_14044cb70_32 *v4;
    struct s_140a71f30_1 *v5;
    uint8_t v6;
    bool v7, v8, v13, v17, v23, v29, v35, v42, v53, v60, v68, v75, v81, v84;
    struct s_14044cb70_35 *v9;
    struct s_14044cb70_38 *v19;
    struct s_144f02e30_0 *v26;
    struct s_14044cb70_34 *v27;
    struct s_14044cb70_36 *v28;
    uint16_t v30;
    struct s_14044cb70_40 *v31;
    struct s_14044cb70_41 *v38;
    struct s_14044cb70_43 *v48;
    struct s_14044cb70_42 *v56;
    struct s_14044cb70_37 *v63;
    struct s_14044cb70_39 *v71;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint8_t)sub_141fd9bc0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v2) != 0) {
        return ((void *)(sub_142db3cc0(a1, __noarg)));
    }
    v3 = sub_144ef6280(v2);
    v4 = (struct s_14044cb70_32 *)sub_144dd7540(v2);
    v5 = (struct s_140a71f30_1 *)sub_144dd7510(v2);
    v6 = *(uint8_t *)(sub_144e59150(v2) + 43);
    v7 = (v6 & 2) == 0;
    v8 = ((v7 | v6) & 1) == 0;
    if (!v8) {
        if ((uint8_t)sub_144e725b0(v2) != 0) {
            if ((uint8_t)sub_1436003b0(v2, 1) == 0) {
                v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v10 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v10 == 0x1fffe) {
                        __trap("bp");
                    }
                    v11 = (uint64_t)(uint32_t)v10 << 2;
                    v12 = v9->f0x20_64;
                    v13 = v10 == v12;
                    v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                    if (v10 != v12) {
                        v10 = v13 ? v10 : v12;
                    } else {
                        break;
                    }
                }
                v9->f0x10_32 = v9->f0x10_32 + 1;
                v14 = v9->f0x28_64 + v11;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                v15 = (void *)v9->f0x0_64;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v16);
                }
                ((struct class_1466d3810 *)((struct class_1466d3810 *)v16))->ctor(0);
                return v16;
            }
        }
    }
    if (v5 != NULL && (v4->f0x12_8 & 0x20) == 0) {
        return sub_140a71f30(a1, v5);
    }
    v17 = v4 == NULL;
    if (!v17 && !v7 && (v6 & 1) == 0 && (v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
        return class_146667590__vf4();
    }
    if (v8) {
        v18 = (void *)sub_14501ee50(a1);
        if (v18 != NULL) {
            return ((void *)(VCALL(v18, 139)(v18, 0)));
        }
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = v19->f0x20_64;
            v23 = v20 == v22;
            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
            if (v20 != v22) {
                v20 = v23 ? v20 : v22;
            } else {
                break;
            }
        }
        v19->f0x10_32 = v19->f0x10_32 + 1;
        v24 = v19->f0x28_64 + v21;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
        v25 = (void *)v19->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v16);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v16))->ctor(0);
        return v16;
    }
    v26 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v26 == NULL) {
        v27 = NULL;
    } else {
        v27 = (struct s_14044cb70_34 *)sub_144f02e30(v26, 0);
    }
    v28 = (struct s_14044cb70_36 *)sub_144e59150(v2);
    if ((uint32_t)sub_144e23950(v2) != 6) {
        v29 = v27 == NULL;
        if (!v29) {
            v30 = v28->f0x3c_32;
            if ((v30 >> 8) & 1 && (*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) != 0x180000) {
                v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v32 = v31->f0x20_64;
                for (;;) {
                    if ((uint32_t)v32 == 0x1fffe) {
                        __trap("bp");
                    }
                    v33 = (uint64_t)(uint32_t)v32 << 2;
                    v34 = v31->f0x20_64;
                    v35 = v32 == v34;
                    v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000) : v34;
                    if (v32 != v34) {
                        v32 = v35 ? v32 : v34;
                    } else {
                        break;
                    }
                }
                v31->f0x10_32 = v31->f0x10_32 + 1;
                v36 = v31->f0x28_64 + v33;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v31->f0x30_32;
                v37 = (void *)v31->f0x0_64;
                if (v37 == NULL) {
                    __trap("bp");
                }
                v16 = ((char *)(v37)) + v31->f0x8_32 * (uint32_t)v32;
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v16);
                }
                ((struct class_1466712d0 *)((struct class_1466712d0 *)v16))->ctor();
                return v16;
            }
            if ((v30 >> 9) & 1 && (*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) != 0x180000) {
                v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v39 = v38->f0x20_64;
                for (;;) {
                    if ((uint32_t)v39 == 0x1fffe) {
                        __trap("bp");
                    }
                    v40 = (uint64_t)(uint32_t)v39 << 2;
                    v41 = v38->f0x20_64;
                    v42 = v39 == v41;
                    v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000) : v41;
                    if (v39 != v41) {
                        v39 = v42 ? v39 : v41;
                    } else {
                        break;
                    }
                }
                v38->f0x10_32 = v38->f0x10_32 + 1;
                v43 = v38->f0x28_64 + v40;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
                v44 = (void *)v38->f0x0_64;
                if (v44 == NULL) {
                    __trap("bp");
                }
                v16 = ((char *)(v44)) + v38->f0x8_32 * (uint32_t)v39;
                if (v38->f0x18_64 != 0) {
                    sub_14004c030(v38, v16);
                }
                ((struct class_14666dac0 *)((struct class_14666dac0 *)v16))->ctor(0);
                return v16;
            }
        }
        if ((*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) == 0x180000) {
            if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 36) & 0x10) != 0 || (*(uint8_t *)(v3 + 176) & 0x10) != 0) goto L_14044cfd1;
            }
            v45 = sub_144eb3780(v2);
            if (v45 != 0) {
                if (sub_144eb37f0(((void *)(v45 + 64))) != 0) {
                    if (v17) goto L_14044cfd1;
                    if ((uint8_t)sub_1450b04f0(((struct s_1402ee3f0_37 *)(v4))) == 0) goto L_14044cfd1;
                }
            }
            v46 = ((uint64_t)(sub_140916320(v1, v27, 0)));
            if (!v29) {
                v47 = v27->f0xe80_32;
                if (sub_144f3a220(v47) != 0) {
                    if ((uint8_t)sub_144e23ca0(v47, v1) == 0) {
                        if (v46 == 0) {
                            v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v49 = v27->f0x1260_32;
                            v50 = v48->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v50 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v51 = (uint64_t)(uint32_t)v50 << 2;
                                v52 = v48->f0x20_64;
                                v53 = v50 == v52;
                                v48->f0x20_64 = v53 ? (*(uint32_u *)(v48->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000) : v52;
                                if (v50 != v52) {
                                    v50 = v53 ? v50 : v52;
                                } else {
                                    break;
                                }
                            }
                            v48->f0x10_32 = v48->f0x10_32 + 1;
                            v54 = v48->f0x28_64 + v51;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | v48->f0x30_32;
                            v55 = (void *)v48->f0x0_64;
                            if (v55 == NULL) {
                                __trap("bp");
                            }
                            v16 = ((char *)(v55)) + v48->f0x8_32 * (uint32_t)v50;
                            if (v48->f0x18_64 != 0) {
                                sub_14004c030(v48, v16);
                            }
                            ((struct class_1466d8180 *)((struct class_1466d8180 *)v16))->ctor(v27, sub_144f3a220(*(uint32_u *)((v29 ? (uint64_t)v27 : (uint64_t)v27 + 32) + 3680)), v49 - 1 < 5);
                            return v16;
                        }
                        v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v57 = v56->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v57 == 0x1fffe) {
                                __trap("bp");
                            }
                            v58 = (uint64_t)(uint32_t)v57 << 2;
                            v59 = v56->f0x20_64;
                            v60 = v57 == v59;
                            v56->f0x20_64 = v60 ? (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000) : v59;
                            if (v57 != v59) {
                                v57 = v60 ? v57 : v59;
                            } else {
                                break;
                            }
                        }
                        v56->f0x10_32 = v56->f0x10_32 + 1;
                        v61 = v56->f0x28_64 + v58;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | v56->f0x30_32;
                        v62 = (void *)v56->f0x0_64;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        v16 = ((char *)(v62)) + v56->f0x8_32 * (uint32_t)v57;
                        if (v56->f0x18_64 != 0) {
                            sub_14004c030(v56, v16);
                        }
                        ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v16))->ctor();
                        return v16;
                    }
                }
            }
            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v64 = v63->f0x20_64;
            for (;;) {
                if ((uint32_t)v64 == 0x1fffe) {
                    __trap("bp");
                }
                v65 = (uint32_t)v64;
                v66 = v65 << 2;
                v67 = v63->f0x20_64;
                v68 = v64 == v67;
                v63->f0x20_64 = v68 ? (*(uint32_u *)(v63->f0x28_64 + v66) & 0x1ffff) | (v64 & 0xffffffff00000000) : v67;
                if (v64 != v67) {
                    v64 = v68 ? v64 : v67;
                } else {
                    break;
                }
            }
            v63->f0x10_32 = v63->f0x10_32 + 1;
            v69 = v63->f0x28_64 + v66;
            *(uint32_u *)v69 = *(uint32_u *)v69 | v63->f0x30_32;
            goto L_b32;
        }
    L_14044cfd1:
        v70 = sub_144eb3780(v2);
        if (v70 != 0) {
            if (sub_144eb37f0(((void *)(v70 + 64))) != 0) {
                v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v72 = v71->f0x20_64;
                for (;;) {
                    if ((uint32_t)v72 == 0x1fffe) {
                        __trap("bp");
                    }
                    v73 = (uint64_t)(uint32_t)v72 << 2;
                    v74 = v71->f0x20_64;
                    v75 = v72 == v74;
                    v71->f0x20_64 = v75 ? (*(uint32_u *)(v71->f0x28_64 + v73) & 0x1ffff) | (v72 & 0xffffffff00000000) : v74;
                    if (v72 != v74) {
                        v72 = v75 ? v72 : v74;
                    } else {
                        break;
                    }
                }
                v71->f0x10_32 = v71->f0x10_32 + 1;
                v76 = v71->f0x28_64 + v73;
                *(uint32_u *)v76 = *(uint32_u *)v76 | v71->f0x30_32;
                v77 = (void *)v71->f0x0_64;
                if (v77 == NULL) {
                    __trap("bp");
                }
                v16 = ((char *)(v77)) + v71->f0x8_32 * (uint32_t)v72;
                if (v71->f0x18_64 != 0) {
                    sub_14004c030(v71, v16);
                }
                ((struct class_146666c90 *)((struct class_146666c90 *)v16))->ctor();
                return v16;
            }
        }
        if (v3 == 0) {
            return sub_142970ad0(((struct s_1400016d0_33 *)(v1)), 0);
        }
        if ((*(uint8_t *)(v3 + 22) & 0x20) == 0 && (*(uint8_t *)(v3 + 162) & 0x20) == 0) {
            return sub_142970ad0(((struct s_1400016d0_33 *)(v1)), 0);
        }
        v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v78 = v63->f0x20_64;
        for (;;) {
            if ((uint32_t)v78 == 0x1fffe) {
                __trap("bp");
            }
            v79 = (uint32_t)v78;
            v80 = v63->f0x20_64;
            v81 = v78 == v80;
            v63->f0x20_64 = v81 ? (*(uint32_u *)(v63->f0x28_64 + (v79 << 2)) & 0x1ffff) | (v78 & 0xffffffff00000000) : v80;
            if (v81) {
                v65 = v79;
                break;
            }
            v78 = v81 ? v78 : v80;
        }
    } else {
        v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v82 = v63->f0x20_64;
        for (;;) {
            if ((uint32_t)v82 == 0x1fffe) {
                __trap("bp");
            }
            v79 = (uint32_t)v82;
            v83 = v63->f0x20_64;
            v84 = v82 == v83;
            v63->f0x20_64 = v84 ? (*(uint32_u *)(v63->f0x28_64 + (v79 << 2)) & 0x1ffff) | (v82 & 0xffffffff00000000) : v83;
            if (v82 != v83) {
                v82 = v84 ? v82 : v83;
            } else {
                v65 = v79;
                break;
            }
        }
    }
    v63->f0x10_32 = v63->f0x10_32 + 1;
    v85 = v63->f0x28_64 + (v79 << 2);
    *(uint32_u *)v85 = *(uint32_u *)v85 | v63->f0x30_32;
L_b32:
    v86 = (void *)v63->f0x0_64;
    if (v86 == NULL) {
        __trap("bp");
    }
    v16 = ((char *)(v86)) + v63->f0x8_32 * (uint32_t)v65;
    if (v63->f0x18_64 != 0) {
        sub_14004c030(v63, v16);
    }
    ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v16))->ctor(0xffffffff, 0, 1, 1);
    return v16;
}
