#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409c5770.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140770200.h"
#include "unsorted/1432d1010.h"
#include "unsorted/1432d11b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14543fe90.h"
#include "unsorted/145534890.h"

int8_t class_1463e32e0::vf4(uint8_t a2)
{
    struct s_1409c5770_32 *v1;
    struct s_1409c5810_0 *v2;

    sub_1409c58b0(this, a2);
    v1 = (struct s_1409c5770_32 *)this->f0x10_64;
    if (v1->f0x10_8 == 0) {
        v2 = (struct s_1409c5810_0 *)sub_1400bf810(v1->f0x8_64, 0, 0);
        if (v2 != NULL) {
            sub_1409c57c0(this, v2);
        }
    }
    sub_1409c5820(this);
    return 1;
}

void sub_1409c57c0(struct class_1463e32e0 *a1, struct s_1409c5810_0 *a2)
{
    struct class_1463e3290 *v1;

    sub_1409c5810(a2, a1);
    sub_1409c5a10(((struct s_1409c5a10_0 *)(a2)), ((struct class_1463e3290 *)(a1->f0x10_64)));
    v1 = (struct class_1463e3290 *)a1->f0x10_64;
    *(v256_u *)(((char *)((void *)a2)) + 404) = *(v256_u *)(((char *)((void *)v1)) + 120);
    *(v256_u *)(((char *)((void *)a2)) + 444) = *(v256_u *)(((char *)((void *)v1)) + 152);
    return;
}

void sub_1409c5810(struct s_1409c5810_0 *a1, struct class_1463e32e0 *a2)
{
    a1->f0x140_64 = (uint64_t)a2;
    return;
}

void sub_1409c5820(struct class_1463e32e0 *a1)
{
    struct class_1463e3290 *v1;
    uint16_t v2, v5;
    struct s_1409c5c10_3 *v3;
    uint64_t v4, v7;
    struct s_1409c6920_2 *v6;

    v1 = (struct class_1463e3290 *)a1->f0x10_64;
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = (struct s_1409c5c10_3 *)v1->f0x18_64;
        v4 = (uint32_t)v2 << 6;
        do {
            sub_1409c5c10(a1, ((struct s_1409c5c10_1 *)(((char *)((void *)v3)) + 16)), ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 32)), v3);
            v3 = ((struct s_140003ab0_36 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
        v1 = (struct class_1463e3290 *)a1->f0x10_64;
    }
    v5 = v1->f0x30_16;
    if (v5 != 0) {
        v6 = (struct s_1409c6920_2 *)v1->f0x28_64;
        v7 = (uint64_t)((uint32_t)v5 << 3) * 5;
        do {
            sub_1409c6920(a1, ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 16)), v6);
            v6 = ((struct s_140003ab0_36 *)(((char *)((void *)v6)) + 40));
            v7 = v7 - 40;
        } while (v7 != 0);
        v1 = (struct class_1463e3290 *)a1->f0x10_64;
    }
    sub_14543fe90(a1, ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 88))); return;
}

void sub_1409c58b0(struct class_1463e32e0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct class_1463e3290 *v1, *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6, v8, v9, v10, v12;
    void *v7, *v11;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a2 != 0), 1)) {
        return;
    }
    v1 = (struct class_1463e3290 *)a1->f0x10_64;
    if (v1->f0x30_16 == 0) {
        if (v1->f0x32_16 != 0) {
            rax = (rax & 0xffffffffffff0000) | 1;
            v2 = v1;
        } else {
            sub_1432d1010(((struct s_1432d1010_0 *)(((char *)((void *)v1)) + 40)));
            rax = v1->f0x30_32 + 1;
            v2 = (struct class_1463e3290 *)a1->f0x10_64;
        }
        v1->f0x30_16 = rax;
        v1 = v2;
    }
    if (v1->f0x20_16 == 0) {
        if (v1->f0x22_16 != 0) {
            v3 = 1;
            v4 = v1;
        } else {
            sub_1432d11b0(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 24)));
            v3 = v1->f0x20_32 + 1;
            v4 = (struct class_1463e3290 *)a1->f0x10_64;
        }
        v1->f0x20_16 = v3;
        v1 = v4;
    }
    if (v1->f0x30_16 != 0) {
        v5 = 32;
        v6 = 0;
        do {
            if (*(uint32_u *)(v1->f0x28_64 + v5) == 0) {
                sub_145534890(local_68, ((void *)("Material Preset %d")), (uint32_t)v6);
                v7 = *(ptr_u *)(a1->f0x10_64 + 40);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_68,   &v8);
                *(uint32_u *)(((char *)(v7)) + v5) = v8;
                v1 = (struct class_1463e3290 *)a1->f0x10_64;
            }
            v6 = v6 + 1;
            v5 = v5 + 40;
        } while (v6 < v1->f0x30_16);
    }
    if (v1->f0x20_16 == 0) {
        return;
    }
    v9 = 48;
    v10 = 0;
    do {
        if (*(uint32_u *)(v1->f0x18_64 + v9) == 0) {
            sub_145534890(local_68, ((void *)("Material Preset %d")), (uint32_t)v10);
            v11 = *(ptr_u *)(a1->f0x10_64 + 24);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_68,   &v12);
            *(uint32_u *)(((char *)(v11)) + v9) = v12;
            v1 = (struct class_1463e3290 *)a1->f0x10_64;
        }
        v10 = v10 + 1;
        v9 = v9 + 64;
    } while (v10 < v1->f0x20_16);
    return;
}

void sub_1409c5a10(struct s_1409c5a10_0 *a1, struct class_1463e3290 *a2)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25;
    uint32_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24;

    a1->f0x3cc_16 = 0;
    v1 = a2->f0x50_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v3 << 2)) == 0xd783e250) {
            a1->f0x3cc_16 = 1;
            v4 = 1;
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            v4 = 0;
            break;
        }
    }
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v5 << 2)) == 0x40db2a2f) {
            v6 = (uint32_t)v4 | 2;
            a1->f0x3cc_16 = v6;
            v4 = v6;
            break;
        }
        v5 = v5 + 1;
        if (v1 == v5) break;
    }
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v7 << 2)) == 0xff523403) {
            v8 = (uint32_t)v4 | 4;
            a1->f0x3cc_16 = v8;
            v4 = v8;
            break;
        }
        v7 = v7 + 1;
        if (v1 == v7) break;
    }
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v9 << 2)) == 0x1dbbdcce) {
            v10 = (uint32_t)v4 | 8;
            a1->f0x3cc_16 = v10;
            v4 = v10;
            break;
        }
        v9 = v9 + 1;
        if (v1 == v9) break;
    }
    v11 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v11 << 2)) == 0x9d597007) {
            v12 = (uint32_t)v4 | 0x10;
            a1->f0x3cc_16 = v12;
            v4 = v12;
            break;
        }
        v11 = v11 + 1;
        if (v1 == v11) break;
    }
    v13 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v13 << 2)) == 0x8c673a77) {
            v14 = (uint32_t)v4 | 0x20;
            a1->f0x3cc_16 = v14;
            v4 = v14;
            break;
        }
        v13 = v13 + 1;
        if (v1 == v13) break;
    }
    v15 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v15 << 2)) == 0x9f76f44a) {
            v16 = (uint32_t)v4 | 0x40;
            a1->f0x3cc_16 = v16;
            v4 = v16;
            break;
        }
        v15 = v15 + 1;
        if (v1 == v15) break;
    }
    v17 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v17 << 2)) == 0xd206c5bd) {
            v18 = (uint32_t)v4 | 0x80;
            a1->f0x3cc_16 = v18;
            v4 = v18;
            break;
        }
        v17 = v17 + 1;
        if (v1 == v17) break;
    }
    v19 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v19 << 2)) == 0x2435704) {
            v20 = (uint32_t)v4 | 0x100;
            a1->f0x3cc_16 = v20;
            v4 = v20;
            break;
        }
        v19 = v19 + 1;
        if (v1 == v19) break;
    }
    v21 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v21 << 2)) == 0x7286428c) {
            v22 = (uint32_t)v4 | 0x200;
            a1->f0x3cc_16 = v22;
            v4 = v22;
            break;
        }
        v21 = v21 + 1;
        if (v1 == v21) break;
    }
    v23 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + (v23 << 2)) == 0xb11f34b5) {
            v24 = (uint32_t)v4 | 0x400;
            a1->f0x3cc_16 = v24;
            v4 = v24;
            break;
        }
        v23 = v23 + 1;
        if (v1 == v23) break;
    }
    v25 = 0;
    while (*(uint32_u *)(((char *)(v2)) + (v25 << 2)) != 0xde2099b3) {
        v25 = v25 + 1;
        if (v1 == v25) {
            return;
        }
    }
    a1->f0x3cc_16 = (uint32_t)v4 | 0x800;
    return;
}

void sub_1409c5c10(struct class_1463e32e0 *a1, struct s_1409c5c10_1 *a2, struct s_1409c5c10_2 *a3, struct s_1409c5c10_3 *a4)
{
    struct s_1409c5c10_32 *r15;
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint32_t v1, v4, v8, v13, v14, v15, v16, v18, v69, v72, v76, v81, v82, v83, v84, v86, v148, v149,
        v150, v155, v161, v162, v163, v168, v169, v170, v175, v181, v182, v183;
    struct s_1409c5c10_33 *v2;
    uint16_t v3, v71, v146, v147, v151, v152, v156, v157, v164, v165, v166, v167, v171, v172, v176, v177,
        v184, v185;
    void *v5, *v6, *v9, *v10, *v73, *v74, *v77, *v78, *v85, *v139, *v142, *v144, *v153, *v158, *v173,
        *v178;
    uint64_t v7, v11, v12, v19, v20, v23, v24, v28, v31, v32, v33, v36, v37, v38, v41, v49, v51, v52,
        v53, v56, v57, v58, v61, v68, v75, v79, v80, v87, v88, v92, v93, v97, v100, v101, v102, v105,
        v106, v107, v110, v118, v120, v121, v122, v125, v126, v127, v130, v137, v138, v145, v154, v159,
        v160, v174, v179, v180;
    struct s_1409c5c10_32 *v17, *v140;
    v256_t v21, v22, v25, v27, v29, v30, v34, v39, v42, v44, v45, v46, v47, v48, v50, v54, v59, v62, v63,
        v64, v65, v66, v67, v90, v91, v94, v96, v98, v99, v103, v108, v111, v113, v114, v115, v116, v117,
        v119, v123, v128, v131, v132, v133, v134, v135, v136;
    uint128_t v26, v35, v40, v43, v55, v60, v89, v95, v104, v109, v112, v124, v129;
    struct s_1409c5c10_34 *v70;
    struct s_1409c5c10_35 *v141;
    struct s_1409c5c10_36 *v143;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 <= 255), 1)) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v2 == NULL) {
            v3 = 0xffff;
        } else if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = 0xffff;
            } else {
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                while ((v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != 0x2a13d29a)) {
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v3 = 0xffff;
                        goto L_b18;
                    }
                }
                v3 = v7;
            }
        } else {
            v9 = (void *)v2->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = v2->f0x14_32 - 1;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                r15 = (struct s_1409c5c10_32 *)(v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14);
                v15 = r15->f0x20_32;
                if (v15 == 0x2a13d29a) break;
                if (v15 > 0x2a13d29a) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((uint32_t)v11 > (uint32_t)v12) {
                    v3 = 0xffff;
                    goto L_b18;
                }
            }
            v3 = v13;
        }
    L_b18:
        if (a2->f0x0_32 > 255) {
            v16 = v1;
            v17 = (struct s_1409c5c10_32 *)a2->f0x8_64;
        } else {
            v17 = (struct s_1409c5c10_32 *)sub_144d9c140(2, 512);
            v18 = a2->f0x4_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v17, ((void *)(a2->f0x8_64)), (uint64_t)v18 << 1);
                r15 = v17;
            }
            v19 = a2->f0x8_64;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                sub_144d9c130(v19);
                r15 = v17;
            }
            a2->f0x8_64 = (uint64_t)v17;
            a2->f0x0_32 = 256;
            v16 = a2->f0x4_32;
            ymm11h = __clobbered_ymm11h;
        }
        if (v16 != 256) {
            v20 = v16;
            xmm7 = v_eq32x4(xmm7, xmm7);
            v21 = concat256_128(ymm11h, xmm11);
            v22 = v_eq32x8(v21, v21);
            v23 = 510 - v20 - v20;
            v24 = (uint64_t)v17 + (v20 << 1) + 30;
            v25 = v_lshr64x4(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), 1);
            v26 = trunc128_256(v25) | u128(0x8000000000000000, 0x8000000000000000);
            v27 = or256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v28 = 0;
            do {
                v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
                v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
                v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ xmm7);
                v33 = v_truncsats16to8x8(((uint128_t)v32 << 64) | v32);
                if (((uint8_t)v33 & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 30) = v3;
                }
                if (((uint8_t)(v33 >> 8) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 28) = v3;
                }
                v34 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
                v35 = extract32_256(v_shuffle16x16(v34, v34, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v36 = v_truncsats32to16x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 16) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 26) = v3;
                }
                v37 = v_truncsats32to16x4(extract128_256(v34, 128));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 24) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 24) = v3;
                }
                v39 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
                v40 = v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                v41 = v_truncsats32to16x4(v40);
                v42 = zext256_128((((uint128_t)v41 << 64) | v41) ^ xmm7);
                v43 = v_truncsats32to16x8(v25);
                v44 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 22) = v3;
                }
                v45 = zext256_128(v_shuffle16x8(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                v46 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v45, v45, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 20) = v3;
                }
                v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v43);
                v48 = concat256_128(v43, v_truncsats32to16x8(xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v22)));
                v49 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128));
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 18) = v3;
                }
                if (((uint8_t)(v49 >> 24) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 16) = v3;
                }
                v50 = or256(v29, v256(0xb, 0xa, 0x9, 0x8));
                v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
                v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ xmm7);
                v53 = v_truncsats16to8x8(((uint128_t)v52 << 64) | v52);
                if (((uint8_t)(v53 >> 32) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 14) = v3;
                }
                if (((uint8_t)(v53 >> 40) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 12) = v3;
                }
                v54 = v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
                v55 = extract32_256(v_shuffle16x16(v54, v54, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v56 = v_truncsats32to16x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v56 << 64) | v56) >> 48) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 10) = v3;
                }
                v57 = v_truncsats32to16x4(extract128_256(v54, 128));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v58 << 64) | v58) >> 56) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 8) = v3;
                }
                v59 = or256(v29, v256(0xf, 0xe, 0xd, 0xc));
                v60 = v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                v61 = v_truncsats32to16x4(v60);
                v62 = zext256_128((((uint128_t)v61 << 64) | v61) ^ xmm7);
                v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v43);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 6) = v3;
                }
                v64 = zext256_128(v_shuffle16x8(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                v65 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v64, v64, 1, 1, 1, 1)), v43);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 4) = v3;
                }
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v43);
                v67 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v22)), v43);
                v68 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128));
                if (((uint8_t)(v68 >> 48) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1) - 2) = v3;
                }
                if (((uint8_t)(v68 >> 56) & 1) != 0) {
                    *(uint16_u *)(v24 + (v28 << 1)) = v3;
                }
                v28 = v28 + 16;
            } while (((v23 >> 1) & 0xfffffffffffffff0) + 16 != v28);
            xmm11 = trunc128_256(v22);
            ymm11h = extract128_256(v22, 128);
        }
        a2->f0x4_32 = 256;
    }
    v69 = a3->f0x4_32;
    if (__builtin_expect(!!(v69 <= 255), 1)) {
        v70 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
        if (v70 == NULL) {
            v71 = 0xffff;
        } else if (v70->f0x20_8 != 1 || v70->f0x21_8 == 1) {
            v72 = v70->f0x14_32;
            if (v72 == 0) {
                v71 = 0xffff;
            } else {
                v73 = (void *)v70->f0x18_64;
                v74 = *(ptr_u *)&g_14ab83ec0;
                v75 = 0;
                while ((v76 = *(uint32_u *)(((char *)(v73)) + (v75 << 2)), *(uint32_u *)((v76 == 0 ? (uint64_t)v76 : (uint64_t)v74 + v76) + 32) != 0xbbe2b9fd)) {
                    v75 = v75 + 1;
                    if (v72 == v75) {
                        v71 = 0xffff;
                        goto L_b77;
                    }
                }
                v71 = v75;
            }
        } else {
            v77 = (void *)v70->f0x18_64;
            v78 = *(ptr_u *)&g_14ab83ec0;
            v79 = 0;
            v80 = v70->f0x14_32 - 1;
            for (;;) {
                v81 = (uint32_t)(v79 + v80) >> 1;
                v82 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 2));
                v83 = *(uint32_u *)((v82 == 0 ? (uint64_t)v82 : (uint64_t)v78 + v82) + 32);
                if (v83 == 0xbbe2b9fd) {
                    v71 = v81;
                    break;
                }
                if (v83 > 0xbbe2b9fd) {
                    v80 = v81 - 1;
                } else {
                    v79 = v81 + 1;
                }
                if ((uint32_t)v79 > (uint32_t)v80) {
                    v71 = 0xffff;
                    break;
                }
            }
        }
    L_b77:
        if (a3->f0x0_32 > 255) {
            v84 = v69;
            v85 = (void *)a3->f0x8_64;
        } else {
            v85 = (void *)sub_144d9c140(2, 512);
            v86 = a3->f0x4_32;
            if (__builtin_expect(!!(v86 != 0), 0)) {
                memcpy(v85, ((void *)(a3->f0x8_64)), (uint64_t)v86 << 1);
            }
            v87 = a3->f0x8_64;
            if (__builtin_expect(!!(v87 != 0), 0)) {
                sub_144d9c130(v87);
            }
            a3->f0x8_64 = (uint64_t)v85;
            a3->f0x0_32 = 256;
            v84 = a3->f0x4_32;
            ymm11h = __clobbered_ymm11h;
        }
        if (__builtin_expect(!!(v84 != 256), 1)) {
            v88 = v84;
            v89 = v_eq32x4(xmm7, xmm7);
            v90 = concat256_128(ymm11h, xmm11);
            v91 = v_eq32x8(v90, v90);
            v92 = 510 - v88 - v88;
            v93 = (uint64_t)v85 + (v88 << 1) + 30;
            v94 = v_lshr64x4(v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0), 1);
            v95 = trunc128_256(v94) | u128(0x8000000000000000, 0x8000000000000000);
            v96 = or256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v97 = 0;
            do {
                v98 = v_shuffle64x4(zext256_64(v97), zext256_64(v97), 0, 0, 0, 0);
                v99 = or256(v98, v256(0x3, 0x2, 0x1, 0x0));
                v100 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v99) ^ u128(0x8000000000000000, 0x8000000000000000), v95));
                v101 = v_truncsats32to16x4((((uint128_t)v100 << 64) | v100) ^ v89);
                v102 = v_truncsats16to8x8(((uint128_t)v101 << 64) | v101);
                if (((uint8_t)v102 & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 30) = v71;
                }
                if (((uint8_t)(v102 >> 8) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 28) = v71;
                }
                v103 = v_sgt64x4(xor256(v99, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96);
                v104 = extract32_256(v_shuffle16x16(v103, v103, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v105 = v_truncsats32to16x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0) ^ v89);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 16) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 26) = v71;
                }
                v106 = v_truncsats32to16x4(extract128_256(v103, 128));
                v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v89);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 24) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 24) = v71;
                }
                v108 = or256(v98, v256(0x7, 0x6, 0x5, 0x4));
                v109 = v_sgt64x2(trunc128_256(v108) ^ u128(0x8000000000000000, 0x8000000000000000), v95);
                v110 = v_truncsats32to16x4(v109);
                v111 = zext256_128((((uint128_t)v110 << 64) | v110) ^ v89);
                v112 = v_truncsats32to16x8(v94);
                v113 = concat256_128(v112, v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 22) = v71;
                }
                v114 = zext256_128(v_shuffle16x8(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6) ^ v89);
                v115 = concat256_128(v112, v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 20) = v71;
                }
                v116 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v112);
                v117 = concat256_128(v112, v_truncsats32to16x8(xor256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v91)));
                v118 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 128));
                if (((uint8_t)(v118 >> 16) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 18) = v71;
                }
                if (((uint8_t)(v118 >> 24) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 16) = v71;
                }
                v119 = or256(v98, v256(0xb, 0xa, 0x9, 0x8));
                v120 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v119) ^ u128(0x8000000000000000, 0x8000000000000000), v95));
                v121 = v_truncsats32to16x4((((uint128_t)v120 << 64) | v120) ^ v89);
                v122 = v_truncsats16to8x8(((uint128_t)v121 << 64) | v121);
                if (((uint8_t)(v122 >> 32) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 14) = v71;
                }
                if (((uint8_t)(v122 >> 40) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 12) = v71;
                }
                v123 = v_sgt64x4(xor256(v119, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96);
                v124 = extract32_256(v_shuffle16x16(v123, v123, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v125 = v_truncsats32to16x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0) ^ v89);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v125 << 64) | v125) >> 48) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 10) = v71;
                }
                v126 = v_truncsats32to16x4(extract128_256(v123, 128));
                v127 = v_truncsats32to16x4((((uint128_t)v126 << 64) | v126) ^ v89);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v127 << 64) | v127) >> 56) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 8) = v71;
                }
                v128 = or256(v98, v256(0xf, 0xe, 0xd, 0xc));
                v129 = v_sgt64x2(trunc128_256(v128) ^ u128(0x8000000000000000, 0x8000000000000000), v95);
                v130 = v_truncsats32to16x4(v129);
                v131 = zext256_128((((uint128_t)v130 << 64) | v130) ^ v89);
                v132 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v131, v131, 1, 1, 1, 1)), v112);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 6) = v71;
                }
                v133 = zext256_128(v_shuffle16x8(v129, v129, 0, 1, 2, 3, 4, 5, 4, 6) ^ v89);
                v134 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v133, v133, 1, 1, 1, 1)), v112);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 4) = v71;
                }
                v135 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v128, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v112);
                v136 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), v91)), v112);
                v137 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128));
                if (((uint8_t)(v137 >> 48) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1) - 2) = v71;
                }
                if (((uint8_t)(v137 >> 56) & 1) != 0) {
                    *(uint16_u *)(v93 + (v97 << 1)) = v71;
                }
                v97 = v97 + 16;
            } while (((v92 >> 1) & 0xfffffffffffffff0) + 16 != v97);
        }
        a3->f0x4_32 = 256;
    }
    v138 = a1->f0x10_64 + 110;
    if (*(uint16_u *)v138 == 0) {
        return;
    }
    v139 = (void *)a3->f0x8_64;
    v140 = (struct s_1409c5c10_32 *)a2->f0x8_64;
    v141 = ((struct class_1463e3290 *)(*(ptr_u *)&g_14a922f70));
    v142 = (void *)a4->f0x8_64;
    v143 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
    v144 = *(ptr_u *)&g_14ab83ec0;
    v145 = 0;
    do {
        if (v141 == NULL) {
            v146 = 0xffff;
            *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v146;
        } else {
            v147 = *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1));
            v148 = v141->f0x14_32;
            if (v148 > v147) {
                v149 = *(uint32_u *)(v141->f0x18_64 + ((uint64_t)v147 << 2));
                if (((v149 == 0) | (v144 == NULL)) == 0 && *(uint32_u *)(((char *)(v144)) + v149 + 32) == *(uint32_u *)(((char *)(v142)) + v145 * 12)) goto L_1409c6776;
            }
            v150 = *(uint32_u *)(((char *)(v142)) + v145 * 12);
            if (v150 == 0) {
                v151 = 0xffff;
                *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v151;
            } else if (v141->f0x20_8 != 1 || v141->f0x21_8 == 1) {
                if (v148 == 0) {
                    v152 = 0xffff;
                    *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v152;
                } else {
                    v153 = (void *)v141->f0x18_64;
                    v154 = 0;
                    while ((v155 = *(uint32_u *)(((char *)(v153)) + (v154 << 2)), *(uint32_u *)((v155 == 0 ? (uint64_t)v155 : (uint64_t)v144 + v155) + 32) != v150)) {
                        v154 = v154 + 1;
                        if (v148 == v154) {
                            v156 = 0xffff;
                            *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v156;
                            goto L_1409c6776;
                        }
                    }
                    v157 = v154;
                    *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v157;
                }
            } else {
                v158 = (void *)v141->f0x18_64;
                v159 = 0;
                v160 = v148 - 1;
                for (;;) {
                    v161 = (uint32_t)(v159 + v160) >> 1;
                    v162 = *(uint32_u *)(((char *)(v158)) + ((uint64_t)v161 << 2));
                    v163 = *(uint32_u *)((v162 == 0 ? (uint64_t)v162 : (uint64_t)v144 + v162) + 32);
                    if (v163 == v150) break;
                    if (v163 > v150) {
                        v160 = v161 - 1;
                    } else {
                        v159 = v161 + 1;
                    }
                    if ((uint32_t)v159 > (uint32_t)v160) {
                        v164 = 0xffff;
                        *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v164;
                        goto L_1409c6776;
                    }
                }
                v165 = v161;
                *(uint16_u *)(((char *)((void *)v140)) + (v145 << 1)) = v165;
            }
        }
    L_1409c6776:
        if (v143 == NULL) {
            v166 = 0xffff;
            *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v166;
        } else {
            v167 = *(uint16_u *)(((char *)(v139)) + (v145 << 1));
            v168 = v143->f0x14_32;
            if (v168 > v167) {
                v169 = *(uint32_u *)(v143->f0x18_64 + ((uint64_t)v167 << 2));
                if (((v169 == 0) | (v144 == NULL)) == 0 && *(uint32_u *)(((char *)(v144)) + v169 + 32) == *(uint32_u *)(((char *)(v142)) + v145 * 12 + 4)) goto continue_1409c6855;
            }
            v170 = *(uint32_u *)(((char *)(v142)) + v145 * 12 + 4);
            if (v170 == 0) {
                v171 = 0xffff;
                *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v171;
            } else if (v143->f0x20_8 != 1 || v143->f0x21_8 == 1) {
                if (v168 == 0) {
                    v172 = 0xffff;
                    *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v172;
                } else {
                    v173 = (void *)v143->f0x18_64;
                    v174 = 0;
                    while ((v175 = *(uint32_u *)(((char *)(v173)) + (v174 << 2)), *(uint32_u *)((v175 == 0 ? (uint64_t)v175 : (uint64_t)v144 + v175) + 32) != v170)) {
                        v174 = v174 + 1;
                        if (v168 == v174) {
                            v176 = 0xffff;
                            *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v176;
                            goto continue_1409c6855;
                        }
                    }
                    v177 = v174;
                    *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v177;
                }
            } else {
                v178 = (void *)v143->f0x18_64;
                v179 = 0;
                v180 = v168 - 1;
                for (;;) {
                    v181 = (uint32_t)(v179 + v180) >> 1;
                    v182 = *(uint32_u *)(((char *)(v178)) + ((uint64_t)v181 << 2));
                    v183 = *(uint32_u *)((v182 == 0 ? (uint64_t)v182 : (uint64_t)v144 + v182) + 32);
                    if (v183 == v170) break;
                    if (v183 > v170) {
                        v180 = v181 - 1;
                    } else {
                        v179 = v181 + 1;
                    }
                    if ((uint32_t)v179 > (uint32_t)v180) {
                        v184 = 0xffff;
                        *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v184;
                        goto continue_1409c6855;
                    }
                }
                v185 = v181;
                *(uint16_u *)(((char *)(v139)) + (v145 << 1)) = v185;
            }
        }
    continue_1409c6855:
        v145 = v145 + 1;
    } while (v145 < *(uint16_u *)v138);
    return;
}

void sub_1409c6920(struct class_1463e32e0 *a1, struct s_1409c6920_1 *a2, struct s_1409c6920_2 *a3)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint32_t v1, v4, v8, v13, v14, v15, v16, v18, v75, v79, v83, v84, v88, v92, v93, v94;
    struct s_1409c6920_32 *v2;
    uint16_t v3, v71, v80, v82, v85;
    void *v5, *v6, *v9, *v10, *v17, *v72, *v76, *v77, *v81, *v86, *v89;
    uint64_t v7, v11, v12, v19, v20, v24, v25, v29, v32, v33, v34, v37, v38, v39, v42, v50, v52, v53,
        v54, v57, v58, v59, v62, v69, v70, v74, v78, v87, v90, v91;
    uint128_t v21, v27, v36, v41, v44, v56, v61;
    v256_t v22, v23, v26, v28, v30, v31, v35, v40, v43, v45, v46, v47, v48, v49, v51, v55, v60, v63, v64,
        v65, v66, v67, v68;
    struct s_1409c6920_33 *v73;

    v1 = a2->f0x4_32;
    if (v1 <= 255) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1180));
        if (v2 == NULL) {
            v3 = 0xffff;
        } else if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = 0xffff;
            } else {
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                while ((v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != 0x614094ed)) {
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v3 = 0xffff;
                        goto L_b18;
                    }
                }
                v3 = v7;
            }
        } else {
            v9 = (void *)v2->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = v2->f0x14_32 - 1;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                if (v15 == 0x614094ed) {
                    v3 = v13;
                    break;
                }
                if (v15 > 0x614094ed) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((uint32_t)v11 > (uint32_t)v12) {
                    v3 = 0xffff;
                    break;
                }
            }
        }
    L_b18:
        if (a2->f0x0_32 > 255) {
            v16 = v1;
            v17 = (void *)a2->f0x8_64;
        } else {
            v17 = (void *)sub_144d9c140(2, 512);
            v18 = a2->f0x4_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v17, ((void *)(a2->f0x8_64)), (uint64_t)v18 << 1);
            }
            v19 = a2->f0x8_64;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                sub_144d9c130(v19);
            }
            a2->f0x8_64 = (uint64_t)v17;
            a2->f0x0_32 = 256;
            v16 = a2->f0x4_32;
            ymm11h = __clobbered_ymm11h;
        }
        if (v16 != 256) {
            v20 = v16;
            v21 = v_eq32x4(xmm7, xmm7);
            v22 = concat256_128(ymm11h, xmm11);
            v23 = v_eq32x8(v22, v22);
            v24 = 510 - v20 - v20;
            v25 = (uint64_t)v17 + (v20 << 1) + 30;
            v26 = v_lshr64x4(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), 1);
            v27 = trunc128_256(v26) | u128(0x8000000000000000, 0x8000000000000000);
            v28 = or256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = 0;
            do {
                v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
                v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v21);
                v34 = v_truncsats16to8x8(((uint128_t)v33 << 64) | v33);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 30) = v3;
                }
                if (((uint8_t)(v34 >> 8) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 28) = v3;
                }
                v35 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v36 = extract32_256(v_shuffle16x16(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v37 = v_truncsats32to16x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 16) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 26) = v3;
                }
                v38 = v_truncsats32to16x4(extract128_256(v35, 128));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 24) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 24) = v3;
                }
                v40 = or256(v30, v256(0x7, 0x6, 0x5, 0x4));
                v41 = v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
                v42 = v_truncsats32to16x4(v41);
                v43 = zext256_128((((uint128_t)v42 << 64) | v42) ^ v21);
                v44 = v_truncsats32to16x8(v26);
                v45 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v43, v43, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 22) = v3;
                }
                v46 = zext256_128(v_shuffle16x8(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6) ^ v21);
                v47 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 20) = v3;
                }
                v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v44);
                v49 = concat256_128(v44, v_truncsats32to16x8(xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v23)));
                v50 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128));
                if (((uint8_t)(v50 >> 16) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 18) = v3;
                }
                if (((uint8_t)(v50 >> 24) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 16) = v3;
                }
                v51 = or256(v30, v256(0xb, 0xa, 0x9, 0x8));
                v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v21);
                v54 = v_truncsats16to8x8(((uint128_t)v53 << 64) | v53);
                if (((uint8_t)(v54 >> 32) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 14) = v3;
                }
                if (((uint8_t)(v54 >> 40) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 12) = v3;
                }
                v55 = v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 48) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 10) = v3;
                }
                v58 = v_truncsats32to16x4(extract128_256(v55, 128));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v59 << 64) | v59) >> 56) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 8) = v3;
                }
                v60 = or256(v30, v256(0xf, 0xe, 0xd, 0xc));
                v61 = v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
                v62 = v_truncsats32to16x4(v61);
                v63 = zext256_128((((uint128_t)v62 << 64) | v62) ^ v21);
                v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v44);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 6) = v3;
                }
                v65 = zext256_128(v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6) ^ v21);
                v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v44);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 4) = v3;
                }
                v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v44);
                v68 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v23)), v44);
                v69 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128));
                if (((uint8_t)(v69 >> 48) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1) - 2) = v3;
                }
                if (((uint8_t)(v69 >> 56) & 1) != 0) {
                    *(uint16_u *)(v25 + (v29 << 1)) = v3;
                }
                v29 = v29 + 16;
            } while (((v24 >> 1) & 0xfffffffffffffff0) + 16 != v29);
        }
        a2->f0x4_32 = 256;
    }
    v70 = a1->f0x10_64 + 110;
    v71 = *(uint16_u *)v70;
    if (v71 == 0) {
        return;
    }
    v72 = (void *)a2->f0x8_64;
    v73 = ((struct class_1463e3290 *)(*(ptr_u *)&g_148fe1180));
    if (v73 == NULL) {
        v74 = 0;
        for (;;) {
            *(uint16_u *)(((char *)(v72)) + (v74 << 1)) = 0xffff;
            v74 = v74 + 1;
            if (__builtin_expect(!!(v74 >= *(uint16_u *)v70), 1)) {
                return;
            }
        }
    }
    v75 = v73->f0x14_32;
    v76 = (void *)a3->f0x8_64;
    v77 = *(ptr_u *)&g_14ab83ec0;
    v78 = 0;
    v79 = v75;
    v80 = v71;
    do {
        v81 = ((char *)(v72)) + (v78 << 1);
        v82 = *(uint16_u *)v81;
        if (__builtin_expect(!!(v75 > v82), 1)) {
            v83 = *(uint32_u *)(v73->f0x18_64 + ((uint64_t)v82 << 2));
            if (((v83 == 0) | (v77 == NULL)) == 0 && *(uint32_u *)(((char *)(v77)) + v83 + 32) == *(uint32_u *)(((char *)(v76)) + v78 * 36)) goto continue_b85;
        }
        v84 = *(uint32_u *)(((char *)(v76)) + v78 * 36);
        if (v84 == 0) {
            v85 = 0xffff;
        } else if (v73->f0x20_8 != 1 || v73->f0x21_8 == 1) {
            if (v75 == 0) {
                v85 = 0xffff;
                v79 = 0;
            } else {
                v86 = (void *)v73->f0x18_64;
                v87 = 0;
                while ((v88 = *(uint32_u *)(((char *)(v86)) + (v87 << 2)), *(uint32_u *)((v88 == 0 ? (uint64_t)v88 : (uint64_t)v77 + v88) + 32) != v84)) {
                    v87 = v87 + 1;
                    if (__builtin_expect(!!(v75 == v87), 1)) {
                        v85 = 0xffff;
                        v79 = v75;
                        goto L_b84;
                    }
                }
                v85 = v87;
                v79 = v75;
            }
        } else {
            v89 = (void *)v73->f0x18_64;
            v90 = 0;
            v91 = v79 - 1;
            for (;;) {
                v92 = (uint32_t)(v90 + v91) >> 1;
                v93 = *(uint32_u *)(((char *)(v89)) + ((uint64_t)v92 << 2));
                v94 = *(uint32_u *)((v93 == 0 ? (uint64_t)v93 : (uint64_t)v77 + v93) + 32);
                if (__builtin_expect(!!(v94 == v84), 1)) {
                    v85 = v92;
                    break;
                }
                if (__builtin_expect(!!(v94 > v84), 0)) {
                    v91 = v92 - 1;
                } else {
                    v90 = v92 + 1;
                }
                if ((uint32_t)v90 > (uint32_t)v91) {
                    v85 = 0xffff;
                    break;
                }
            }
        }
    L_b84:
        *(uint16_u *)v81 = v85;
        v80 = *(uint16_u *)v70;
    continue_b85:
        v78 = v78 + 1;
    } while (v78 < v80);
    return;
}
