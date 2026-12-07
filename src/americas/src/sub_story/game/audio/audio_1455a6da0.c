#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a6da0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_141f8bb40.h"
#include "americas/src/sub_story/game/physics/physics_142ba9ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455a6da0(struct s_1455a6da0_0 *a1, struct s_1455a6da0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v6, *v8, *v14, *v18, *v21, *v22, *v27, *v29, *v32, *v34, *v35, *v37, *v39, *v40, *v45,
        *v47, *v48, *v58, *v60, *v63, *v64, *v69, *v71, *v75, *v76, *v81, *v82, *v83, *v85, *v86, *v90,
        *v91;
    uint32_t v2, v11, v13, v15, v16, v17, v26, v28, v43, v44, v51, v52, v56, v57, v59, v68, v70, v73,
        v74, v77, v78, v79, v80, v88, v89;
    uint64_t v4, v5, v9, v19, v20, v23, v30, v31, v33, v38, v46, v61, v62, v65, v84, v87, v92;
    uint16_t v7, v53;
    bool v10, v36;
    struct s_1455a6da0_32 *v12, *v55, *v72;
    struct s_1455a6da0_40 *v24;
    struct s_1455a6da0_41 *v25;
    struct s_1455a6da0_36 *v41;
    struct s_1455a6da0_37 *v42;
    struct s_1455a6da0_33 *v49;
    struct s_1455a6da0_35 *v50;
    struct s_1455a6da0_34 *v54;
    struct s_1455a6da0_38 *v66;
    struct s_1455a6da0_39 *v67;
    uint16_t local_52;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = v3 + (v4 & 0xfffffffffffffffe);
            v7 = *(uint16_u *)v6;
            v4 = v7 >= (uint16_t)a3 ? v5 : ~v5 + v4;
            v3 = (void *)(v7 < (uint16_t)a3 ? (uint64_t)v6 + 2 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    v8 = v1 + ((uint64_t)v2 << 1);
    v9 = ((uint64_t)v3 - (uint64_t)v1) >> 1;
    if (__builtin_expect(!!(v3 != v8), 0)) {
        while (*(uint16_u *)v3 == (uint16_t)a3) {
            if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v9 << 3)) == (uint64_t)a2), 1)) {
                return;
            }
            v3 = v3 + 2;
            v9 = (uint32_t)v9 + 1;
            if (v3 == v8) {
                v3 = v8;
                break;
            }
        }
    }
    v10 = a2 == NULL;
    if (__builtin_expect(!!(!v10), 1)) {
        v11 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v12 = (struct s_1455a6da0_32 *)a2->f0x18_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        }
    }
    v14 = (void *)a1->f0x8_64;
    v15 = a1->f0x4_32;
    if (__builtin_expect(!!(v15 != (uint32_t)v9), 0)) {
        local_52 = a3;
        if (v15 == a1->f0x0_32) {
            v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
            if (v16 < 3) {
                v17 = v15;
                v18 = (void *)a1 + 16;
            } else {
                v18 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x4_32;
                v14 = (void *)a1->f0x8_64;
            }
            local_44 = v16;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v19 = (uint64_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = v18 + v20;
                    if (v21 != NULL) {
                        v22 = v14 + v20;
                        *(uint64_u *)v21 = *(uint64_u *)v22;
                        *(uint64_u *)v22 = 0;
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v14 + v23);
                    if (v24 == NULL) goto continue_b111;
                    v25 = (struct s_1455a6da0_41 *)v24->f0x18_64;
                    v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                    if (v26 == 1) {
                        v27 = (void *)v24->f0x0_64;
                        local_50 = (uint64_t)v14;
                        VTCALL(v27, 0)(v24, 1);
                    }
                    if (v25 == NULL) goto continue_b111;
                    v28 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                    if (v28 == 1) {
                        v29 = (void *)v25->f0x0_64;
                        local_50 = (uint64_t)v14;
                        VTCALL(v29, 0)(v25, 1);
                    }
                continue_b111:
                    v23 = v23 + 8;
                } while (v19 != v23);
                v14 = (void *)a1->f0x8_64;
            }
            if (__builtin_expect(!!(((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0), 1)) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v18;
            a1->f0x0_32 = v16;
            v30 = a1->f0x4_32;
            v14 = v18;
        } else {
            v30 = v15;
        }
        v31 = (uint64_t)(uint32_t)v9 << 3;
        v32 = v14 + v31;
        v33 = (uint64_t)(uint32_t)v30 << 3;
        v34 = v14 + v33;
        v35 = v34 - 8;
        v36 = v14 == NULL;
        if (v36 || v35 == v32) {
            if (!v36) {
                v37 = v14 + ((uint64_t)(uint32_t)(v30 - 1) << 3);
                *(uint64_u *)v34 = *(uint64_u *)v37;
                *(uint64_u *)v37 = 0;
            }
            if (__builtin_expect(!!(v35 != v32), 1)) {
                v38 = v33 - 8;
                do {
                    v39 = v14 + v38;
                    v40 = v39 - 8;
                    *(uint64_u *)v39 = *(uint64_u *)v40;
                    v41 = *(ptr_u *)v39;
                    *(uint64_u *)v40 = 0;
                    if (v41 == NULL) goto continue_b89;
                    v42 = (struct s_1455a6da0_37 *)v41->f0x18_64;
                    v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
                    if (v43 == 1) {
                        VCALL(v41, 0)(v41, 1);
                    }
                    if (v42 == NULL) goto continue_b89;
                    v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
                    if (v44 == 1) {
                        VCALL(v42, 0)(v42, 1);
                    }
                continue_b89:
                    v38 = v38 - 8;
                } while (v31 != v38);
                v30 = a1->f0x4_32;
            }
        } else {
            v45 = v14 + ((uint64_t)((uint32_t)v30 - 1) << 3);
            *(uint64_u *)v34 = *(uint64_u *)v45;
            *(uint64_u *)v45 = 0;
            v46 = v33 - 8;
            do {
                v47 = v14 + v46;
                v48 = v47 - 8;
                v49 = *(ptr_u *)v47;
                *(uint64_u *)v48 = 0;
                *(uint64_u *)v47 = *(uint64_u *)v48;
                if (v49 == NULL) goto continue_b26;
                v50 = (struct s_1455a6da0_35 *)v49->f0x18_64;
                v51 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
                if (v51 == 1) {
                    VCALL(v49, 0)(v49, 1);
                }
                if (v50 == NULL) goto continue_b26;
                v52 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
                if (v52 == 1) {
                    VCALL(v50, 0)(v50, 1);
                }
            continue_b26:
                v46 = v46 - 8;
            } while (v31 != v46);
            v30 = a1->f0x4_32;
        }
        v53 = a3;
        a1->f0x4_32 = (uint32_t)v30 + 1;
        v54 = *(ptr_u *)v32;
        *(ptr_u *)v32 = a2;
        if (v54 != NULL) {
            v55 = (struct s_1455a6da0_32 *)v54->f0x18_64;
            v56 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
            if (v56 == 1) {
                VCALL(v54, 0)(v54, 1);
            }
            if (v55 != NULL) {
                v57 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
                if (v57 == 1) {
                    v58 = (void *)v55->f0x0_64;
                    ((fn_t)*(uint64_u *)v58)(v55, 1);
                }
            }
        }
    } else {
        if (__builtin_expect(!!((uint32_t)v9 == a1->f0x0_32), 1)) {
            v59 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
            if (v59 < 3) {
                v60 = (void *)a1 + 16;
            } else {
                v60 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                v9 = a1->f0x4_32;
                v14 = (void *)a1->f0x8_64;
            }
            local_52 = a3;
            if (__builtin_expect(!!((uint32_t)v9 != 0), 0)) {
                v61 = (uint64_t)(uint32_t)v9 << 3;
                v62 = 0;
                do {
                    v63 = v60 + v62;
                    if (v63 != NULL) {
                        v64 = v14 + v62;
                        *(uint64_u *)v63 = *(uint64_u *)v64;
                        *(uint64_u *)v64 = 0;
                    }
                    v62 = v62 + 8;
                } while (v61 != v62);
                v65 = 0;
                do {
                    v66 = *(ptr_u *)(v14 + v65);
                    if (v66 == NULL) goto continue_b100;
                    v67 = (struct s_1455a6da0_39 *)v66->f0x18_64;
                    v68 = atomic_add32((uint64_t)&v66->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v68 == 1), 1)) {
                        v69 = (void *)v66->f0x0_64;
                        local_50 = (uint64_t)v14;
                        VTCALL(v69, 0)(v66, 1);
                    }
                    if (v67 == NULL) goto continue_b100;
                    v70 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
                    if (v70 == 1) {
                        v71 = (void *)v67->f0x0_64;
                        local_50 = (uint64_t)v14;
                        VTCALL(v71, 0)(v67, 1);
                    }
                continue_b100:
                    v65 = v65 + 8;
                } while (v61 != v65);
                v14 = (void *)a1->f0x8_64;
            }
            if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v60;
            a1->f0x0_32 = v59;
            v9 = a1->f0x4_32;
            v14 = v60;
            v53 = a3;
        } else {
            v53 = a3;
        }
        a1->f0x4_32 = v9 + 1;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            if (!v10) {
                v72 = (struct s_1455a6da0_32 *)a2->f0x18_64;
                v73 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
                if (v73 == 1) {
                    VCALL(a2, 0)(a2, 1);
                }
                if (v72 != NULL) {
                    v74 = atomic_add32((uint64_t)&v72->f0x10_32, 0xffffffff);
                    if (v74 == 1) {
                        v75 = (void *)v72->f0x0_64;
                        ((fn_t)*(uint64_u *)v75)(v72, 1);
                    }
                }
            }
        } else {
            *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v9 << 3)) = a2;
        }
    }
    v76 = (void *)a1->f0x28_64;
    v77 = a1->f0x24_32;
    v78 = a1->f0x20_32;
    if ((uint64_t)v76 + ((uint64_t)v77 << 1) != (uint64_t)v3) {
        if (__builtin_expect(!!(v77 == v78), 1)) {
            v79 = (v77 > 1 ? v77 >> 1 : 1) + v77;
            if (v79 < 9) {
                v80 = v77;
                v81 = (void *)a1 + 48;
            } else {
                v81 = (void *)sub_144d9c140(2, (uint64_t)v79 << 1);
                v80 = a1->f0x24_32;
            }
            if (v80 != 0) {
                v82 = (void *)a1->f0x28_64;
                if (__builtin_expect(!!(v80 == 8), 0)) {
                    *(uint128_u *)v81 = *(uint128_u *)v82;
                } else {
                    memcpy(v81, v82, (uint64_t)v80 << 1);
                }
            }
            v83 = (void *)a1->f0x28_64;
            if (((v83 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v83)) == 0) {
                sub_144d9c130(v83);
            }
            a1->f0x28_64 = (uint64_t)v81;
            a1->f0x20_32 = v79;
            v84 = a1->f0x24_32;
        } else {
            v81 = v76;
            v84 = v77;
        }
        v85 = v81 + (v84 << 1);
        v86 = v81 + (((uint64_t)v3 - (uint64_t)v76) & 0x1fffffffe);
        v87 = (uint64_t)v85 - (uint64_t)v86 - 2;
        *(uint16_u *)v85 = *(uint16_u *)(v81 + ((uint64_t)((uint32_t)v84 - 1) << 1));
        memmove(v85 - v87, v86, v87);
        a1->f0x24_32 = a1->f0x24_32 + 1;
    } else {
        if (v77 == v78) {
            v88 = (v77 > 1 ? v77 >> 1 : 1) + v77;
            if (v88 < 9) {
                v89 = v77;
                v76 = (void *)a1 + 48;
            } else {
                v76 = (void *)sub_144d9c140(2, (uint64_t)v88 << 1);
                v89 = a1->f0x24_32;
            }
            if (v89 != 0) {
                v90 = (void *)a1->f0x28_64;
                if (__builtin_expect(!!(v89 == 8), 0)) {
                    *(uint128_u *)v76 = *(uint128_u *)v90;
                } else {
                    memcpy(v76, v90, (uint64_t)v89 << 1);
                }
            }
            v91 = (void *)a1->f0x28_64;
            if (((v91 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v91)) == 0) {
                sub_144d9c130(v91);
            }
            a1->f0x28_64 = (uint64_t)v76;
            a1->f0x20_32 = v88;
            v92 = a1->f0x24_32;
        } else {
            v92 = v77;
        }
        v86 = v76 + (v92 << 1);
        a1->f0x24_32 = (uint32_t)v92 + 1;
    }
    *(uint16_u *)v86 = v53;
    return;
}
