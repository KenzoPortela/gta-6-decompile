#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/network/network_141233b90.h"
#include "americas/src/sub_story/game/frontend/frontend_141b296e0.h"
#include "americas/src/sub_story/game/stats/stats_141fedbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145965f40.h"

struct class_1463b09f0 *class_1463b09f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int8_t class_1463b09f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71d562c3) | (a2 == 0xe4beb293);
}

void *class_1463b09f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe4beb293;
    return a2;
}

void *sub_142fd1090(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71d562c3;
    return a2;
}

int8_t sub_142fd10a0(uint8_t a1, uint8_t a2)
{
    return a1 < a2;
}

void sub_142fd10b0(struct s_142fd10b0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1->f0x2864_32 > a3) {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 3) + 0x2868);
        if (v1 != NULL) {
            VCALL(v1, 5)(v1, a2, a1); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_142fd10f0(struct s_142fd10f0_0 *a1, struct s_142fd10f0_1 *a2, void *a3)
{
    void *v1, *v8, *v16, *v17, *v18, *v23, *v30, *v32, *v33, *v36, *v42, *v43, *v44, *v47, *v50, *v77,
        *v80, *v88, *v91, *v92, *v95, *v98;
    uint64_t v2, v7, v11, v13, v14, v15, v22, v25, v27, v31, v35, v37, v39, v41, v49, v52, v54, v58, v60,
        v62, v74, v82, v84, v86, v90, v94, v97;
    struct s_142fd10f0_1 *v3, *v9, *v65, *v70, *v76, *v79, *v87;
    uint8_t v4, v5, v19, v20, v28, v29, v45, v46, v55, v56, v63, v64, v67, v68, v71, v72, v75, v78;
    uint32_t v6, v10, v12, v21, v24, v26, v34, v38, v40, v48, v51, v53, v57, v59, v61, v73, v81, v83,
        v85, v89, v93, v96;
    struct s_142fd10f0_32 *v66, *v69;
    uint64_t local_70;
    uint32_t local_68;

    v1 = ((char *)(a3)) - 12;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_141b29a60_0 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12));
    if ((int64_t)v2 < 481) {
        v4 = v3->f0x8_8;
        v5 = v4;
        if ((uint8_t)sub_142fd10a0(v4, a2->f0x8_8) != 0) {
            v6 = v3->f0x8_32;
            local_68 = v6;
            v7 = v3->f0x0_64;
            local_70 = v7;
            v3->f0x8_32 = a2->f0x8_32;
            v3->f0x0_64 = a2->f0x0_64;
            a2->f0x8_32 = v6;
            a2->f0x0_64 = v7;
            v5 = v3->f0x8_8;
        }
        v8 = ((char *)(a3)) - 4;
        if (__builtin_expect(!!((uint8_t)sub_142fd10a0(*(uint8_t *)v8, v5) == 0), 0)) {
            v9 = v3;
        } else {
            v10 = *(uint32_u *)v8;
            local_68 = v10;
            v11 = *(uint64_u *)v1;
            local_70 = v11;
            *(uint32_u *)v8 = v3->f0x8_32;
            *(uint64_u *)v1 = v3->f0x0_64;
            v3->f0x8_32 = v10;
            v3->f0x0_64 = v11;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, a2->f0x8_8) == 0) {
                v9 = v3;
            } else {
                v12 = v3->f0x8_32;
                local_68 = v12;
                v13 = v3->f0x0_64;
                local_70 = v13;
                v3->f0x8_32 = a2->f0x8_32;
                v3->f0x0_64 = a2->f0x0_64;
                a2->f0x8_32 = v12;
                a2->f0x0_64 = v13;
                v9 = v3;
            }
        }
    } else {
        v14 = ((v2 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v15 = v14 * 12;
        v16 = ((char *)((void *)a2)) + v15;
        v17 = ((char *)((void *)a2)) + v14 * 24;
        v18 = ((char *)(v16)) + 8;
        v19 = *(uint8_t *)v18;
        v20 = v19;
        if ((uint8_t)sub_142fd10a0(v19, a2->f0x8_8) != 0) {
            v21 = *(uint32_u *)v18;
            local_68 = v21;
            v22 = *(uint64_u *)v16;
            local_70 = v22;
            a2->f0x8_32 = v21;
            *(uint32_u *)v18 = a2->f0x8_32;
            *(uint64_u *)v16 = a2->f0x0_64;
            a2->f0x0_64 = v22;
            v20 = *(uint8_t *)v18;
        }
        v23 = ((char *)(v17)) + 8;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v23, v20) != 0) {
            v24 = *(uint32_u *)v23;
            local_68 = v24;
            v25 = *(uint64_u *)v17;
            local_70 = v25;
            *(uint32_u *)v18 = v24;
            *(uint32_u *)v23 = *(uint32_u *)v18;
            *(uint64_u *)v16 = v25;
            *(uint64_u *)v17 = *(uint64_u *)v16;
            if ((uint8_t)sub_142fd10a0(*(uint8_t *)v18, a2->f0x8_8) != 0) {
                v26 = *(uint32_u *)v18;
                local_68 = v26;
                v27 = *(uint64_u *)v16;
                local_70 = v27;
                a2->f0x8_32 = v26;
                *(uint32_u *)v18 = a2->f0x8_32;
                *(uint64_u *)v16 = a2->f0x0_64;
                a2->f0x0_64 = v27;
            }
        }
        v28 = v3->f0x8_8;
        v29 = v28;
        v30 = ((char *)((void *)v3)) + v15;
        v31 = ((-v14 << 1) - v14) << 2;
        v32 = ((char *)((void *)v3)) + v31;
        v33 = ((char *)(v32)) + 8;
        if ((uint8_t)sub_142fd10a0(v28, *(uint8_t *)v33) != 0) {
            v34 = v3->f0x8_32;
            local_68 = v34;
            v35 = v3->f0x0_64;
            local_70 = v35;
            *(uint32_u *)v33 = v34;
            v3->f0x8_32 = *(uint32_u *)v33;
            v3->f0x0_64 = *(uint64_u *)v32;
            *(uint64_u *)v32 = v35;
            v29 = v3->f0x8_8;
        }
        v36 = ((char *)(v30)) + 8;
        v37 = v14 << 1;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v36, v29) != 0) {
            v38 = *(uint32_u *)v36;
            local_68 = v38;
            v39 = *(uint64_u *)v30;
            local_70 = v39;
            v3->f0x8_32 = v38;
            *(uint32_u *)v36 = v3->f0x8_32;
            v3->f0x0_64 = v39;
            *(uint64_u *)v30 = v3->f0x0_64;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, *(uint8_t *)v33) != 0) {
                v40 = v3->f0x8_32;
                local_68 = v40;
                v41 = v3->f0x0_64;
                local_70 = v41;
                *(uint32_u *)v33 = v40;
                v3->f0x8_32 = *(uint32_u *)v33;
                v3->f0x0_64 = *(uint64_u *)v32;
                *(uint64_u *)v32 = v41;
            }
        }
        v42 = ((char *)(v1)) + v31;
        v43 = ((char *)(v1)) + (((-v37 << 1) - v37) << 2);
        v44 = ((char *)(v42)) + 8;
        v45 = *(uint8_t *)v44;
        v46 = v45;
        v47 = ((char *)(v43)) + 8;
        if ((uint8_t)sub_142fd10a0(v45, *(uint8_t *)v47) != 0) {
            v48 = *(uint32_u *)v44;
            local_68 = v48;
            v49 = *(uint64_u *)v42;
            local_70 = v49;
            *(uint32_u *)v44 = *(uint32_u *)v47;
            *(uint64_u *)v42 = *(uint64_u *)v43;
            *(uint32_u *)v47 = v48;
            *(uint64_u *)v43 = v49;
            v46 = *(uint8_t *)v44;
        }
        v50 = ((char *)(a3)) - 4;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v50, v46) != 0) {
            v51 = *(uint32_u *)v50;
            local_68 = v51;
            v52 = *(uint64_u *)v1;
            local_70 = v52;
            *(uint32_u *)v50 = *(uint32_u *)v44;
            *(uint64_u *)v1 = *(uint64_u *)v42;
            *(uint32_u *)v44 = v51;
            *(uint64_u *)v42 = v52;
            if ((uint8_t)sub_142fd10a0(*(uint8_t *)v44, *(uint8_t *)v47) != 0) {
                v53 = *(uint32_u *)v44;
                local_68 = v53;
                v54 = *(uint64_u *)v42;
                local_70 = v54;
                *(uint32_u *)v44 = *(uint32_u *)v47;
                *(uint64_u *)v42 = *(uint64_u *)v43;
                *(uint32_u *)v47 = v53;
                *(uint64_u *)v43 = v54;
            }
        }
        v55 = v3->f0x8_8;
        v56 = v55;
        if (__builtin_expect(!!((uint8_t)sub_142fd10a0(v55, *(uint8_t *)v18) != 0), 0)) {
            v57 = v3->f0x8_32;
            local_68 = v57;
            v58 = v3->f0x0_64;
            local_70 = v58;
            v3->f0x8_32 = *(uint32_u *)v18;
            v3->f0x0_64 = *(uint64_u *)v16;
            *(uint32_u *)v18 = v57;
            *(uint64_u *)v16 = v58;
            v56 = v3->f0x8_8;
        }
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v44, v56) == 0) {
            v9 = v3;
        } else {
            v59 = *(uint32_u *)v44;
            local_68 = v59;
            v60 = *(uint64_u *)v42;
            local_70 = v60;
            *(uint32_u *)v44 = v3->f0x8_32;
            *(uint64_u *)v42 = v3->f0x0_64;
            v3->f0x8_32 = v59;
            v3->f0x0_64 = v60;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, *(uint8_t *)v18) == 0) {
                v9 = v3;
            } else {
                v61 = v3->f0x8_32;
                local_68 = v61;
                v62 = v3->f0x0_64;
                local_70 = v62;
                v3->f0x8_32 = *(uint32_u *)v18;
                v3->f0x0_64 = *(uint64_u *)v16;
                *(uint32_u *)v18 = v61;
                *(uint64_u *)v16 = v62;
                v9 = v3;
            }
        }
    }
    while ((uint64_t)v9 > (uint64_t)a2) {
        v63 = *(uint8_t *)(((char *)((void *)v9)) - 4);
        v64 = v9->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v63, v64) != 0) break;
        v65 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
        if ((uint8_t)sub_142fd10a0(v64, v63) != 0) break;
        v9 = v65;
    }
    v66 = ((struct s_142fd10f0_32 *)(((char *)((void *)v3)) + 12));
    while ((uint64_t)v66 < (uint64_t)a3) {
        v67 = v66->f0x8_8;
        v68 = v9->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v67, v68) != 0) break;
        if ((uint8_t)sub_142fd10a0(v68, v67) != 0) break;
        v66 = ((struct s_142fd10f0_32 *)(((char *)((void *)v66)) + 12));
    }
    v69 = v66;
    v70 = v9;
    for (;;) {
        if ((uint64_t)v66 < (uint64_t)a3) {
            v71 = v9->f0x8_8;
            v72 = v66->f0x8_8;
            if ((uint8_t)sub_142fd10a0(v71, v72) == 0) {
                if ((uint8_t)sub_142fd10a0(v72, v71) != 0) goto L_b41;
                if (v66 != v69) {
                    v73 = v69->f0x8_32;
                    local_68 = v73;
                    v74 = v69->f0x0_64;
                    local_70 = v74;
                    v69->f0x8_32 = v66->f0x8_32;
                    v69->f0x0_64 = v66->f0x0_64;
                    v66->f0x8_32 = v73;
                    v66->f0x0_64 = v74;
                }
                v69 = ((struct s_142fd10f0_32 *)(((char *)((void *)v69)) + 12));
            }
            v66 = ((struct s_142fd10f0_32 *)(((char *)((void *)v66)) + 12));
            continue;
        }
    L_b41:
        if ((uint64_t)v70 > (uint64_t)a2) {
            for (;;) {
                v75 = v9->f0x8_8;
                v76 = ((struct s_141b29a60_0 *)(((char *)((void *)v70)) - 12));
                v77 = ((char *)((void *)v70)) - 4;
                v78 = *(uint8_t *)v77;
                if ((uint8_t)sub_142fd10a0(v78, v75) == 0) {
                    if ((uint8_t)sub_142fd10a0(v75, v78) != 0) break;
                    v79 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
                    if (v70 == v9) {
                        v9 = v79;
                    } else {
                        v80 = ((char *)((void *)v9)) - 4;
                        v81 = *(uint32_u *)v80;
                        local_68 = v81;
                        v82 = v79->f0x0_64;
                        local_70 = v82;
                        *(uint32_u *)v80 = *(uint32_u *)v77;
                        v79->f0x0_64 = v76->f0x0_64;
                        *(uint32_u *)v77 = v81;
                        v76->f0x0_64 = v82;
                        v9 = v79;
                    }
                }
                if ((uint64_t)v76 <= (uint64_t)a2) goto L_b51;
                v70 = v76;
            }
        }
        v76 = v70;
    L_b51:
        if (v66 == a3 && v76 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v69;
            return;
        }
        if (v76 == a2) {
            if (v69 != v66) {
                v83 = v9->f0x8_32;
                v84 = v9->f0x0_64;
                v9->f0x8_32 = v69->f0x8_32;
                v69->f0x8_32 = v83;
                v9->f0x0_64 = v69->f0x0_64;
                v69->f0x0_64 = v84;
            }
            v85 = v9->f0x8_32;
            local_68 = v85;
            v86 = v9->f0x0_64;
            local_70 = v86;
            v9->f0x8_32 = v66->f0x8_32;
            v66->f0x8_32 = v85;
            v9->f0x0_64 = v66->f0x0_64;
            v66->f0x0_64 = v86;
            v66 = ((struct s_142fd10f0_32 *)(((char *)((void *)v66)) + 12));
            v9 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) + 12));
            v69 = ((struct s_142fd10f0_32 *)(((char *)((void *)v69)) + 12));
            v70 = a2;
        } else {
            v70 = ((struct s_141b29a60_0 *)(((char *)((void *)v76)) - 12));
            if (v66 == a3) {
                v87 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
                if (v76 != v9) {
                    v88 = ((char *)((void *)v76)) - 4;
                    v89 = *(uint32_u *)v88;
                    v90 = v70->f0x0_64;
                    v91 = ((char *)((void *)v9)) - 4;
                    *(uint32_u *)v88 = *(uint32_u *)v91;
                    v70->f0x0_64 = v87->f0x0_64;
                    *(uint32_u *)v91 = v89;
                    v87->f0x0_64 = v90;
                }
                v92 = ((char *)((void *)v9)) - 4;
                v93 = *(uint32_u *)v92;
                local_68 = v93;
                v94 = v87->f0x0_64;
                local_70 = v94;
                v95 = ((char *)((void *)v69)) - 4;
                *(uint32_u *)v92 = *(uint32_u *)v95;
                v69 = ((struct s_142fd10f0_32 *)(((char *)((void *)v69)) - 12));
                v87->f0x0_64 = v69->f0x0_64;
                *(uint32_u *)v95 = v93;
                v69->f0x0_64 = v94;
                v9 = v87;
            } else {
                v96 = v66->f0x8_32;
                local_68 = v96;
                v97 = v66->f0x0_64;
                local_70 = v97;
                v98 = ((char *)((void *)v76)) - 4;
                v66->f0x8_32 = *(uint32_u *)v98;
                *(uint32_u *)v98 = v96;
                v66->f0x0_64 = v70->f0x0_64;
                v70->f0x0_64 = v97;
                v66 = ((struct s_142fd10f0_32 *)(((char *)((void *)v66)) + 12));
            }
        }
    }
}

void sub_142fd1860(struct s_142fd1860_0 *a1, struct s_141233b40_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_141233b40(a2, a1->f0x0_32);
    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)((uint32_t)v1 << 2) * 3;
        v4 = 0;
        do {
            sub_142fd18b0(*(uint32_u *)(((char *)(v2)) + v4 + 4), a2);
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    return;
}

void sub_142fd18b0(uint32_t a1, struct s_141233b40_0 *a2)
{
    if (a1 == 0) {
        return;
    }
    sub_141233b40(a2, a1); return;
}

void class_1463b09f0::dtor()
{
    int32_t v1, v3, v5, v7;
    int64_t v2, v6;
    void *v4, *v8;

    this->vt = ((struct class_1463b09f0_vtbl *)((void *)&g_1463b09f0));
    v1 = this->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 96);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x78_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x88_32;
    if (v5 < 1) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor(); return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)(((char *)((void *)this)) + (v6 << 3) + 128);
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
            v7 = this->f0x88_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor(); return;
}
