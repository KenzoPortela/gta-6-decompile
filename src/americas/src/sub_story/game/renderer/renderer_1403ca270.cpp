#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145242ed0.h"
#include "americas/src/sub_story/game/task/ai_145242f00.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec0c0::vf2(struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    return sub_1403ca280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5);
}

uint64_t sub_1403ca280(struct s_1403ca280_0 *a1, struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v22, v23, v24, v29, v39, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57,
        v61, v62, v64, v66, v73, v76;
    struct s_1403ca280_32 *v3;
    uint8_t v4, v9;
    uint32_t v7, v8, v10, v12, v13, v14, v15, v16, v19, v20, v26, v27, v28, v30, v31, v32, v33, v34, v35,
        v37, v38, v40, v41, v44, v63, v65, v69, v71, v72;
    void *v11, *v17, *v21, *v25, *v36, *v42, *v43, *v54, *v55, *v56, *v58, *v59, *v60, *v67, *v74, *v75,
        *v77;
    uint128_t v18, v68, v70;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[20];

    v2 = a2->f0x0_64;
    v1 = a2->f0x20_32;
    v3 = (struct s_1403ca280_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab06a0)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1403ca280_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 816, 16);
        if (v3 != NULL) {
            ((struct class_1465e8730 *)((struct class_1465e8730 *)v3))->ctor(a2);
        }
    } else {
        ((struct class_1465e8730 *)((struct class_1465e8730 *)v3))->ctor(a2);
    }
    *(uint32_u *)local_8c = 2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v3->f0x20_64)), local_8c);
        if (((*(uint32_u *)local_8c != 1) | a4) == 0) {
            v3->f0x1c_32 = 3;
            sub_1403ca850(v3, 0);
        }
    } else if (a4 == 0 || (v3->f0x24a_8 & 4) != 0) {
        v4 = a5;
        v3->f0x1c_32 = 3;
        sub_1403ca850(v3, 0);
        v3->f0x3e_8 = v4;
    }
    sub_144e7cb80(v3, 0);
    local_a0 = v2;
    local_98 = v1;
    v5 = ((v2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = a1->f0x0_32;
        v11 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = v10 - 1;
            v15 = v8;
            for (;;) {
                v16 = v15 & v14;
                v17 = ((char *)(v11)) + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    local_b0 = (uint64_t)v11;
                    *(ptr_u *)&local_8c[12] = ((char *)(v17)) + 16;
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = *(ptr_u *)&local_8c[12];
                        *(uint32_u *)local_a8 = v20;
                        v22 = ctz32(v20);
                        v23 = local_a0;
                        v24 = local_98;
                        *(uint64_u *)&local_8c[4] = v22;
                        v25 = ((char *)(v21)) + v22 * 24;
                        if (__builtin_expect(!!((uint8_t)sub_144ea5ef0(*(uint64_u *)v25, *(uint32_u *)(((char *)(v25)) + 8), ((void *)(v23)), v24) != 0), 0)) {
                            v26 = v10 << 4;
                            v27 = (uint32_t)*(uint64_u *)&local_8c[4] | (v16 << 4);
                            if (v27 == v26) {
                                return v27;
                            }
                            v28 = v26 - 1;
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v29 & 0xf) + ((uint64_t)((uint32_t)v29 >> 4) * 400 + local_b0)))) {
                                    return 0;
                                }
                                if (v28 != (uint32_t)v29) {
                                    v29 = (uint32_t)(v29 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v30 = *(uint32_u *)local_a8;
                        v31 = (v30 - 1) & v30;
                        if (v31 == 0) {
                            v11 = (void *)local_b0;
                            break;
                        }
                        v20 = v31;
                    }
                }
                v32 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v32 != 0) break;
                v15 = v16 + 1;
            }
            v33 = a1->f0x4_32;
            if (v33 != v10 * 1392 / 100) {
                v34 = ctz32(v32);
                *(uint8_t *)(((char *)(v17)) + v34) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (v16 << 4) | v34;
                v36 = (void *)a1->f0x8_64;
                v37 = a1->f0x0_32 << 4;
                if (v35 == v37) {
                    v38 = v35;
                    v39 = local_a0;
                    v40 = local_98;
                } else {
                    v40 = local_98;
                    v39 = local_a0;
                    v38 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) break;
                        v41 = v38 + 1;
                        if (v37 == v41) {
                            v38 = v37;
                            break;
                        }
                        v38 = v41;
                    }
                }
                v42 = ((char *)(v36)) + (uint64_t)(v38 >> 4) * 400;
                v43 = ((char *)(v42)) + (uint64_t)(v38 & 0xf) * 24;
                *(uint64_u *)(((char *)(v43)) + 16) = v39;
                *(uint32_u *)(((char *)(v43)) + 24) = v40;
                *(ptr_u *)(((char *)(v43)) + 32) = v3;
                break;
            }
            v12 = v33;
            v13 = v10;
        }
        v44 = v12 << 1;
        local_b0 = (uint64_t)v11;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 >> 4) * 400;
        v52 = sub_144d9c140(16, v51);
        a1->f0x8_64 = v52;
        a1->f0x0_32 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
            v53 = v53 + 400;
        } while (v51 != v53);
        v54 = (void *)local_b0;
        if (v13 != 0) {
            *(ptr_u *)local_a8 = ((char *)(v54)) + (uint64_t)v13 * 400;
            v55 = v54;
            for (;;) {
                v56 = ((char *)(v54)) + 16;
                v57 = 0;
                do {
                    v58 = ((char *)(v54)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b35;
                    v59 = (void *)a1->f0x8_64;
                    v60 = ((char *)(v56)) + v57 * 24;
                    v61 = *(uint32_u *)(((char *)(v60)) + 8);
                    v62 = ((*(uint64_u *)v60 + 0x651e95c4d06fbfb1) ^ v61) * 0x9ddfea08eb382d69;
                    v63 = a1->f0x0_32 - 1;
                    v64 = ((v62 >> 47) ^ (v61 ^ v62)) * 0x9ddfea08eb382d69;
                    v65 = ((v64 >> 47) ^ v64) * 0x9ddfea08eb382d69;
                    v66 = (v65 >> 7) & v63;
                    v67 = ((char *)(v59)) + v66 * 400;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                    if (v69 == 0) {
                        for (;;) {
                            v66 = ((uint32_t)v66 + 1) & v63;
                            v67 = ((char *)(v59)) + v66 * 400;
                            v70 = *(uint128_t *)v67;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 != 0) {
                                v72 = v71;
                                break;
                            }
                        }
                    } else {
                        v72 = v69;
                    }
                    v73 = ctz32(v72);
                    *(uint8_t *)(((char *)(v67)) + v73) = (uint8_t)v65 & 0x7f;
                    v74 = ((char *)(v67)) + v73 * 24;
                    *(uint128_u *)(((char *)(v74)) + 16) = *(uint128_u *)v60;
                    v75 = ((char *)(v60)) + 16;
                    *(uint64_u *)v75 = 0;
                    v76 = *(uint64_u *)v75;
                    *(uint64_u *)(((char *)(v74)) + 32) = v76;
                    *(uint8_t *)v58 = 128;
                    v77 = *(ptr_u *)v75;
                    if (__builtin_expect(!!(v77 != NULL), 1)) {
                        VCALL(v77, 0)(v77, 1, v63, 0x2f149902f149903);
                        v55 = (void *)local_b0;
                    } else {
                        v55 = (void *)local_b0;
                    }
                continue_b35:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v54 = ((char *)(v54)) + 400;
                if ((uint64_t)v54 == *(uint64_u *)local_a8) {
                    v54 = v55;
                    break;
                }
            }
        }
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
    }
    return (uint64_t)v42;
}

void sub_1403ca850(struct s_1403ca850_0 *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    struct s_144debd70_0 *v6;
    uint32_t local_44;
    uint64_t local_40;

    if (a1->f0x1c_32 < 2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 12;
    local_44 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
            v2 = 0;
        } else {
            v3 = 0;
            v2 = 0;
            for (;;) {
                v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)sub_1401164a0(a1, v3, 1)))), 0, 32);
                v4 = v3 + 1;
                if (v4 < ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
    } else {
        v5 = sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x20_64)), 0x11ed98ff);
        sub_144debac0(&local_40, ((void *)(v5)));
        v6 = (struct s_144debd70_0 *)local_40;
        if (__builtin_expect(!!((uint8_t)sub_144debd70(v6) == 0), 0)) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, v5)   == 0), 1)) {
                v2 = 0;
            } else {
                v7 = 0;
                v2 = 0;
                for (;;) {
                    v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)sub_1401164a0(a1, v7, 0)))), 0, 32);
                    v8 = v7 + 1;
                    if (v8 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)) break;
                    v7 = v8;
                }
            }
        } else {
            sub_144debee0(((struct s_140014c20_0 *)(v6)), &local_44);
            v2 = local_44;
        }
    }
    a1->f0x3f_8 = a1->f0x3f_8 & 0xf7;
    sub_1403ca960(((struct s_1403ca990_0 *)(v1)), v2, sub_144eb7f90(((struct s_1403ca990_0 *)(v1))));
    return;
}

void sub_1403ca960(struct s_1403ca990_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_1403ca990(a1, 0, a2, a3, 0x3f800000);
    return;
}

void sub_1403ca990(struct s_1403ca990_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    a1->f0x10_32 = a2;
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 2) {
            return;
        }
        v2 = as_u32(a4);
    } else {
        v2 = v1;
        v1 = as_u32(a4);
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    return;
}

struct class_1465e8730 *class_1465e8730::ctor(struct s_1403ca280_1 *a2)
{
    void *v1, *v8, *v11, *v17, *v20, *v23, *v26, *v29, *v32, *v36, *v39, *v43, *v46, *v50, *v53, *v57,
        *v60, *v63, *v66, *v69, *v72, *v76, *v79, *v83, *v86, *v90, *v93, *v97, *v100, *v103, *v106, *v109,
        *v112, *v116, *v119, *v123, *v126, *v130, *v133, *v137, *v140, *v144, *v147;
    uint64_t v2, v7, v10, v12, v16, v19, v22, v25, v28, v31, v35, v38, v42, v45, v49, v52, v56, v59, v62,
        v65, v68, v71, v75, v78, v82, v85, v89, v92, v96, v99, v102, v105, v108, v111, v115, v118, v122,
        v125, v129, v132, v136, v139, v143, v146;
    struct s_1403ca9d0_33 *v3;
    uint8_t v4, v6, v13, v15, v34, v41, v47, v48, v55, v74, v81, v87, v88, v95, v114, v121, v127, v128,
        v135, v142;
    uint32_t v5, v9, v14, v18, v21, v24, v27, v30, v33, v37, v40, v44, v51, v54, v58, v61, v64, v67, v70,
        v73, v77, v80, v84, v91, v94, v98, v101, v104, v107, v110, v113, v117, v120, v124, v131, v134,
        v138, v141, v145;
    uint8_t local_30[16];

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(((struct s_145242f80_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e8730_vtbl *)((void *)&g_1465e8730));
    ((struct class_1465e86b0 *)((struct class_1465e86b0 *)v1))->ctor();
    this->f0x320_8 = this->f0x320_8 & 0xf8;
    sub_1403cb1c0(((struct class_1465e86b0 *)(v1)), ((struct s_1400525e0_35 *)(a2->f0x0_64)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 587) != 1), 1)) {
        return this;
    }
    ((void (*)(FD_ANYARGS))sub_140008c80)(a2->f0x0_64, local_30,   &v2);
    v3 = ((struct s_140072420_39 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = this->f0x320_8;
        v5 = (v2 & 0xffffffffffffff00) | v4;
        v6 = v4 & 4;
    } else {
        v7 = v3->f0x8_64;
        v8 = (void *)(v7 != 1 ? v7 + (uint64_t)v3 + 8 : 0);
        v9 = v3->f0x4_32 & 0x7fffffff;
        v10 = (uint64_t)v9 << 2;
        v11 = ((char *)(v8)) + v10;
        if (v9 == 0) {
            v10 = v9;
        } else {
            while (*(uint32_u *)v8 != 0x7219a0c5) {
                v12 = v10 - 4;
                if (v10 == 4) {
                    v10 = v12;
                    v8 = v11;
                    break;
                }
                v8 = ((char *)(v8)) + 4;
                v10 = v12;
            }
        }
        v13 = this->f0x320_8;
        v14 = v8 != v11 ? 4 : (uint32_t)(v13 & 4);
        v15 = v13 & 0xfb;
        this->f0x320_8 = v14 + ((v10 & 0xffffffffffffff00) | v15);
        v16 = v3->f0x8_64;
        v17 = (void *)(v16 != 1 ? v16 + (uint64_t)&v3->f0x8_64 : 0);
        v18 = v3->f0x4_32 & 0x7fffffff;
        v19 = (uint64_t)v18 << 2;
        v20 = ((char *)(v17)) + v19;
        if (v18 != 0) {
            while (*(uint32_u *)v17 != 0xda37237a) {
                if (v19 == 4) {
                    v17 = v20;
                    break;
                }
                v17 = ((char *)(v17)) + 4;
                v19 = v19 - 4;
            }
        }
        v21 = v17 != v20 ? 4 : v14;
        this->f0x320_8 = (uint8_t)v21 | v15;
        v22 = v3->f0x8_64;
        v23 = (void *)(v22 != 1 ? v22 + (uint64_t)&v3->f0x8_64 : 0);
        v24 = v3->f0x4_32 & 0x7fffffff;
        v25 = (uint64_t)v24 << 2;
        v26 = ((char *)(v23)) + v25;
        if (v24 != 0) {
            while (*(uint32_u *)v23 != 0xb6277e99) {
                if (v25 == 4) {
                    v23 = v26;
                    break;
                }
                v23 = ((char *)(v23)) + 4;
                v25 = v25 - 4;
            }
        }
        v27 = v23 != v26 ? 4 : v21;
        v28 = v3->f0x8_64;
        this->f0x320_8 = (uint8_t)v27 | v15;
        v29 = (void *)(v28 != 1 ? v28 + (uint64_t)&v3->f0x8_64 : 0);
        v30 = v3->f0x4_32 & 0x7fffffff;
        v31 = (uint64_t)v30 << 2;
        v32 = ((char *)(v29)) + v31;
        if (v30 != 0) {
            while (*(uint32_u *)v29 != 0x92c3d102) {
                if (v31 == 4) {
                    v29 = v32;
                    break;
                }
                v29 = ((char *)(v29)) + 4;
                v31 = v31 - 4;
            }
        }
        v33 = v29 != v32 ? 4 : v27;
        v34 = v15 | (uint8_t)v33;
        this->f0x320_8 = v34;
        v35 = v3->f0x8_64;
        v36 = (void *)(v35 != 1 ? v35 + (uint64_t)&v3->f0x8_64 : 0);
        v37 = v3->f0x4_32 & 0x7fffffff;
        v38 = (uint64_t)v37 << 2;
        v39 = ((char *)(v36)) + v38;
        if (v37 != 0) {
            while (*(uint32_u *)v36 != 0xa85e2766) {
                if (v38 == 4) {
                    v36 = v39;
                    break;
                }
                v36 = ((char *)(v36)) + 4;
                v38 = v38 - 4;
            }
        }
        v40 = v36 != v39 ? 4 : v33;
        v41 = v34 & 0xfb;
        v42 = v3->f0x8_64;
        this->f0x320_8 = (uint8_t)v40 | v41;
        v43 = (void *)(v42 != 1 ? v42 + (uint64_t)&v3->f0x8_64 : 0);
        v44 = v3->f0x4_32 & 0x7fffffff;
        v45 = (uint64_t)v44 << 2;
        v46 = ((char *)(v43)) + v45;
        if (v44 != 0) {
            while (*(uint32_u *)v43 != 0x9de73e3d) {
                if (v45 == 4) {
                    v43 = v46;
                    break;
                }
                v43 = ((char *)(v43)) + 4;
                v45 = v45 - 4;
            }
        }
        v47 = v43 != v46 ? 4 : v40;
        v48 = v41 | v47;
        this->f0x320_8 = v48;
        v49 = v3->f0x8_64;
        v50 = (void *)(v49 != 1 ? v49 + (uint64_t)&v3->f0x8_64 : 0);
        v51 = v3->f0x4_32 & 0x7fffffff;
        v52 = (uint64_t)v51 << 2;
        v53 = ((char *)(v50)) + v52;
        if (v51 != 0) {
            while (*(uint32_u *)v50 != 0x6524cb2b) {
                if (v52 == 4) {
                    v50 = v53;
                    break;
                }
                v50 = ((char *)(v50)) + 4;
                v52 = v52 - 4;
            }
        }
        v54 = v50 != v53 ? 4 : (uint32_t)(v47 & 4);
        v55 = v48 & 0xfb;
        this->f0x320_8 = v54 + ((v10 & 0xffffffffffffff00) | v55);
        v56 = v3->f0x8_64;
        v57 = (void *)(v56 != 1 ? v56 + (uint64_t)&v3->f0x8_64 : 0);
        v58 = v3->f0x4_32 & 0x7fffffff;
        v59 = (uint64_t)v58 << 2;
        v60 = ((char *)(v57)) + v59;
        if (v58 != 0) {
            while (*(uint32_u *)v57 != 0x6e5283e7) {
                if (v59 == 4) {
                    v57 = v60;
                    break;
                }
                v57 = ((char *)(v57)) + 4;
                v59 = v59 - 4;
            }
        }
        v61 = v57 != v60 ? 4 : v54;
        this->f0x320_8 = (uint8_t)v61 | v55;
        v62 = v3->f0x8_64;
        v63 = (void *)(v62 != 1 ? v62 + (uint64_t)&v3->f0x8_64 : 0);
        v64 = v3->f0x4_32 & 0x7fffffff;
        v65 = (uint64_t)v64 << 2;
        v66 = ((char *)(v63)) + v65;
        if (v64 != 0) {
            while (*(uint32_u *)v63 != 0xa7d3b001) {
                if (v65 == 4) {
                    v63 = v66;
                    break;
                }
                v63 = ((char *)(v63)) + 4;
                v65 = v65 - 4;
            }
        }
        v67 = v63 != v66 ? 4 : v61;
        this->f0x320_8 = (uint8_t)v67 | v55;
        v68 = v3->f0x8_64;
        v69 = (void *)(v68 != 1 ? v68 + (uint64_t)&v3->f0x8_64 : 0);
        v70 = v3->f0x4_32 & 0x7fffffff;
        v71 = (uint64_t)v70 << 2;
        v72 = ((char *)(v69)) + v71;
        if (v70 != 0) {
            while (*(uint32_u *)v69 != 0xdc60e002) {
                if (v71 == 4) {
                    v69 = v72;
                    break;
                }
                v69 = ((char *)(v69)) + 4;
                v71 = v71 - 4;
            }
        }
        v73 = v69 != v72 ? 4 : v67;
        v74 = v55 | (uint8_t)v73;
        this->f0x320_8 = v74;
        v75 = v3->f0x8_64;
        v76 = (void *)(v75 != 1 ? v75 + (uint64_t)&v3->f0x8_64 : 0);
        v77 = v3->f0x4_32 & 0x7fffffff;
        v78 = (uint64_t)v77 << 2;
        v79 = ((char *)(v76)) + v78;
        if (v77 != 0) {
            while (*(uint32_u *)v76 != 0xe277a548) {
                if (v78 == 4) {
                    v76 = v79;
                    break;
                }
                v76 = ((char *)(v76)) + 4;
                v78 = v78 - 4;
            }
        }
        v80 = v76 != v79 ? 4 : v73;
        v81 = v74 & 0xfb;
        this->f0x320_8 = (uint8_t)v80 | v81;
        v82 = v3->f0x8_64;
        v83 = (void *)(v82 != 1 ? v82 + (uint64_t)&v3->f0x8_64 : 0);
        v84 = v3->f0x4_32 & 0x7fffffff;
        v85 = (uint64_t)v84 << 2;
        v86 = ((char *)(v83)) + v85;
        if (v84 != 0) {
            while (*(uint32_u *)v83 != 0xd2d3cce8) {
                if (v85 == 4) {
                    v83 = v86;
                    break;
                }
                v83 = ((char *)(v83)) + 4;
                v85 = v85 - 4;
            }
        }
        v87 = v83 != v86 ? 4 : v80;
        v88 = v81 | v87;
        this->f0x320_8 = v88;
        v89 = v3->f0x8_64;
        v90 = (void *)(v89 != 1 ? v89 + (uint64_t)&v3->f0x8_64 : 0);
        v91 = v3->f0x4_32 & 0x7fffffff;
        v92 = (uint64_t)v91 << 2;
        v93 = ((char *)(v90)) + v92;
        if (v91 != 0) {
            while (*(uint32_u *)v90 != 0xccc079da) {
                if (v92 == 4) {
                    v90 = v93;
                    break;
                }
                v90 = ((char *)(v90)) + 4;
                v92 = v92 - 4;
            }
        }
        v94 = v90 != v93 ? 4 : (uint32_t)(v87 & 4);
        v95 = v88 & 0xfb;
        this->f0x320_8 = v94 + ((v10 & 0xffffffffffffff00) | v95);
        v96 = v3->f0x8_64;
        v97 = (void *)(v96 != 1 ? v96 + (uint64_t)&v3->f0x8_64 : 0);
        v98 = v3->f0x4_32 & 0x7fffffff;
        v99 = (uint64_t)v98 << 2;
        v100 = ((char *)(v97)) + v99;
        if (v98 != 0) {
            while (*(uint32_u *)v97 != 0xc11e297d) {
                if (v99 == 4) {
                    v97 = v100;
                    break;
                }
                v97 = ((char *)(v97)) + 4;
                v99 = v99 - 4;
            }
        }
        v101 = v97 != v100 ? 4 : v94;
        this->f0x320_8 = (uint8_t)v101 | v95;
        v102 = v3->f0x8_64;
        v103 = (void *)(v102 != 1 ? v102 + (uint64_t)&v3->f0x8_64 : 0);
        v104 = v3->f0x4_32 & 0x7fffffff;
        v105 = (uint64_t)v104 << 2;
        v106 = ((char *)(v103)) + v105;
        if (v104 != 0) {
            while (*(uint32_u *)v103 != 0x3c22d8c1) {
                if (v105 == 4) {
                    v103 = v106;
                    break;
                }
                v103 = ((char *)(v103)) + 4;
                v105 = v105 - 4;
            }
        }
        v107 = v103 != v106 ? 4 : v101;
        this->f0x320_8 = (uint8_t)v107 | v95;
        v108 = v3->f0x8_64;
        v109 = (void *)(v108 != 1 ? v108 + (uint64_t)&v3->f0x8_64 : 0);
        v110 = v3->f0x4_32 & 0x7fffffff;
        v111 = (uint64_t)v110 << 2;
        v112 = ((char *)(v109)) + v111;
        if (v110 != 0) {
            while (*(uint32_u *)v109 != 0x373715b1) {
                if (v111 == 4) {
                    v109 = v112;
                    break;
                }
                v109 = ((char *)(v109)) + 4;
                v111 = v111 - 4;
            }
        }
        v113 = v109 != v112 ? 4 : v107;
        v114 = v95 | (uint8_t)v113;
        this->f0x320_8 = v114;
        v115 = v3->f0x8_64;
        v116 = (void *)(v115 != 1 ? v115 + (uint64_t)&v3->f0x8_64 : 0);
        v117 = v3->f0x4_32 & 0x7fffffff;
        v118 = (uint64_t)v117 << 2;
        v119 = ((char *)(v116)) + v118;
        if (v117 != 0) {
            while (*(uint32_u *)v116 != 0x526c0553) {
                if (v118 == 4) {
                    v116 = v119;
                    break;
                }
                v116 = ((char *)(v116)) + 4;
                v118 = v118 - 4;
            }
        }
        v120 = v116 != v119 ? 4 : v113;
        v121 = v114 & 0xfb;
        this->f0x320_8 = (uint8_t)v120 | v121;
        v122 = v3->f0x8_64;
        v123 = (void *)(v122 != 1 ? v122 + (uint64_t)&v3->f0x8_64 : 0);
        v124 = v3->f0x4_32 & 0x7fffffff;
        v125 = (uint64_t)v124 << 2;
        v126 = ((char *)(v123)) + v125;
        if (v124 != 0) {
            while (*(uint32_u *)v123 != 0xe68ee588) {
                if (v125 == 4) {
                    v123 = v126;
                    break;
                }
                v123 = ((char *)(v123)) + 4;
                v125 = v125 - 4;
            }
        }
        v127 = v123 != v126 ? 4 : v120;
        v128 = v121 | v127;
        this->f0x320_8 = v128;
        v129 = v3->f0x8_64;
        v130 = (void *)(v129 != 1 ? v129 + (uint64_t)&v3->f0x8_64 : 0);
        v131 = v3->f0x4_32 & 0x7fffffff;
        v132 = (uint64_t)v131 << 2;
        v133 = ((char *)(v130)) + v132;
        if (v131 != 0) {
            while (*(uint32_u *)v130 != 0xabbfcba7) {
                if (v132 == 4) {
                    v130 = v133;
                    break;
                }
                v130 = ((char *)(v130)) + 4;
                v132 = v132 - 4;
            }
        }
        v134 = v130 != v133 ? 4 : (uint32_t)(v127 & 4);
        v135 = v128 & 0xfb;
        this->f0x320_8 = v134 + ((v10 & 0xffffffffffffff00) | v135);
        v136 = v3->f0x8_64;
        v137 = (void *)(v136 != 1 ? v136 + (uint64_t)&v3->f0x8_64 : 0);
        v138 = v3->f0x4_32 & 0x7fffffff;
        v139 = (uint64_t)v138 << 2;
        v140 = ((char *)(v137)) + v139;
        if (__builtin_expect(!!(v138 != 0), 1)) {
            while (*(uint32_u *)v137 != 0x55e50e59) {
                if (v139 == 4) {
                    v137 = v140;
                    break;
                }
                v137 = ((char *)(v137)) + 4;
                v139 = v139 - 4;
            }
        }
        v141 = v137 != v140 ? 4 : v134;
        v142 = v135 | (uint8_t)v141;
        v5 = (v10 & 0xffffffffffffff00) | v142;
        v143 = v3->f0x8_64;
        this->f0x320_8 = v142;
        v144 = (void *)(v143 != 1 ? (uint64_t)&v3->f0x8_64 + v143 : 0);
        v145 = v3->f0x4_32 & 0x7fffffff;
        v146 = (uint64_t)v145 << 2;
        v147 = ((char *)(v144)) + v146;
        if (v145 == 0) {
            v6 = v144 == v147 ? v141 : 4;
            this->f0x320_8 = ((uint8_t)v5 & 0xfb) | v6;
            return this;
        }
        do {
            if (*(uint32_u *)v144 == 0xd8826f04) {
                v6 = v144 == v147 ? v141 : 4;
                this->f0x320_8 = ((uint8_t)v5 & 0xfb) | v6;
                return this;
            }
            v144 = ((char *)(v144)) + 4;
            v146 = v146 - 4;
        } while (v146 != 0);
        v144 = v147;
        v6 = v144 == v147 ? v141 : 4;
    }
    this->f0x320_8 = ((uint8_t)v5 & 0xfb) | v6;
    return this;
}

struct class_1465e86b0 *class_1465e86b0::ctor()
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)this))->ctor();
    this->vt = ((struct class_1465e86b0_vtbl *)((void *)&g_1465e86b0));
    this->f0x60_64 = (uint64_t)this + 112;
    this->f0x50_64 = 1;
    return this;
}

void sub_1403cb1c0(struct s_1403cb1c0_0 *a1, struct s_144da64b0_0 *a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v13, *v15, *v16, *v17, *v19, *v20, *v21, *v26;
    uint32_t v2, v9, v10, v11, v23, v28;
    struct s_1403cb1c0_32 *v3;
    uint64_t v6, v12, v14, v18, v22, v24, v25, v27, v29, v30, v31, v33;
    struct class_1465ec340 *v32;
    uint8_t local_50[8];
    uint8_t local_48[12];

    if (__builtin_expect(!!((int32_t)sub_144debc60(a2) > 1), 0)) {
        if ((uint32_t)sub_144debc60(a2) != 0) {
            v1 = ((char *)((void *)a1)) + 8;
            v2 = 0;
            for (;;) {
                v3 = (struct s_1403cb1c0_32 *)sub_141d52fe0(((struct s_140003fc0_0 *)(v1)));
                *(ptr_u *)local_48 = a2;
                *(uint32_u *)&local_48[8] = v2;
                sub_1443929d0(local_50, local_48);
                v5 = *(ptr_u *)local_50;
                v4 = (void *)v3->f0x28_64;
                if (__builtin_expect(!!(v4 == v5), 1)) {
                    if (v5 != NULL) {
                        VCALL(v5, 0)(v5, 1);
                    }
                } else {
                    v3->f0x28_64 = (uint64_t)v5;
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
                v6 = sub_144f215a0(a2);
                if ((uint8_t)sub_144f84ae0(local_50, (uint32_t)v6) == 0) goto continue_b28;
                v7 = (void *)sub_1403cb4c0(*(uint32_u *)local_50);
                v8 = (void *)v3->f0x18_64;
                if (__builtin_expect(!!(v8 == v7), 0)) {
                    if (v7 == NULL) goto continue_b28;
                    v8 = v7;
                } else {
                    v3->f0x18_64 = (uint64_t)v7;
                    if (v8 == NULL) goto continue_b28;
                }
                VCALL(v8, 0)(v8, 1);
            continue_b28:
                v9 = v2 + 1;
                if (v9 < (uint32_t)sub_144debc60(a2)) {
                    v2 = v9;
                } else {
                    break;
                }
            }
        }
    } else {
        *(ptr_u *)local_48 = a2;
        *(uint32_u *)&local_48[8] = 0;
        v10 = a1->f0xc_32;
        if (__builtin_expect(!!(v10 == a1->f0x8_32), 0)) {
            v11 = v10 >> 1;
            ((void (*)(FD_ANYARGS))sub_144392590)(((char *)((void *)a1)) + 8, (v10 > 1 ? v11 : 1) + v10, v11);
            v12 = a1->f0xc_32;
        } else {
            v12 = v10;
        }
        v13 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v12 + 1;
        v14 = (uint64_t)(uint32_t)v12 * 48 + (uint64_t)v13;
        if (v13 != NULL) {
            *(v256_u *)(v14 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v14 = v256(0, 0, 0, 0);
        }
        sub_145242f00(local_50, local_48);
        v15 = (void *)(v14 + 40);
        v16 = *(ptr_u *)v15;
        v17 = *(ptr_u *)local_50;
        if (v16 != v17) {
            *(ptr_u *)v15 = v17;
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
        } else if (v17 != NULL) {
            VCALL(v17, 0)(v17, 1);
        }
        v18 = sub_144f215a0(a2);
        if ((uint8_t)sub_144f84ae0(local_50, (uint32_t)v18) != 0) {
            v19 = (void *)sub_1403cb4c0(*(uint32_u *)local_50);
            v20 = (void *)(v14 + 24);
            v21 = *(ptr_u *)v20;
            if (__builtin_expect(!!(v21 == v19), 0)) {
                v21 = v19;
            } else {
                *(ptr_u *)v20 = v19;
            }
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                VCALL(v21, 0)(v21, 1);
            }
        }
    }
    v22 = sub_144debc60(a2);
    v23 = a1->f0x54_32;
    if (__builtin_expect(!!(v23 >= (uint32_t)v22), 0)) {
        if (v23 > (uint32_t)v22) {
            v24 = (uint32_t)v22;
            v25 = (v24 << 5) + (v24 << 6);
            v26 = (void *)(a1->f0x60_64 + v25);
            v27 = ((uint64_t)v23 << 5) + ((uint64_t)v23 << 6) - v25;
            do {
                VCALL(v26, 1)(v26, 0);
                v22 = (uint32_t)v22;
                v26 = ((char *)(v26)) + 96;
                v27 = v27 - 96;
            } while (v27 != 0);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x50_32 < (uint32_t)v22), 0)) {
            sub_144393cc0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)v22);
            v28 = a1->f0x54_32;
            v22 = (uint32_t)v22;
        } else {
            v28 = v23;
        }
        if (v28 == (uint32_t)v22) {
            a1->f0x54_32 = v22;
            return;
        }
        v29 = v28;
        v30 = (uint32_t)v22;
        v31 = (v29 << 5) + (v29 << 6);
        v32 = (struct class_1465ec340 *)(a1->f0x60_64 + v31);
        v33 = (v30 << 5) + (v30 << 6) - v31;
        do {
            if (v32 != NULL) {
                v32->f0x8_64 = 0;
                v32->vt = ((struct class_1465ec340_vtbl *)((void *)&g_1465ec340));
                *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v32)) + 28) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v32)) + 64) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v32)) + 72) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v32)) + 80) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v32)) + 88) = 0x7f7fffff7f7fffff;
            }
            v32 = ((struct class_1465ec340 *)(((char *)((void *)v32)) + 96));
            v33 = v33 - 96;
        } while (v33 != 0);
    }
    a1->f0x54_32 = v22;
    return;
}
