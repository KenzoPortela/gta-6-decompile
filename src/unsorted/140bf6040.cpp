#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bf6040.h"
#include "unsorted/140001000.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140087040.h"
#include "unsorted/14019ae30.h"
#include "unsorted/140293fd0.h"
#include "unsorted/140930510.h"
#include "unsorted/1409305d0.h"
#include "unsorted/1411a1c30.h"
#include "unsorted/14405dd00.h"
#include "unsorted/14405ded0.h"
#include "unsorted/144f83300.h"
#include "unsorted/144f836d0.h"
#include "unsorted/145161050.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140bf6040(struct s_140bf6040_0 *a1, void *a2, void *a3)
{
    return sub_140bf6060(a2, a1, a3, ((void *)(a1->f0x8_64)));
}

int8_t sub_140bf6060(void *a1, struct s_140bf6060_1 *a2, void *a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint8_t local_58[49];

    if (a1 == a3) {
        v1 = 1;
    } else {
        v2 = (void *)a2->f0x8_64;
        if (*(uint8_t *)(((char *)(v2)) + 28) != *(uint8_t *)(((char *)(a4)) + 28) || *(uint8_t *)(((char *)(v2)) + 29) != *(uint8_t *)(((char *)(a4)) + 29)) {
            v1 = 0;
        } else {
            ((struct class_1465a0110 *)((struct class_1465a0110 *)local_58))->ctor();
            sub_140bf61c0(((struct class_1465a0110 *)(local_58)), a1, a3, a2);
            v1 = *(uint8_t *)&local_58[48];
        }
    }
    return v1;
}

struct class_1465a0110 *class_1465a0110::ctor()
{
    ((struct class_14659f150 *)((struct class_14659f150 *)this))->ctor();
    this->vt = ((struct class_1465a0110_vtbl *)((void *)&g_1465a0110));
    this->f0x30_8 = 1;
    return this;
}

struct class_14659f150 *class_14659f150::ctor()
{
    this->vt = ((struct class_14659f150_vtbl *)((void *)&g_14659f150));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_16 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x2c_16 = 0;
    this->f0x20_16 = 0xffff;
    this->f0x24_64 = 0x1ffffffffff;
    return this;
}

uint64_t sub_140bf61c0(struct class_1465a0110 *a1, void *a2, void *a3, struct s_140bf61c0_3 *a4)
{
    struct s_140bf61c0_34 *v1, *v2, *v58, *v121;
    uint8_t v3, v21, v52, v100, v109, v120, v177;
    void *v4, *v62, *v63, *v74, *v75, *v85, *v88, *v92, *v93, *v112, *v115, *v122, *v123, *v127, *v131,
        *v132, *v178, *v179, *v183, *v184;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v57, v59, v60, v61, v65, v66, v68, v69, v70,
        v71, v72, v73, v77, v78, v80, v81, v82, v83, v84, v86, v90, v91, v94, v95, v96, v97, v98, v101,
        v102, v103, v105, v107, v108, v110, v111, v113, v114, v116, v117, v124, v125, v126, v128, v129,
        v130, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v180, v181, v182, v185,
        v186, v187, v188, v189;
    bool v53, v56, v64, v67, v76, v79, v87, v89;
    uint32_t v99, v118, v119, v176;
    int32_t v104;
    int64_t v106;
    uint8_t local_359;
    uint64_t local_358;
    uint8_t local_350[8];
    uint64_t local_348;
    uint8_t local_340[8];
    uint8_t local_338[8];
    uint8_t local_330[8];
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[16];
    uint8_t local_280[16];
    uint8_t local_1f0[16];
    uint8_t local_160[16];
    uint8_t local_d0[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_140bf61c0_34 *)a4->f0x8_64;
    if ((v1->f0x20_16 & a1->f0x20_16) == 0) {
        return (uint64_t)v1;
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    v2 = (struct s_140bf61c0_34 *)a4->f0x8_64;
    v3 = v2->f0x1c_8;
    if (v3 > 40) {
        v4 = ((char *)((void *)a1)) + 8;
        v1 = (struct s_140bf61c0_34 *)(uint64_t)v3;
        *(uint128_u *)v4 = 0;
        return (uint64_t)v1;
    }
    v1 = ((struct s_14004bc60_32 *)(((char *)((void *)g_1467623e0)) + *(int32_u *)(g_1467623e0 + ((uint64_t)v3 << 2))));
    switch ((uint64_t)v3) {
    case 0:
        v5 = ((uint64_t)(sub_14405e070(v2, a3)));
        v6 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf30(a1, v6, v5);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 1:
        v7 = ((uint64_t)(sub_14405e070(v2, a3)));
        v8 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf31(a1, v8, v7);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 2:
        v9 = ((uint64_t)(sub_14405e070(v2, a3)));
        v10 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf32(a1, v10, v9);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 3:
        v11 = ((uint64_t)(sub_14405e070(v2, a3)));
        v12 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf33(a1, v12, v11);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 4:
        v13 = ((uint64_t)(sub_14405e070(v2, a3)));
        v14 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf34(a1, v14, v13);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 5:
        v15 = ((uint64_t)(sub_14405e070(v2, a3)));
        v16 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf36(a1, v16, v15);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 6:
        v17 = ((uint64_t)(sub_14405e070(v2, a3)));
        v18 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf38(a1, v18, v17);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 7:
        v19 = ((uint64_t)(sub_14405e070(v2, a3)));
        v20 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf39(a1, v20, v19);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 8: case 9: case 10:
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 11:
        v21 = v2->f0x1d_8;
        if (v21 > 15) {
            v4 = ((char *)((void *)a1)) + 8;
            v1 = (struct s_140bf61c0_34 *)(uint64_t)v21;
            *(uint128_u *)v4 = 0;
            return (uint64_t)v1;
        }
        switch ((uint64_t)v21) {
        case 0:
            v22 = ((uint64_t)(sub_14405e070(v2, a3)));
            v23 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf57(a1, v23, v22);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 1:
            v24 = ((uint64_t)(sub_14405e070(v2, a3)));
            v25 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf58(a1, v25, v24);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 2:
            v26 = ((uint64_t)(sub_14405e070(v2, a3)));
            v27 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf59(a1, v27, v26);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 3:
            v28 = ((uint64_t)(sub_14405e070(v2, a3)));
            v29 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf60(a1, v29, v28);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 4:
            v30 = ((uint64_t)(sub_14405e070(v2, a3)));
            v31 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf69(a1, v31, v30);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 5:
            v32 = ((uint64_t)(sub_14405e070(v2, a3)));
            v33 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf70(a1, v33, v32);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 6:
            v34 = ((uint64_t)(sub_14405e070(v2, a3)));
            v35 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf71(a1, v35, v34);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 7: case 9:
            v36 = ((uint64_t)(sub_14405e070(v2, a3)));
            v37 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf62(a1, v37, v36);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 8:
            v38 = ((uint64_t)(sub_14405e070(v2, a3)));
            v39 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf61(a1, v39, v38);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 10:
            v40 = ((uint64_t)(sub_14405e070(v2, a3)));
            v41 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf63(a1, v41, v40);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 11:
            v42 = ((uint64_t)(sub_14405e070(v2, a3)));
            v43 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf66(a1, v43, v42);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 12:
            v44 = ((uint64_t)(sub_14405e070(v2, a3)));
            v45 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf68(a1, v45, v44);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 13:
            v46 = ((uint64_t)(sub_14405e070(v2, a3)));
            v47 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf64(a1, v47, v46);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 14:
            v48 = ((uint64_t)(sub_14405e070(v2, a3)));
            v49 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf65(a1, v49, v48);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        case 15:
            v50 = ((uint64_t)(sub_14405e070(v2, a3)));
            v51 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf67(a1, v51, v50);
            v4 = ((char *)((void *)a1)) + 8;
            break;
        default:
            __unreachable();
        }
        break;
    case 12:
        v52 = v2->f0x1d_8;
        if (v52 > 6) {
            v4 = ((char *)((void *)a1)) + 8;
            v1 = (struct s_140bf61c0_34 *)(uint64_t)v52;
            *(uint128_u *)v4 = 0;
            return (uint64_t)v1;
        }
        switch ((uint64_t)v52) {
        case 0:
            v53 = a2 == NULL;
            if (v53) {
                v54 = 0;
                v55 = 0;
            } else {
                v54 = sub_144f836d0(v2, a2);
                ((void * (*)(FD_ANYARGS))sub_14019ae30)(v2, v54,   &v55);
            }
            v56 = a3 == NULL;
            if (v56) {
                v57 = 0;
            } else {
                v58 = (struct s_140bf61c0_34 *)a4->f0x8_64;
                v57 = sub_144f836d0(v58, a3);
                ((void * (*)(FD_ANYARGS))sub_14019ae30)(v58, v57,   &v55);
            }
            v59 = a1->vt->vf5(a1, v54, v57);
            if (!v56 && !v53 && (uint8_t)v59 != 0) {
                a1->vt->vf1(a1, v54, v57, v55);
            }
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf6(a1, v54, v57, a4);
            break;
        case 1: case 2: case 5:
            v60 = ((uint64_t)(sub_14405e070(v2, a3)));
            v61 = ((uint64_t)(sub_14405e070(v2, a2)));
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf23(a1, v61, v60);
            v4 = ((char *)((void *)a1)) + 8;
            *(uint128_u *)v4 = 0;
            return (uint64_t)v1;
        case 3: case 4:
            v62 = (void *)sub_14405e070(v2, a2);
            v63 = (void *)sub_14405e070(v2, a3);
            v64 = v62 == NULL;
            if (v64) {
                v65 = 0;
            } else {
                v66 = *(uint64_u *)v62;
                if (v66 == 0) {
                    v65 = 0;
                } else {
                    v65 = ((uint64_t)(sub_14019ae30(v2, ((void *)(v66)))));
                }
            }
            v67 = v63 == NULL;
            if (v67) {
                v68 = 0;
                v69 = v65;
            } else {
                v70 = *(uint64_u *)v63;
                if (v70 == 0) {
                    v68 = 0;
                    v69 = v65;
                } else {
                    v68 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a4->f0x8_64)), ((void *)(v70)))));
                    v69 = v68;
                }
            }
            v71 = a1->vt->vf7(a1, v62, v63);
            if (!v64 && v65 == v68 && (uint8_t)v71 != 0) {
                v72 = *(uint64_u *)v62;
                if (((v72 == 0) | v67) == 0) {
                    v73 = *(uint64_u *)v63;
                    if (v73 != 0) {
                        a1->vt->vf1(a1, v72, v73, v69);
                    }
                }
            }
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf8(a1, v62, v63, a4);
            break;
        case 6:
            v74 = (void *)sub_14405e070(v2, a2);
            v75 = (void *)sub_14405e070(v2, a3);
            v76 = v74 == NULL;
            if (v76) {
                v77 = 0;
            } else {
                v78 = *(uint64_u *)v74;
                if (v78 != 1) {
                    v77 = ((uint64_t)(sub_14019ae30(v2, ((char *)(v74)) + v78)));
                } else {
                    v77 = 0;
                }
            }
            v79 = v75 == NULL;
            if (v79) {
                v80 = 0;
                v81 = v77;
            } else {
                v82 = *(uint64_u *)v75;
                if (v82 != 1) {
                    v80 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a4->f0x8_64)), ((char *)(v75)) + v82)));
                    v81 = v80;
                } else {
                    v80 = 0;
                    v81 = v77;
                }
            }
            v83 = a1->vt->vf9(a1, v74, v75);
            if (!v76 && v77 == v80 && (uint8_t)v83 != 0) {
                v84 = *(uint64_u *)v74;
                v85 = (void *)(v84 != 1 ? (uint64_t)v74 + v84 : 0);
                if (((v85 == NULL) | v79) == 0) {
                    v86 = *(uint64_u *)v75;
                    if (v86 != 1) {
                        a1->vt->vf1(a1, v85, ((char *)(v75)) + v86, v81);
                    }
                }
            }
            v1 = (struct s_140bf61c0_34 *)a1->vt->vf10(a1, v74, v75, a4);
            break;
        default:
            __unreachable();
        }
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 13:
        *(uint64_u *)local_280 = 0;
        *(uint64_u *)local_1f0 = 0;
        *(uint64_u *)local_310 = 0;
        *(uint64_u *)local_160 = 0;
        if (v2->f0x1d_8 == 9) {
            v4 = ((char *)((void *)a1)) + 8;
            v1 = NULL;
            *(uint128_u *)v4 = 0;
            return (uint64_t)v1;
        }
        v87 = a2 == NULL;
        if (v87) {
            v88 = NULL;
        } else {
            sub_140293fd0(a4, a2, local_280, local_310);
            v88 = ((char *)(a2)) + *(uint64_u *)(a4->f0x8_64 + 16);
        }
        v89 = a3 == NULL;
        if (v89) {
            v90 = 0;
            v91 = 0;
            v92 = NULL;
        } else {
            sub_140293fd0(a4, a3, local_1f0, local_160);
            v90 = *(uint64_u *)local_1f0;
            v91 = *(uint64_u *)local_160;
            v92 = ((char *)(a3)) + *(uint64_u *)(a4->f0x8_64 + 16);
        }
        v93 = (void *)(uint64_t)a1->vt;
        v94 = *(uint64_u *)local_310;
        v95 = *(uint64_u *)local_280;
        local_358 = v90;
        *(uint64_u *)local_350 = v95;
        *(uint64_u *)local_340 = v94;
        v96 = ((struct class_1465a0110_vtbl *)v93)->vf17(a1, v88, v95, v94, v92, v90, v91, a4);
        v97 = a1->f0x18_64;
        if (v89 || v87 || (uint8_t)v96 == 0) {
            v98 = local_358;
            v4 = ((char *)((void *)a1)) + 8;
        } else {
            v99 = *(uint8_t *)(*(uint64_u *)(a4->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v99 >> 5) << 2) + 36) >> (v99 & 0x1f)) & 1) {
                local_320 = (uint64_t)v92;
                local_328 = v97;
                local_318 = (uint64_t)v88;
                local_348 = (uint64_t)&a1->f0x8_64;
                sub_140293fd0(a4, a2, local_280, local_310);
                sub_140293fd0(a4, a3, local_1f0, local_160);
                v100 = a1->f0x2c_8;
                a1->f0x2c_8 = 0;
                v101 = *(uint64_u *)local_310;
                v102 = *(uint64_u *)local_160;
                local_359 = v100;
                v103 = *(uint64_u *)local_280;
                *(uint64_u *)local_330 = v102;
                *(uint64_u *)local_340 = v101;
                v98 = *(uint64_u *)local_1f0;
                *(uint64_u *)local_350 = v103;
                v104 = v101 > v102 ? v101 : v102;
                if (v104 >= 1) {
                    v105 = *(int32_u *)local_330;
                    local_358 = *(int32_u *)local_340;
                    *(uint64_u *)local_338 = v105;
                    v106 = 0;
                    for (;;) {
                        if (v106 >= (int64_t)local_358) {
                            v107 = 0;
                        } else {
                            ((void * (*)(FD_ANYARGS))sub_1451612c0)(a4->f0x8_64, *(uint64_u *)local_350, v106,   &v107);
                        }
                        if (v106 >= *(int64_u *)local_338) {
                            v108 = 0;
                        } else {
                            ((void * (*)(FD_ANYARGS))sub_1451612c0)(a4->f0x8_64, v98, v106,   &v108);
                        }
                        a1->vt->vf2(a1, v107, v108, a4->f0x10_64);
                        if (a1->f0x2c_8 != 0 || a1->f0x2d_8 != 0) break;
                        if ((uint64_t)((uint32_t)v104 & 0x7fffffff) - 1 != (uint64_t)v106) {
                            v106 = v106 + 1;
                        } else {
                            break;
                        }
                    }
                }
                v4 = (void *)local_348;
                v88 = (void *)local_318;
                v92 = (void *)local_320;
                v91 = *(uint64_u *)local_330;
                v97 = local_328;
                a1->f0x2c_8 = local_359;
            } else {
                v98 = local_358;
                v4 = ((char *)((void *)a1)) + 8;
            }
        }
        a1->f0x18_64 = v97;
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a3;
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf18(a1, v88, *(uint64_u *)local_350, *(uint64_u *)local_340, v92, v98, v91, a4);
        break;
    case 14:
        v109 = v2->f0x1d_8;
        if (v109 > 3) {
            v4 = ((char *)((void *)a1)) + 8;
            v1 = (struct s_140bf61c0_34 *)(uint64_t)v109;
            *(uint128_u *)v4 = 0;
            return (uint64_t)v1;
        }
        switch ((uint64_t)v109) {
        case 0:
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a3,   &v110);
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a2,   &v111);
            break;
        case 1:
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a3,   &v110);
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a2,   &v111);
            break;
        case 2:
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a3,   &v110);
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a2,   &v111);
            break;
        case 3:
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a3,   &v110);
            ((void * (*)(FD_ANYARGS))sub_14405e070)(v2, a2,   &v111);
            break;
        default:
            __unreachable();
        }
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf28(a1, v111, v110);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 15:
        *(uint64_u *)local_280 = 0;
        *(uint64_u *)local_1f0 = 0;
        *(uint32_u *)local_310 = 0;
        *(uint32_u *)local_160 = 0;
        if (a2 == NULL) {
            v112 = NULL;
        } else {
            v112 = ((char *)(a2)) + v2->f0x10_64;
            sub_144f83300(a4, a2, local_280, local_310);
        }
        if (a3 == NULL) {
            v113 = 0;
            v114 = 0;
            v115 = NULL;
        } else {
            v115 = ((char *)(a3)) + *(uint64_u *)(a4->f0x8_64 + 16);
            sub_144f83300(a4, a3, local_1f0, local_160);
            v113 = *(uint32_u *)local_160;
            v114 = *(uint64_u *)local_1f0;
        }
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf29(a1, a2, v112, *(uint64_u *)local_280, *(uint32_u *)local_310, a3, v115, v114, v113, a4);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 16:
        v116 = a1->vt->vf11(a1);
        v117 = a1->f0x18_64;
        if (a3 == NULL || a2 == NULL || (uint8_t)v116 == 0) {
            v4 = ((char *)((void *)a1)) + 8;
        } else {
            v118 = *(uint8_t *)(*(uint64_u *)(a4->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v118 >> 5) << 2) + 36) >> (v118 & 0x1f)) & 1 || (v119 = *(uint8_t *)(*(uint64_u *)(a4->f0x18_64 + 8) + 28), (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v119 >> 5) << 2) + 36) >> (v119 & 0x1f)) & 1)) {
                v120 = a1->f0x2c_8;
                a1->f0x2c_8 = 0;
                local_358 = v117;
                local_348 = (uint64_t)&a1->f0x8_64;
                v121 = (struct s_140bf61c0_34 *)a4->f0x8_64;
                *(uint8_t *)local_338 = v120;
                sub_14405dd00(((struct s_14405dd00_0 *)(local_280)), a4, ((char *)(a2)) + v121->f0x10_64);
                v122 = *(ptr_u *)&local_280[8];
                sub_1409305d0(((struct s_1409305d0_0 *)(local_1f0)), a4, ((char *)(a2)) + *(uint64_u *)(a4->f0x8_64 + 16));
                v123 = *(ptr_u *)&local_1f0[8];
                sub_1409305d0(((struct s_1409305d0_0 *)(local_310)), a4, ((char *)(a3)) + *(uint64_u *)(a4->f0x8_64 + 16));
                *(uint64_u *)local_350 = *(uint64_u *)&local_310[8];
                for (;;) {
                    if ((uint8_t)VCALL(v122, 5)(v122)   != 0) break;
                    v124 = VCALL(v122, 3)(v122);
                    v125 = VCALL(v123, 7)(v123, v124);
                    if (v125 != VCALL(v122, 4)(v122)) goto continue_b20;
                    v126 = VCALL(v122, 3)(v122);
                    v127 = *(ptr_u *)local_350;
                    v128 = VCALL(v127, 7)(v127, v126);
                    v129 = VCALL(v122, 4)(v122);
                    v130 = VCALL(v122, 3)(v122);
                    a1->vt->vf13(a1, a2, v130, v129, a3, 0, v128, a4);
                    if (a1->f0x2c_8 != 0 || a1->f0x2d_8 != 0) break;
                continue_b20:
                    VCALL(v122, 2)(v122);
                }
                sub_14405dd00(((struct s_14405dd00_0 *)(local_160)), a4, ((char *)(a3)) + *(uint64_u *)(a4->f0x8_64 + 16));
                v131 = *(ptr_u *)&local_160[8];
                sub_1409305d0(((struct s_1409305d0_0 *)(local_d0)), a4, ((char *)(a2)) + *(uint64_u *)(a4->f0x8_64 + 16));
                v132 = *(ptr_u *)&local_d0[8];
                for (;;) {
                    if ((uint8_t)VCALL(v131, 5)(v131)   != 0) break;
                    v133 = VCALL(v131, 3)(v131);
                    if (VCALL(v132, 7)(v132, v133)   != 0) goto continue_b75;
                    v134 = VCALL(v131, 4)(v131);
                    v135 = VCALL(v131, 3)(v131);
                    a1->vt->vf13(a1, a2, 0, 0, a3, v135, v134, a4);
                    if (a1->f0x2c_8 != 0 || a1->f0x2d_8 != 0) break;
                continue_b75:
                    VCALL(v131, 2)(v131);
                }
                a1->f0x2c_8 = *(uint8_t *)local_338;
                sub_140930510(((struct s_1400262f0_0 *)(local_d0)));
                sub_140930510(((struct s_1400262f0_0 *)(local_160)));
                sub_140930510(((struct s_1400262f0_0 *)(local_310)));
                sub_140930510(((struct s_1400262f0_0 *)(local_1f0)));
                sub_140930510(((struct s_1400262f0_0 *)(local_280)));
                v117 = local_358;
                v4 = (void *)local_348;
            } else {
                v4 = ((char *)((void *)a1)) + 8;
            }
        }
        a1->f0x18_64 = v117;
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a3;
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf12(a1, a2, a3, a4);
        break;
    case 17:
        v136 = ((uint64_t)(sub_14405e070(v2, a3)));
        v137 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf52(a1, v137, v136);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 18:
        v138 = ((uint64_t)(sub_14405e070(v2, a3)));
        v139 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf53(a1, v139, v138);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 19:
        v140 = ((uint64_t)(sub_14405e070(v2, a3)));
        v141 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf46(a1, v141, v140);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 20:
        v142 = ((uint64_t)(sub_14405e070(v2, a3)));
        v143 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf47(a1, v143, v142);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 21:
        v144 = ((uint64_t)(sub_14405e070(v2, a3)));
        v145 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf48(a1, v145, v144);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 22:
        v146 = ((uint64_t)(sub_14405e070(v2, a3)));
        v147 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf54(a1, v147, v146);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 23:
        v148 = ((uint64_t)(sub_14405e070(v2, a3)));
        v149 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf55(a1, v149, v148);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 24:
        v150 = ((uint64_t)(sub_14405e070(v2, a3)));
        v151 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf56(a1, v151, v150);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 25:
        v152 = ((uint64_t)(sub_14405e070(v2, a3)));
        v153 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf41(a1, v153, v152);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 26:
        v154 = ((uint64_t)(sub_14405e070(v2, a3)));
        v155 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf42(a1, v155, v154);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 27:
        v156 = ((uint64_t)(sub_14405e070(v2, a3)));
        v157 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf51(a1, v157, v156);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 28: case 31:
        v158 = ((uint64_t)(sub_14405e070(v2, a3)));
        v159 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf35(a1, v159, v158);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 29: case 32:
        v160 = ((uint64_t)(sub_14405e070(v2, a3)));
        v161 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf37(a1, v161, v160);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 30:
        v162 = ((uint64_t)(sub_14405e070(v2, a3)));
        v163 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf40(a1, v163, v162);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 33:
        v164 = ((uint64_t)(sub_14405e070(v2, a3)));
        v165 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf43(a1, v165, v164);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 34:
        v166 = ((uint64_t)(sub_14405e070(v2, a3)));
        v167 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf26(a1, v167, v166);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 35:
        v168 = ((uint64_t)(sub_14405e070(v2, a3)));
        v169 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf44(a1, v169, v168);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 36:
        v170 = ((uint64_t)(sub_14405e070(v2, a3)));
        v171 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf50(a1, v171, v170);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 37:
        v172 = ((uint64_t)(sub_14405e070(v2, a3)));
        v173 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf49(a1, v173, v172);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 38:
        v174 = a1->vt->vf14(a1);
        v175 = a1->f0x18_64;
        if (a3 == NULL || a2 == NULL || (uint8_t)v174 == 0 || (v176 = *(uint8_t *)(*(uint64_u *)(a4->f0x10_64 + 8) + 28), !((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v176 >> 5) << 2) + 36) >> (v176 & 0x1f)) & 1))) {
            v4 = ((char *)((void *)a1)) + 8;
        } else {
            v177 = a1->f0x2c_8;
            local_348 = (uint64_t)&a1->f0x8_64;
            a1->f0x2c_8 = 0;
            *(uint8_t *)local_350 = v177;
            v178 = (void *)sub_14405e080(a4, a2);
            v179 = (void *)sub_1411a1ce0(a4, a3);
            for (;;) {
                if ((uint8_t)VCALL(v178, 4)(v178)   != 0) break;
                v180 = VCALL(v178, 3)(v178);
                v181 = VCALL(v179, 5)(v179, v180);
                v182 = VCALL(v178, 3)(v178);
                a1->vt->vf16(a1, a2, v182, a3, v181, a4);
                if (a1->f0x2c_8 != 0 || a1->f0x2d_8 != 0) break;
                VCALL(v178, 2)(v178);
            }
            VCALL(v178, 0)(v178, 1);
            if (v179 != NULL) {
                VCALL(v179, 0)(v179, 1);
            }
            v183 = (void *)sub_14405e080(a4, a3);
            v184 = (void *)sub_1411a1ce0(a4, a2);
            for (;;) {
                if ((uint8_t)VCALL(v183, 4)(v183)   != 0) break;
                v185 = VCALL(v183, 3)(v183);
                a1->vt->vf16(a1, a2, 0, a3, v185, a4);
                if (a1->f0x2c_8 != 0 || a1->f0x2d_8 != 0) break;
                VCALL(v183, 2)(v183);
            }
            VCALL(v183, 0)(v183, 1);
            v4 = (void *)local_348;
            if (v184 != NULL) {
                VCALL(v184, 0)(v184, 1);
            }
            a1->f0x2c_8 = *(uint8_t *)local_350;
        }
        a1->f0x18_64 = v175;
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a3;
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf15(a1, a2, a3, a4);
        break;
    case 39:
        v186 = ((uint64_t)(sub_14405e070(v2, a3)));
        v187 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf27(a1, v187, v186);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    case 40:
        v188 = ((uint64_t)(sub_14405e070(v2, a3)));
        v189 = ((uint64_t)(sub_14405e070(v2, a2)));
        v1 = (struct s_140bf61c0_34 *)a1->vt->vf45(a1, v189, v188);
        v4 = ((char *)((void *)a1)) + 8;
        break;
    default:
        __unreachable();
    }
    *(uint128_u *)v4 = 0;
    return (uint64_t)v1;
}
