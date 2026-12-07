#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1010.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d11b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_14543fe90.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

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
            v3 = ((struct s_140001140_32 *)(((char *)((void *)v3)) + 64));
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
            v6 = ((struct s_140001140_32 *)(((char *)((void *)v6)) + 40));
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
    uint32_t v1, v4, v8, v13, v14, v15, v16, v18, v70, v73, v77, v82, v83, v84, v85, v87, v150, v151,
        v152, v157, v163, v164, v165, v170, v171, v172, v177, v183, v184, v185;
    struct s_1409c5c10_33 *v2;
    uint16_t v3, v72, v148, v149, v153, v154, v158, v159, v166, v167, v168, v169, v173, v174, v178, v179,
        v186, v187;
    void *v5, *v6, *v9, *v10, *v74, *v75, *v78, *v79, *v86, *v141, *v144, *v146, *v155, *v160, *v175,
        *v180;
    uint64_t v7, v11, v12, v19, v20, v23, v24, v25, v29, v32, v33, v34, v37, v38, v39, v42, v50, v52,
        v53, v54, v57, v58, v59, v62, v69, v76, v80, v81, v88, v89, v93, v94, v95, v99, v102, v103, v104,
        v107, v108, v109, v112, v120, v122, v123, v124, v127, v128, v129, v132, v139, v140, v147, v156,
        v161, v162, v176, v181, v182;
    struct s_1409c5c10_32 *v17, *v142;
    v256_t v21, v22, v26, v28, v30, v31, v35, v40, v43, v45, v46, v47, v48, v49, v51, v55, v60, v63, v64,
        v65, v66, v67, v68, v91, v92, v96, v98, v100, v101, v105, v110, v113, v115, v116, v117, v118,
        v119, v121, v125, v130, v133, v134, v135, v136, v137, v138;
    uint128_t v27, v36, v41, v44, v56, v61, v90, v97, v106, v111, v114, v126, v131;
    struct s_1409c5c10_34 *v71;
    struct s_1409c5c10_35 *v143;
    struct s_1409c5c10_36 *v145;

    v1 = a2->f0x4_32;
    if (v1 <= 255) {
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
            v25 = ((v23 >> 1) & 0xfffffffffffffff0) + 16;
            v26 = v_lshr64x4(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), 1);
            v27 = trunc128_256(v26) | u128(0x8000000000000000, 0x8000000000000000);
            v28 = or256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = 0;
            do {
                v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
                v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ xmm7);
                v34 = v_truncsats16to8x8(((uint128_t)v33 << 64) | v33);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 30) = v3;
                }
                if (((uint8_t)(v34 >> 8) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 28) = v3;
                }
                v35 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v36 = extract32_256(v_shuffle16x16(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v37 = v_truncsats32to16x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 16) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 26) = v3;
                }
                v38 = v_truncsats32to16x4(extract128_256(v35, 128));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 24) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 24) = v3;
                }
                v40 = or256(v30, v256(0x7, 0x6, 0x5, 0x4));
                v41 = v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
                v42 = v_truncsats32to16x4(v41);
                v43 = zext256_128((((uint128_t)v42 << 64) | v42) ^ xmm7);
                v44 = v_truncsats32to16x8(v26);
                v45 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v43, v43, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 22) = v3;
                }
                v46 = zext256_128(v_shuffle16x8(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                v47 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 20) = v3;
                }
                v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v44);
                v49 = concat256_128(v44, v_truncsats32to16x8(xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v22)));
                v50 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128));
                if (((uint8_t)(v50 >> 16) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 18) = v3;
                }
                if (((uint8_t)(v50 >> 24) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 16) = v3;
                }
                v51 = or256(v30, v256(0xb, 0xa, 0x9, 0x8));
                v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ xmm7);
                v54 = v_truncsats16to8x8(((uint128_t)v53 << 64) | v53);
                if (((uint8_t)(v54 >> 32) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 14) = v3;
                }
                if (((uint8_t)(v54 >> 40) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 12) = v3;
                }
                v55 = v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 48) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 10) = v3;
                }
                v58 = v_truncsats32to16x4(extract128_256(v55, 128));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ xmm7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v59 << 64) | v59) >> 56) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 8) = v3;
                }
                v60 = or256(v30, v256(0xf, 0xe, 0xd, 0xc));
                v61 = v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
                v62 = v_truncsats32to16x4(v61);
                v63 = zext256_128((((uint128_t)v62 << 64) | v62) ^ xmm7);
                v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v44);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 6) = v3;
                }
                v65 = zext256_128(v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
                v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v44);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 4) = v3;
                }
                v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v44);
                v68 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v22)), v44);
                v69 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128));
                if (((uint8_t)(v69 >> 48) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1) - 2) = v3;
                }
                if (((uint8_t)(v69 >> 56) & 1) != 0) {
                    *(uint16_u *)(v24 + (v29 << 1)) = v3;
                }
                v29 = v29 + 16;
            } while (v25 != v29);
            xmm11 = trunc128_256(v22);
            ymm11h = extract128_256(v22, 128);
        }
        a2->f0x4_32 = 256;
    }
    v70 = a3->f0x4_32;
    if (v70 <= 255) {
        v71 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
        if (v71 == NULL) {
            v72 = 0xffff;
        } else if (v71->f0x20_8 != 1 || v71->f0x21_8 == 1) {
            v73 = v71->f0x14_32;
            if (v73 == 0) {
                v72 = 0xffff;
            } else {
                v74 = (void *)v71->f0x18_64;
                v75 = *(ptr_u *)&g_14ab83ec0;
                v76 = 0;
                while ((v77 = *(uint32_u *)(((char *)(v74)) + (v76 << 2)), *(uint32_u *)((v77 == 0 ? (uint64_t)v77 : (uint64_t)v75 + v77) + 32) != 0xbbe2b9fd)) {
                    v76 = v76 + 1;
                    if (v73 == v76) {
                        v72 = 0xffff;
                        goto L_b77;
                    }
                }
                v72 = v76;
            }
        } else {
            v78 = (void *)v71->f0x18_64;
            v79 = *(ptr_u *)&g_14ab83ec0;
            v80 = 0;
            v81 = v71->f0x14_32 - 1;
            for (;;) {
                v82 = (uint32_t)(v80 + v81) >> 1;
                v83 = *(uint32_u *)(((char *)(v78)) + ((uint64_t)v82 << 2));
                v84 = *(uint32_u *)((v83 == 0 ? (uint64_t)v83 : (uint64_t)v79 + v83) + 32);
                if (v84 == 0xbbe2b9fd) {
                    v72 = v82;
                    break;
                }
                if (v84 > 0xbbe2b9fd) {
                    v81 = v82 - 1;
                } else {
                    v80 = v82 + 1;
                }
                if ((uint32_t)v80 > (uint32_t)v81) {
                    v72 = 0xffff;
                    break;
                }
            }
        }
    L_b77:
        if (a3->f0x0_32 > 255) {
            v85 = v70;
            v86 = (void *)a3->f0x8_64;
        } else {
            v86 = (void *)sub_144d9c140(2, 512);
            v87 = a3->f0x4_32;
            if (__builtin_expect(!!(v87 != 0), 0)) {
                memcpy(v86, ((void *)(a3->f0x8_64)), (uint64_t)v87 << 1);
            }
            v88 = a3->f0x8_64;
            if (__builtin_expect(!!(v88 != 0), 0)) {
                sub_144d9c130(v88);
            }
            a3->f0x8_64 = (uint64_t)v86;
            a3->f0x0_32 = 256;
            v85 = a3->f0x4_32;
            ymm11h = __clobbered_ymm11h;
        }
        if (v85 != 256) {
            v89 = v85;
            v90 = v_eq32x4(xmm7, xmm7);
            v91 = concat256_128(ymm11h, xmm11);
            v92 = v_eq32x8(v91, v91);
            v93 = 510 - v89 - v89;
            v94 = (uint64_t)v86 + (v89 << 1) + 30;
            v95 = ((v93 >> 1) & 0xfffffffffffffff0) + 16;
            v96 = v_lshr64x4(v_shuffle64x4(zext256_64(v93), zext256_64(v93), 0, 0, 0, 0), 1);
            v97 = trunc128_256(v96) | u128(0x8000000000000000, 0x8000000000000000);
            v98 = or256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v99 = 0;
            do {
                v100 = v_shuffle64x4(zext256_64(v99), zext256_64(v99), 0, 0, 0, 0);
                v101 = or256(v100, v256(0x3, 0x2, 0x1, 0x0));
                v102 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v101) ^ u128(0x8000000000000000, 0x8000000000000000), v97));
                v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v90);
                v104 = v_truncsats16to8x8(((uint128_t)v103 << 64) | v103);
                if (((uint8_t)v104 & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 30) = v72;
                }
                if (((uint8_t)(v104 >> 8) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 28) = v72;
                }
                v105 = v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98);
                v106 = extract32_256(v_shuffle16x16(v105, v105, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v107 = v_truncsats32to16x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0) ^ v90);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 16) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 26) = v72;
                }
                v108 = v_truncsats32to16x4(extract128_256(v105, 128));
                v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v90);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 24) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 24) = v72;
                }
                v110 = or256(v100, v256(0x7, 0x6, 0x5, 0x4));
                v111 = v_sgt64x2(trunc128_256(v110) ^ u128(0x8000000000000000, 0x8000000000000000), v97);
                v112 = v_truncsats32to16x4(v111);
                v113 = zext256_128((((uint128_t)v112 << 64) | v112) ^ v90);
                v114 = v_truncsats32to16x8(v96);
                v115 = concat256_128(v114, v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 22) = v72;
                }
                v116 = zext256_128(v_shuffle16x8(v111, v111, 0, 1, 2, 3, 4, 5, 4, 6) ^ v90);
                v117 = concat256_128(v114, v_truncsats32to16x8(v_shuffle64x4(v116, v116, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 20) = v72;
                }
                v118 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)), v114);
                v119 = concat256_128(v114, v_truncsats32to16x8(xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v92)));
                v120 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128));
                if (((uint8_t)(v120 >> 16) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 18) = v72;
                }
                if (((uint8_t)(v120 >> 24) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 16) = v72;
                }
                v121 = or256(v100, v256(0xb, 0xa, 0x9, 0x8));
                v122 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v121) ^ u128(0x8000000000000000, 0x8000000000000000), v97));
                v123 = v_truncsats32to16x4((((uint128_t)v122 << 64) | v122) ^ v90);
                v124 = v_truncsats16to8x8(((uint128_t)v123 << 64) | v123);
                if (((uint8_t)(v124 >> 32) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 14) = v72;
                }
                if (((uint8_t)(v124 >> 40) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 12) = v72;
                }
                v125 = v_sgt64x4(xor256(v121, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98);
                v126 = extract32_256(v_shuffle16x16(v125, v125, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v127 = v_truncsats32to16x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0) ^ v90);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v127 << 64) | v127) >> 48) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 10) = v72;
                }
                v128 = v_truncsats32to16x4(extract128_256(v125, 128));
                v129 = v_truncsats32to16x4((((uint128_t)v128 << 64) | v128) ^ v90);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v129 << 64) | v129) >> 56) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 8) = v72;
                }
                v130 = or256(v100, v256(0xf, 0xe, 0xd, 0xc));
                v131 = v_sgt64x2(trunc128_256(v130) ^ u128(0x8000000000000000, 0x8000000000000000), v97);
                v132 = v_truncsats32to16x4(v131);
                v133 = zext256_128((((uint128_t)v132 << 64) | v132) ^ v90);
                v134 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v133, v133, 1, 1, 1, 1)), v114);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 6) = v72;
                }
                v135 = zext256_128(v_shuffle16x8(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6) ^ v90);
                v136 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v135, v135, 1, 1, 1, 1)), v114);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 4) = v72;
                }
                v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)), v114);
                v138 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v92)), v114);
                v139 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 128));
                if (((uint8_t)(v139 >> 48) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1) - 2) = v72;
                }
                if (((uint8_t)(v139 >> 56) & 1) != 0) {
                    *(uint16_u *)(v94 + (v99 << 1)) = v72;
                }
                v99 = v99 + 16;
            } while (v95 != v99);
        }
        a3->f0x4_32 = 256;
    }
    v140 = a1->f0x10_64 + 110;
    if (*(uint16_u *)v140 == 0) {
        return;
    }
    v142 = (struct s_1409c5c10_32 *)a2->f0x8_64;
    v141 = (void *)a3->f0x8_64;
    v143 = ((struct class_1463e3290 *)(*(ptr_u *)&g_14a922f70));
    v144 = (void *)a4->f0x8_64;
    v145 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
    v146 = *(ptr_u *)&g_14ab83ec0;
    v147 = 0;
    do {
        if (v143 == NULL) {
            v148 = 0xffff;
            *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v148;
        } else {
            v149 = *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1));
            v150 = v143->f0x14_32;
            if (v150 > v149) {
                v151 = *(uint32_u *)(v143->f0x18_64 + ((uint64_t)v149 << 2));
                if (((v151 == 0) | (v146 == NULL)) == 0 && *(uint32_u *)(((char *)(v146)) + v151 + 32) == *(uint32_u *)(((char *)(v144)) + v147 * 12)) goto L_1409c6776;
            }
            v152 = *(uint32_u *)(((char *)(v144)) + v147 * 12);
            if (v152 == 0) {
                v153 = 0xffff;
                *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v153;
            } else if (v143->f0x20_8 != 1 || v143->f0x21_8 == 1) {
                if (v150 == 0) {
                    v154 = 0xffff;
                    *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v154;
                } else {
                    v155 = (void *)v143->f0x18_64;
                    v156 = 0;
                    while ((v157 = *(uint32_u *)(((char *)(v155)) + (v156 << 2)), *(uint32_u *)((v157 == 0 ? (uint64_t)v157 : (uint64_t)v146 + v157) + 32) != v152)) {
                        v156 = v156 + 1;
                        if (v150 == v156) {
                            v158 = 0xffff;
                            *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v158;
                            goto L_1409c6776;
                        }
                    }
                    v159 = v156;
                    *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v159;
                }
            } else {
                v160 = (void *)v143->f0x18_64;
                v161 = 0;
                v162 = v150 - 1;
                for (;;) {
                    v163 = (uint32_t)(v161 + v162) >> 1;
                    v164 = *(uint32_u *)(((char *)(v160)) + ((uint64_t)v163 << 2));
                    v165 = *(uint32_u *)((v164 == 0 ? (uint64_t)v164 : (uint64_t)v146 + v164) + 32);
                    if (v165 == v152) break;
                    if (v165 > v152) {
                        v162 = v163 - 1;
                    } else {
                        v161 = v163 + 1;
                    }
                    if ((uint32_t)v161 > (uint32_t)v162) {
                        v166 = 0xffff;
                        *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v166;
                        goto L_1409c6776;
                    }
                }
                v167 = v163;
                *(uint16_u *)(((char *)((void *)v142)) + (v147 << 1)) = v167;
            }
        }
    L_1409c6776:
        if (v145 == NULL) {
            v168 = 0xffff;
            *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v168;
        } else {
            v169 = *(uint16_u *)(((char *)(v141)) + (v147 << 1));
            v170 = v145->f0x14_32;
            if (v170 > v169) {
                v171 = *(uint32_u *)(v145->f0x18_64 + ((uint64_t)v169 << 2));
                if (((v171 == 0) | (v146 == NULL)) == 0 && *(uint32_u *)(((char *)(v146)) + v171 + 32) == *(uint32_u *)(((char *)(v144)) + v147 * 12 + 4)) goto continue_1409c6855;
            }
            v172 = *(uint32_u *)(((char *)(v144)) + v147 * 12 + 4);
            if (v172 == 0) {
                v173 = 0xffff;
                *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v173;
            } else if (v145->f0x20_8 != 1 || v145->f0x21_8 == 1) {
                if (v170 == 0) {
                    v174 = 0xffff;
                    *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v174;
                } else {
                    v175 = (void *)v145->f0x18_64;
                    v176 = 0;
                    while ((v177 = *(uint32_u *)(((char *)(v175)) + (v176 << 2)), *(uint32_u *)((v177 == 0 ? (uint64_t)v177 : (uint64_t)v146 + v177) + 32) != v172)) {
                        v176 = v176 + 1;
                        if (v170 == v176) {
                            v178 = 0xffff;
                            *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v178;
                            goto continue_1409c6855;
                        }
                    }
                    v179 = v176;
                    *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v179;
                }
            } else {
                v180 = (void *)v145->f0x18_64;
                v181 = 0;
                v182 = v170 - 1;
                for (;;) {
                    v183 = (uint32_t)(v181 + v182) >> 1;
                    v184 = *(uint32_u *)(((char *)(v180)) + ((uint64_t)v183 << 2));
                    v185 = *(uint32_u *)((v184 == 0 ? (uint64_t)v184 : (uint64_t)v146 + v184) + 32);
                    if (v185 == v172) break;
                    if (v185 > v172) {
                        v182 = v183 - 1;
                    } else {
                        v181 = v183 + 1;
                    }
                    if ((uint32_t)v181 > (uint32_t)v182) {
                        v186 = 0xffff;
                        *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v186;
                        goto continue_1409c6855;
                    }
                }
                v187 = v183;
                *(uint16_u *)(((char *)(v141)) + (v147 << 1)) = v187;
            }
        }
    continue_1409c6855:
        v147 = v147 + 1;
    } while (v147 < *(uint16_u *)v140);
    return;
}

void sub_1409c6920(struct class_1463e32e0 *a1, struct s_1409c6920_1 *a2, struct s_1409c6920_2 *a3)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint32_t v1, v4, v8, v13, v14, v15, v16, v18, v76, v80, v84, v85, v89, v93, v94, v95;
    struct s_1409c6920_32 *v2;
    uint16_t v3, v72, v81, v83, v86;
    void *v5, *v6, *v9, *v10, *v17, *v73, *v77, *v78, *v82, *v87, *v90;
    uint64_t v7, v11, v12, v19, v20, v24, v25, v26, v30, v33, v34, v35, v38, v39, v40, v43, v51, v53,
        v54, v55, v58, v59, v60, v63, v70, v71, v75, v79, v88, v91, v92;
    uint128_t v21, v28, v37, v42, v45, v57, v62;
    v256_t v22, v23, v27, v29, v31, v32, v36, v41, v44, v46, v47, v48, v49, v50, v52, v56, v61, v64, v65,
        v66, v67, v68, v69;
    struct s_1409c6920_33 *v74;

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
            v26 = ((v24 >> 1) & 0xfffffffffffffff0) + 16;
            v27 = v_lshr64x4(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), 1);
            v28 = trunc128_256(v27) | u128(0x8000000000000000, 0x8000000000000000);
            v29 = or256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            do {
                v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v21);
                v35 = v_truncsats16to8x8(((uint128_t)v34 << 64) | v34);
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 30) = v3;
                }
                if (((uint8_t)(v35 >> 8) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 28) = v3;
                }
                v36 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
                v37 = extract32_256(v_shuffle16x16(v36, v36, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v38 = v_truncsats32to16x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 16) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 26) = v3;
                }
                v39 = v_truncsats32to16x4(extract128_256(v36, 128));
                v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v40 << 64) | v40) >> 24) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 24) = v3;
                }
                v41 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
                v42 = v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v28);
                v43 = v_truncsats32to16x4(v42);
                v44 = zext256_128((((uint128_t)v43 << 64) | v43) ^ v21);
                v45 = v_truncsats32to16x8(v27);
                v46 = concat256_128(v45, v_truncsats32to16x8(v_shuffle64x4(v44, v44, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 22) = v3;
                }
                v47 = zext256_128(v_shuffle16x8(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6) ^ v21);
                v48 = concat256_128(v45, v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 20) = v3;
                }
                v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v45);
                v50 = concat256_128(v45, v_truncsats32to16x8(xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v23)));
                v51 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128));
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 18) = v3;
                }
                if (((uint8_t)(v51 >> 24) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 16) = v3;
                }
                v52 = or256(v31, v256(0xb, 0xa, 0x9, 0x8));
                v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v21);
                v55 = v_truncsats16to8x8(((uint128_t)v54 << 64) | v54);
                if (((uint8_t)(v55 >> 32) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 14) = v3;
                }
                if (((uint8_t)(v55 >> 40) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 12) = v3;
                }
                v56 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
                v57 = extract32_256(v_shuffle16x16(v56, v56, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v58 = v_truncsats32to16x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v58 << 64) | v58) >> 48) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 10) = v3;
                }
                v59 = v_truncsats32to16x4(extract128_256(v56, 128));
                v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v21);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v60 << 64) | v60) >> 56) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 8) = v3;
                }
                v61 = or256(v31, v256(0xf, 0xe, 0xd, 0xc));
                v62 = v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v28);
                v63 = v_truncsats32to16x4(v62);
                v64 = zext256_128((((uint128_t)v63 << 64) | v63) ^ v21);
                v65 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v64, v64, 1, 1, 1, 1)), v45);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 6) = v3;
                }
                v66 = zext256_128(v_shuffle16x8(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6) ^ v21);
                v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v45);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 4) = v3;
                }
                v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v45);
                v69 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v23)), v45);
                v70 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 128));
                if (((uint8_t)(v70 >> 48) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1) - 2) = v3;
                }
                if (((uint8_t)(v70 >> 56) & 1) != 0) {
                    *(uint16_u *)(v25 + (v30 << 1)) = v3;
                }
                v30 = v30 + 16;
            } while (v26 != v30);
        }
        a2->f0x4_32 = 256;
    }
    v71 = a1->f0x10_64 + 110;
    v72 = *(uint16_u *)v71;
    if (v72 == 0) {
        return;
    }
    v73 = (void *)a2->f0x8_64;
    v74 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1180));
    if (v74 == NULL) {
        v75 = 0;
        for (;;) {
            *(uint16_u *)(((char *)(v73)) + (v75 << 1)) = 0xffff;
            v75 = v75 + 1;
            if (v75 >= *(uint16_u *)v71) {
                return;
            }
        }
    }
    v77 = (void *)a3->f0x8_64;
    v76 = v74->f0x14_32;
    v78 = *(ptr_u *)&g_14ab83ec0;
    v79 = 0;
    v80 = v76;
    v81 = v72;
    do {
        v82 = ((char *)(v73)) + (v79 << 1);
        v83 = *(uint16_u *)v82;
        if (__builtin_expect(!!(v76 > v83), 1)) {
            v84 = *(uint32_u *)(v74->f0x18_64 + ((uint64_t)v83 << 2));
            if (((v84 == 0) | (v78 == NULL)) == 0 && *(uint32_u *)(((char *)(v78)) + v84 + 32) == *(uint32_u *)(((char *)(v77)) + v79 * 36)) goto continue_b85;
        }
        v85 = *(uint32_u *)(((char *)(v77)) + v79 * 36);
        if (v85 == 0) {
            v86 = 0xffff;
        } else if (v74->f0x20_8 != 1 || v74->f0x21_8 == 1) {
            if (v76 == 0) {
                v86 = 0xffff;
                v80 = 0;
            } else {
                v87 = (void *)v74->f0x18_64;
                v88 = 0;
                while ((v89 = *(uint32_u *)(((char *)(v87)) + (v88 << 2)), *(uint32_u *)((v89 == 0 ? (uint64_t)v89 : (uint64_t)v78 + v89) + 32) != v85)) {
                    v88 = v88 + 1;
                    if (__builtin_expect(!!(v76 == v88), 1)) {
                        v86 = 0xffff;
                        v80 = v76;
                        goto L_b84;
                    }
                }
                v86 = v88;
                v80 = v76;
            }
        } else {
            v90 = (void *)v74->f0x18_64;
            v91 = 0;
            v92 = v80 - 1;
            for (;;) {
                v93 = (uint32_t)(v91 + v92) >> 1;
                v94 = *(uint32_u *)(((char *)(v90)) + ((uint64_t)v93 << 2));
                v95 = *(uint32_u *)((v94 == 0 ? (uint64_t)v94 : (uint64_t)v78 + v94) + 32);
                if (v95 == v85) {
                    v86 = v93;
                    break;
                }
                if (__builtin_expect(!!(v95 > v85), 0)) {
                    v92 = v93 - 1;
                } else {
                    v91 = v93 + 1;
                }
                if ((uint32_t)v91 > (uint32_t)v92) {
                    v86 = 0xffff;
                    break;
                }
            }
        }
    L_b84:
        *(uint16_u *)v82 = v86;
        v81 = *(uint16_u *)v71;
    continue_b85:
        v79 = v79 + 1;
    } while (v79 < v81);
    return;
}
