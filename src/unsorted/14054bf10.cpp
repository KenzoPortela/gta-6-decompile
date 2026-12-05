#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054bf10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038160.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140445800.h"
#include "unsorted/1405364e0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144db8180.h"
#include "unsorted/144ec4dc0.h"
#include "unsorted/144ff0730.h"
#include "unsorted/1451e4010.h"
#include "unsorted/14528a190.h"
#include "unsorted/1452f3810.h"
#include "unsorted/145312c70.h"
#include "unsorted/14546a680.h"
#include "unsorted/145647140.h"

struct class_1466236a0 *class_1466236a0::ctor_2(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v14, *v18, *v25, *v29, *v36, *v40, *v47, *v51, *v97, *v98, *v101;
    struct s_144ff0730_1 *v5;
    struct s_14054bf10_32 *v6;
    uint16_t v7, v13, v17, v24, v28, v35, v39, v46, v50, v58, v60, v62, v64, v68, v70, v72, v74, v78,
        v80, v82, v84, v88, v90, v92, v94;
    uint64_t v8, v9, v10, v15, v19, v20, v21, v22, v26, v30, v31, v32, v33, v37, v41, v42, v43, v44, v48,
        v52, v53, v54, v55, v59, v63, v65, v66, v69, v73, v75, v76, v79, v83, v85, v86, v89, v93, v95,
        v96, v99, v100;
    struct s_14054bf10_33 *v11, *v56;
    int32_t v12;
    struct s_14054bf10_34 *v16;
    struct s_14054bf10_35 *v23, *v67;
    struct s_14054bf10_36 *v27;
    struct s_14054bf10_37 *v34, *v77;
    struct s_14054bf10_38 *v38;
    struct s_14054bf10_39 *v45, *v87;
    struct s_14054bf10_40 *v49;
    uint32_t v57;
    struct s_14054bf10_41 *v61;
    struct s_14054bf10_42 *v71;
    struct s_14054bf10_43 *v81;
    struct s_14054bf10_44 *v91;
    struct class_1465a20b8 *v102;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    ((struct class_146623650 *)((struct class_146623650 *)this))->ctor_2();
    this->vt = ((struct class_1466236a0_vtbl *)((void *)&g_1466236a0));
    sub_1452f3810(((char *)((void *)this)) + 24);
    v1 = ((char *)((void *)this)) + 32;
    sub_144ec4dc0(((struct s_144ec4dc0_0 *)(v1)));
    sub_14546a680(((char *)((void *)this)) + 144);
    sub_145312c70(((char *)((void *)this)) + 176);
    v2 = *(ptr_u *)a2;
    v3 = ((char *)((void *)this)) + 160;
    *(ptr_u *)&local_58[8] = v3;
    sub_144db82a0(v2, v3);
    v4 = *(ptr_u *)a2;
    *(ptr_u *)local_58 = a2;
    sub_144da62a0(v4, ((char *)((void *)this)) + 168);
    v5 = (struct s_144ff0730_1 *)this->f0x10_64;
    if (v5 != NULL) {
        sub_144ff0730(((struct s_144ec4dc0_0 *)(v1)), v5);
        v6 = (struct s_14054bf10_32 *)this->f0xb0_64;
        if (v6 == NULL) {
            sub_14528a190(((struct s_144ec4dc0_0 *)(v1)), ((struct s_14003e7a0_35 *)(this->f0x10_64)));
        } else {
            v7 = v6->f0x38_16;
            *(ptr_u *)&local_58[16] = v1;
            __chkstk();
            v8 = (uint64_t)local_58 - ((uint32_t)(((uint64_t)v7 << 3) + 15) & 0xfffffff0);
            v9 = (uint64_t)v7 << 2;
            __chkstk();
            v10 = v8 - ((uint32_t)(v9 + 15) & 0xfffffff0);
            memcpy(((void *)(v10)), ((void *)(v6->f0x30_64)), v9);
            v11 = (struct s_14054bf10_33 *)this->f0x50_64;
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x8_16;
                if (v13 == 0) {
                    v12 = 0;
                } else {
                    v14 = (void *)v11->f0x0_64;
                    v15 = 0;
                    v12 = 0;
                    do {
                        v16 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                        if (v16 == NULL) goto continue_b10;
                        v17 = v16->f0x36_16;
                        if (v17 == 0) goto continue_b10;
                        v18 = (void *)v16->f0x8_64;
                        v19 = v12;
                        v20 = 0;
                        for (;;) {
                            v21 = v20 << 3;
                            *(uint64_u *)(v8 + (v19 << 3) + v21) = *(uint64_u *)(((char *)(v18)) + v21);
                            v22 = v20 + 1;
                            if (v17 != v22) {
                                v20 = v22;
                            } else {
                                break;
                            }
                        }
                        v12 = v19 + v20 + 1;
                    continue_b10:
                        v15 = v15 + 1;
                    } while (v15 != v13);
                }
            }
            v23 = (struct s_14054bf10_35 *)this->f0x58_64;
            if (v23 != NULL) {
                v24 = v23->f0x8_16;
                if (v24 != 0) {
                    v25 = (void *)v23->f0x0_64;
                    v26 = 0;
                    do {
                        v27 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
                        if (v27 == NULL) goto continue_b19;
                        v28 = v27->f0x36_16;
                        if (v28 == 0) goto continue_b19;
                        v29 = (void *)v27->f0x8_64;
                        v30 = v12;
                        v31 = 0;
                        for (;;) {
                            v32 = v31 << 3;
                            *(uint64_u *)(v8 + (v30 << 3) + v32) = *(uint64_u *)(((char *)(v29)) + v32);
                            v33 = v31 + 1;
                            if (v28 != v33) {
                                v31 = v33;
                            } else {
                                break;
                            }
                        }
                        v12 = v30 + v31 + 1;
                    continue_b19:
                        v26 = v26 + 1;
                    } while (v26 != v24);
                }
            }
            v34 = (struct s_14054bf10_37 *)this->f0x60_64;
            if (v34 != NULL) {
                v35 = v34->f0x8_16;
                if (v35 != 0) {
                    v36 = (void *)v34->f0x0_64;
                    v37 = 0;
                    do {
                        v38 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v36)) + (v37 << 3))));
                        if (v38 == NULL) goto continue_b28;
                        v39 = v38->f0x36_16;
                        if (v39 == 0) goto continue_b28;
                        v40 = (void *)v38->f0x8_64;
                        v41 = v12;
                        v42 = 0;
                        for (;;) {
                            v43 = v42 << 3;
                            *(uint64_u *)(v8 + (v41 << 3) + v43) = *(uint64_u *)(((char *)(v40)) + v43);
                            v44 = v42 + 1;
                            if (v39 != v44) {
                                v42 = v44;
                            } else {
                                break;
                            }
                        }
                        v12 = v41 + v42 + 1;
                    continue_b28:
                        v37 = v37 + 1;
                    } while (v37 != v35);
                }
            }
            v45 = (struct s_14054bf10_39 *)this->f0x68_64;
            if (v45 != NULL) {
                v46 = v45->f0x8_16;
                if (v46 != 0) {
                    v47 = (void *)v45->f0x0_64;
                    v48 = 0;
                    do {
                        v49 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v47)) + (v48 << 3))));
                        if (v49 == NULL) goto continue_b37;
                        v50 = v49->f0x36_16;
                        if (v50 == 0) goto continue_b37;
                        v51 = (void *)v49->f0x8_64;
                        v52 = v12;
                        v53 = 0;
                        for (;;) {
                            v54 = v53 << 3;
                            *(uint64_u *)(v8 + (v52 << 3) + v54) = *(uint64_u *)(((char *)(v51)) + v54);
                            v55 = v53 + 1;
                            if (v50 != v55) {
                                v53 = v55;
                            } else {
                                break;
                            }
                        }
                        v12 = v52 + v53 + 1;
                    continue_b37:
                        v48 = v48 + 1;
                    } while (v48 != v46);
                }
            }
            sub_14528a190(((struct s_144ec4dc0_0 *)(*(uint64_u *)&local_58[16])), ((struct s_14003e7a0_35 *)(this->f0x10_64)));
            if (v7 != 0) {
                v56 = (struct s_14054bf10_33 *)this->f0x50_64;
                if (v56 == NULL) {
                    v57 = 0;
                } else {
                    v58 = v56->f0x8_16;
                    if (v58 == 0) {
                        v57 = 0;
                    } else {
                        v59 = 0;
                        v60 = v58;
                        v57 = 0;
                        do {
                            v61 = ((struct s_140446940_37 *)(*(ptr_u *)(v56->f0x0_64 + (v59 << 3))));
                            if (v61 == NULL) goto continue_b52;
                            v62 = v61->f0x36_16;
                            if (v62 == 0) goto continue_b52;
                            v63 = 0;
                            v64 = v62;
                            do {
                                v65 = *(uint64_u *)(v61->f0x8_64 + (v63 << 3));
                                v66 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v8 + (v66 << 3)) == v65) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v57 << 2)) = *(uint32_u *)(v10 + (v66 << 2));
                                        v64 = v61->f0x36_16;
                                        break;
                                    }
                                    v66 = v66 + 1;
                                    if (v7 == v66) break;
                                }
                                v57 = v57 + 1;
                                v63 = v63 + 1;
                            } while (v63 < v64);
                            v60 = v56->f0x8_16;
                        continue_b52:
                            v59 = v59 + 1;
                        } while (v59 < v60);
                    }
                }
                v67 = (struct s_14054bf10_35 *)this->f0x58_64;
                if (v67 != NULL) {
                    v68 = v67->f0x8_16;
                    if (v68 != 0) {
                        v69 = 0;
                        v70 = v68;
                        do {
                            v71 = ((struct s_140446940_37 *)(*(ptr_u *)(v67->f0x0_64 + (v69 << 3))));
                            if (v71 == NULL) goto continue_b66;
                            v72 = v71->f0x36_16;
                            if (v72 == 0) goto continue_b66;
                            v73 = 0;
                            v74 = v72;
                            do {
                                v75 = *(uint64_u *)(v71->f0x8_64 + (v73 << 3));
                                v76 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v8 + (v76 << 3)) == v75) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v57 << 2)) = *(uint32_u *)(v10 + (v76 << 2));
                                        v74 = v71->f0x36_16;
                                        break;
                                    }
                                    v76 = v76 + 1;
                                    if (v7 == v76) break;
                                }
                                v57 = v57 + 1;
                                v73 = v73 + 1;
                            } while (v73 < v74);
                            v70 = v67->f0x8_16;
                        continue_b66:
                            v69 = v69 + 1;
                        } while (v69 < v70);
                    }
                }
                v77 = (struct s_14054bf10_37 *)this->f0x60_64;
                if (v77 != NULL) {
                    v78 = v77->f0x8_16;
                    if (v78 != 0) {
                        v79 = 0;
                        v80 = v78;
                        do {
                            v81 = ((struct s_140446940_37 *)(*(ptr_u *)(v77->f0x0_64 + (v79 << 3))));
                            if (v81 == NULL) goto continue_b80;
                            v82 = v81->f0x36_16;
                            if (v82 == 0) goto continue_b80;
                            v83 = 0;
                            v84 = v82;
                            do {
                                v85 = *(uint64_u *)(v81->f0x8_64 + (v83 << 3));
                                v86 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v8 + (v86 << 3)) == v85) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v57 << 2)) = *(uint32_u *)(v10 + (v86 << 2));
                                        v84 = v81->f0x36_16;
                                        break;
                                    }
                                    v86 = v86 + 1;
                                    if (v7 == v86) break;
                                }
                                v57 = v57 + 1;
                                v83 = v83 + 1;
                            } while (v83 < v84);
                            v80 = v77->f0x8_16;
                        continue_b80:
                            v79 = v79 + 1;
                        } while (v79 < v80);
                    }
                }
                v87 = (struct s_14054bf10_39 *)this->f0x68_64;
                if (v87 != NULL) {
                    v88 = v87->f0x8_16;
                    if (v88 != 0) {
                        v89 = 0;
                        v90 = v88;
                        do {
                            v91 = ((struct s_140446940_37 *)(*(ptr_u *)(v87->f0x0_64 + (v89 << 3))));
                            if (v91 == NULL) goto continue_b94;
                            v92 = v91->f0x36_16;
                            if (v92 == 0) goto continue_b94;
                            v93 = 0;
                            v94 = v92;
                            do {
                                v95 = *(uint64_u *)(v91->f0x8_64 + (v93 << 3));
                                v96 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(v8 + (v96 << 3)) == v95) {
                                        *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 48) + ((uint64_t)v57 << 2)) = *(uint32_u *)(v10 + (v96 << 2));
                                        v94 = v91->f0x36_16;
                                        break;
                                    }
                                    v96 = v96 + 1;
                                    if (v7 == v96) break;
                                }
                                v57 = v57 + 1;
                                v93 = v93 + 1;
                            } while (v93 < v94);
                            v90 = v87->f0x8_16;
                        continue_b94:
                            v89 = v89 + 1;
                        } while (v89 < v90);
                    }
                }
            }
        }
    }
    v97 = *(ptr_u *)local_58;
    v98 = *(ptr_u *)&local_58[8];
    if (this->f0x9c_16 == 0) {
        return this;
    }
    v99 = 0;
    v100 = 0;
    do {
        v101 = (void *)(*(uint64_u *)v98 + v99);
        if (*(uint64_u *)v101 == 0) goto continue_b102;
        sub_140038160(((void *)(*(uint64_u *)v97)), v101);
        v102 = ((struct class_1465a20b8 *)(*(ptr_u *)v101));
        if (v102 != NULL) {
            ((struct class_1465a20b8 *)(v102))->ctor(v97);
        }
    continue_b102:
        v100 = v100 + 1;
        v99 = v99 + 8;
    } while (v100 < this->f0x9c_16);
    return this;
}
