#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420112e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ca80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463df640::sub_1420112e0(struct s_1420112e0_1 *a2)
{
    struct class_1463df640 *self = this;
    uint128_t xmm6;
    uint16_t v1, v2, v3, v4, v10, v11, v12, v13, v35, v36, v37, v38, v60, v61, v62, v63, v70, v71, v72,
        v73, v101, v102, v103, v104, v110, v111, v112, v113, v119, v120, v121, v122, v130, v131, v132,
        v133, v155, v156, v157, v158, v166, v167, v168, v169, v191, v192, v193, v194;
    uint64_t v5, v6, v8, v9, v14, v18, v19, v20, v22, v23, v33, v34, v39, v43, v44, v45, v47, v48, v58,
        v59, v64, v65, v67, v68, v74, v75, v77, v80, v83, v96, v97, v105, v106, v108, v109, v114, v115,
        v117, v118, v123, v124, v126, v127, v134, v138, v139, v140, v142, v143, v153, v154, v159, v160,
        v162, v163, v170, v174, v175, v176, v178, v179, v189, v190, v195, v196, v198, v199, v203, v204;
    void *v7, *v15, *v24, *v32, *v40, *v49, *v57, *v66, *v76, *v84, *v95, *v98, *v100, *v107, *v116, *v125,
        *v128, *v129, *v135, *v144, *v152, *v161, *v171, *v180, *v188, *v197, *v200, *v201;
    v256_t v16, v17, v21, v25, v26, v27, v28, v29, v31, v41, v42, v46, v50, v51, v52, v53, v54, v56, v78,
        v79, v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v99, v136, v137, v141, v145, v146, v147,
        v148, v149, v151, v172, v173, v177, v181, v182, v183, v184, v185, v187;
    uint128_t v30, v55, v69, v93, v94, v150, v186;
    struct s_1420112e0_32 *v164;
    struct s_1420112e0_33 *v165;
    int32_t v202;

    sub_140c1b970(a2, ((void *)(self->f0x8_64)));
    a2->f0x14_8 = self->f0xa8_8;
    a2->f0x18_32 = self->f0xac_32;
    a2->f0x1c_32 = self->f0xb0_32;
    a2->f0x20_32 = self->f0xb4_32;
    a2->f0x24_32 = self->f0xb8_32;
    a2->f0x28_8 = self->f0xbc_8;
    a2->f0x2c_32 = self->f0xc0_32;
    a2->f0x30_32 = self->f0xc4_32;
    a2->f0x34_32 = self->f0xc8_32;
    if ((void *)&a2->f0x1a8_64 != &self->f0xd0_64) {
        v1 = a2->f0x1b0_16;
        v2 = self->f0xd8_16;
        if (v1 == v2 || a2->f0x1b2_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a2->f0x1a8_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a2->f0x1b0_16;
                v4 = self->f0xd8_16;
            }
        }
        if (v3 != v4) {
            a2->f0x1b0_16 = v4;
            a2->f0x1b2_16 = v4;
            if (v4 == 0) {
                a2->f0x1a8_64 = 0;
                goto L_b6;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            a2->f0x1a8_64 = v6;
            v4 = a2->f0x1b0_16;
        } else {
            v6 = a2->f0x1a8_64;
        }
        if (v4 != 0) {
            v7 = (void *)self->f0xd0_64;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            for (;;) {
                *(uint32_u *)(v6 + v9) = *(uint32_u *)(((char *)(v7)) + v9);
                v9 = v9 + 4;
                if (v8 == v9) break;
            }
        }
    }
L_b6:
    a2->f0x38_32 = self->f0xe0_32;
    a2->f0x3c_32 = self->f0xe8_32;
    a2->f0x40_64 = self->f0xf0_64;
    a2->f0x48_32 = self->f0xfc_32;
    a2->f0x4c_32 = self->f0x100_32;
    if ((void *)&a2->f0x68_64 != &self->f0x110_64) {
        v10 = a2->f0x70_16;
        v11 = self->f0x118_16;
        if (v10 == v11 || a2->f0x72_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = a2->f0x68_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = a2->f0x70_16;
                v13 = self->f0x118_16;
            }
        }
        if (v12 != v13) {
            a2->f0x70_16 = v13;
            a2->f0x72_16 = v13;
            if (v13 == 0) {
                a2->f0x68_64 = 0;
                goto L_b16;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = v19 - ((uint32_t)v18 & 7) + 8;
            v21 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v15)) + v22;
                v22 = v22 + 32;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v17);
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v17);
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v23,   0,   trunc128_256(v31),   0,   extract128_256(v31, 128));
                v23 = v23 + 8;
            } while (v20 != v23);
            a2->f0x68_64 = (uint64_t)v15;
            v13 = a2->f0x70_16;
            xmm6 = trunc128_256(v31);
        } else {
            v15 = (void *)a2->f0x68_64;
        }
        if (v13 != 0) {
            v32 = (void *)self->f0x110_64;
            v33 = (uint32_t)v13 << 2;
            v34 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v34) = *(uint32_u *)(((char *)(v32)) + v34);
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    }
L_b16:
    a2->f0x50_32 = self->f0x144_32;
    if ((void *)&a2->f0x78_64 != &self->f0x120_64) {
        v35 = a2->f0x80_16;
        v36 = self->f0x128_16;
        if (v35 == v36 || a2->f0x82_16 == 0) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = a2->f0x78_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = a2->f0x80_16;
                v38 = self->f0x128_16;
            }
        }
        if (v37 != v38) {
            a2->f0x80_16 = v38;
            a2->f0x82_16 = v38;
            if (v38 == 0) {
                a2->f0x78_64 = 0;
                goto L_b26;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = v44 - ((uint32_t)v43 & 7) + 8;
            v46 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v47 = 0;
            v48 = 0;
            do {
                v49 = ((char *)(v40)) + v47;
                v47 = v47 + 32;
                v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v42);
                v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v42);
                v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v48,   0,   trunc128_256(v56),   0,   extract128_256(v56, 128));
                v48 = v48 + 8;
            } while (v45 != v48);
            a2->f0x78_64 = (uint64_t)v40;
            v38 = a2->f0x80_16;
            xmm6 = trunc128_256(v56);
        } else {
            v40 = (void *)a2->f0x78_64;
        }
        if (v38 != 0) {
            v57 = (void *)self->f0x120_64;
            v58 = (uint32_t)v38 << 2;
            v59 = 0;
            do {
                *(uint32_u *)(((char *)(v40)) + v59) = *(uint32_u *)(((char *)(v57)) + v59);
                v59 = v59 + 4;
            } while (v58 != v59);
        }
    }
L_b26:
    a2->f0x54_32 = self->f0x150_32;
    a2->f0x58_32 = self->f0x154_32;
    a2->f0x5c_32 = self->f0x158_32;
    a2->f0x60_32 = self->f0x15c_32;
    a2->f0x98_32 = self->f0x140_32;
    a2->f0x9c_8 = self->f0x160_8;
    a2->f0xa0_32 = self->f0x164_32;
    a2->f0xa4_32 = self->f0x168_32;
    a2->f0xa8_32 = self->f0x16c_32;
    a2->f0xb4_8 = self->f0x170_8;
    a2->f0xb5_8 = self->f0x171_8;
    a2->f0xb6_8 = self->f0x172_8;
    if ((void *)&a2->f0xb8_64 != &self->f0x178_64) {
        v60 = a2->f0xc0_16;
        v61 = self->f0x180_16;
        if (v60 == v61 || a2->f0xc2_16 == 0) {
            v62 = v60;
            v63 = v61;
        } else {
            v64 = a2->f0xb8_64;
            if (v64 == 0) {
                v62 = v60;
                v63 = v61;
            } else {
                sub_144d9c130(v64);
                v62 = a2->f0xc0_16;
                v63 = self->f0x180_16;
            }
        }
        if (v62 != v63) {
            a2->f0xc0_16 = v63;
            a2->f0xc2_16 = v63;
            if (v63 == 0) {
                a2->f0xb8_64 = 0;
                goto L_b32;
            }
            v65 = sub_144d9c140(8, (uint32_t)v63 << 3);
            a2->f0xb8_64 = v65;
            v63 = a2->f0xc0_16;
        } else {
            v65 = a2->f0xb8_64;
        }
        if (v63 != 0) {
            v66 = (void *)self->f0x178_64;
            v67 = (uint32_t)v63 << 3;
            v68 = 0;
            for (;;) {
                *(uint64_u *)(v65 + v68) = *(uint64_u *)(((char *)(v66)) + v68);
                v68 = v68 + 8;
                if (v67 == v68) break;
            }
        }
    }
L_b32:
    *(v256_u *)(((char *)((void *)a2)) + 200) = *(v256_u *)(((char *)((void *)self)) + 392);
    *(uint128_u *)(((char *)((void *)a2)) + 232) = *(uint128_u *)(((char *)((void *)self)) + 424);
    a2->f0xf8_64 = self->f0x1b8_64;
    *(uint128_t *)(((char *)((void *)a2)) + 256) = *(uint128_t *)(((char *)((void *)self)) + 448);
    a2->f0x110_64 = self->f0x1d0_64;
    a2->f0x1c8_8 = self->f0x1d8_8;
    a2->f0x1c9_8 = self->f0x1d9_8;
    a2->f0x1cc_32 = self->f0x1dc_32;
    a2->f0x218_32 = self->f0x1e0_32;
    a2->f0x21c_8 = self->f0x1e4_8;
    a2->f0x21d_8 = self->f0x1e5_8;
    *(uint128_t *)(((char *)((void *)a2)) + 544) = *(uint128_u *)(((char *)((void *)self)) + 488);
    a2->f0x1d0_64 = self->f0x1f8_64;
    a2->f0x230_32 = self->f0x200_32;
    a2->f0xb0_32 = self->f0x204_32;
    a2->f0x118_16 = self->f0x208_16;
    a2->f0x11c_32 = self->f0x20c_32;
    a2->f0x120_16 = self->f0x212_16;
    v69 = *(uint128_u *)(((char *)((void *)self)) + 544);
    *(uint128_u *)(((char *)((void *)a2)) + 292) = *(uint128_u *)(((char *)((void *)self)) + 532);
    *(uint128_u *)(((char *)((void *)a2)) + 304) = v69;
    a2->f0x140_64 = self->f0x230_64;
    a2->f0x14c_32 = self->f0x238_32;
    a2->f0x150_64 = self->f0x240_64;
    a2->f0x148_32 = self->f0x258_32;
    a2->f0x180_32 = self->f0x25c_32;
    a2->f0x158_32 = self->f0x270_32;
    if ((void *)&a2->f0x170_64 != &self->f0x278_64) {
        v70 = a2->f0x178_16;
        v71 = self->f0x280_16;
        if (v70 == v71 || a2->f0x17a_16 == 0) {
            v72 = v70;
            v73 = v71;
        } else {
            v74 = a2->f0x170_64;
            if (v74 == 0) {
                v72 = v70;
                v73 = v71;
            } else {
                sub_144d9c130(v74);
                v72 = a2->f0x178_16;
                v73 = self->f0x280_16;
            }
        }
        if (v72 != v73) {
            a2->f0x178_16 = v73;
            a2->f0x17a_16 = v73;
            if (v73 == 0) {
                a2->f0x170_64 = 0;
                goto L_b38;
            }
            v75 = (uint64_t)((uint32_t)v73 << 4) * 3;
            v76 = (void *)sub_144d9c140(16, v75);
            v77 = v75 - 48;
            v78 = concat256_128(__clobbered_ymm6h, xmm6);
            v79 = v_eq32x8(v78, v78);
            v80 = (v77 / 48 + 8) & 0xfffffffffffffff8;
            v81 = zext256_64(mulhi_u64(v77, 0xaaaaaaaaaaaaaaab));
            v82 = or256(v_lshr64x4(v_shuffle64x4(v81, v81, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v83 = 0;
            v84 = v76;
            do {
                v85 = v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0);
                v86 = v_shuffle64x4(zext256_64((uint64_t)v84), zext256_64((uint64_t)v84), 0, 0, 0, 0);
                v87 = v_add64x4(v86, v256(0x90, 0x60, 0x30, 0x0));
                v88 = v_add64x4(v86, v256(0x150, 0x120, 0xf0, 0xc0));
                v89 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v79);
                v91 = concat256_128(v_truncsats32to16x8(v_eq64x4(v88, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v87, v256(0, 0, 0, 0))));
                v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v79);
                v93 = (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                if (((uint8_t)v93 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v87) + 4) = 0;
                }
                v94 = v_shuffle32x4(v93, v93, 0, 2, 1, 3);
                if (((uint8_t)(v94 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v87, 64) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v87, 128) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v87, 192) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v88) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v88, 64) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v88, 128) + 4) = 0;
                }
                if (((uint8_t)(v94 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v88, 192) + 4) = 0;
                }
                v83 = v83 + 8;
                v84 = ((char *)(v84)) + 384;
            } while (v80 != v83);
            a2->f0x170_64 = (uint64_t)v76;
            v73 = a2->f0x178_16;
        } else {
            v76 = (void *)a2->f0x170_64;
        }
        if (v73 != 0) {
            v95 = (void *)self->f0x278_64;
            v96 = (uint64_t)((uint32_t)v73 << 4) * 3;
            v97 = 0;
            for (;;) {
                v98 = ((char *)(v95)) + v97;
                v99 = *(v256_u *)v98;
                v100 = ((char *)(v76)) + v97;
                *(v256_u *)(((char *)(v100)) + 16) = *(v256_u *)(((char *)(v98)) + 16);
                *(v256_u *)v100 = v99;
                v97 = v97 + 48;
                if (v96 == v97) break;
            }
        }
    }
L_b38:
    if ((void *)&a2->f0x188_64 != &self->f0x288_64) {
        v101 = a2->f0x190_16;
        v102 = self->f0x290_16;
        if (v101 == v102 || a2->f0x192_16 == 0) {
            v103 = v101;
            v104 = v102;
        } else {
            v105 = a2->f0x188_64;
            if (v105 == 0) {
                v103 = v101;
                v104 = v102;
            } else {
                sub_144d9c130(v105);
                v103 = a2->f0x190_16;
                v104 = self->f0x290_16;
            }
        }
        if (v103 != v104) {
            a2->f0x190_16 = v104;
            a2->f0x192_16 = v104;
            if (v104 == 0) {
                a2->f0x188_64 = 0;
                goto L_b44;
            }
            v106 = sub_144d9c140(4, (uint32_t)v104 << 2);
            a2->f0x188_64 = v106;
            v104 = a2->f0x190_16;
        } else {
            v106 = a2->f0x188_64;
        }
        if (v104 != 0) {
            v107 = (void *)self->f0x288_64;
            v108 = (uint32_t)v104 << 2;
            v109 = 0;
            for (;;) {
                *(uint32_u *)(v106 + v109) = *(uint32_u *)(((char *)(v107)) + v109);
                v109 = v109 + 4;
                if (v108 == v109) break;
            }
        }
    }
L_b44:
    if ((void *)&a2->f0x198_64 != &self->f0x298_64) {
        v110 = a2->f0x1a0_16;
        v111 = self->f0x2a0_16;
        if (v110 == v111 || a2->f0x1a2_16 == 0) {
            v112 = v110;
            v113 = v111;
        } else {
            v114 = a2->f0x198_64;
            if (v114 == 0) {
                v112 = v110;
                v113 = v111;
            } else {
                sub_144d9c130(v114);
                v112 = a2->f0x1a0_16;
                v113 = self->f0x2a0_16;
            }
        }
        if (v112 != v113) {
            a2->f0x1a0_16 = v113;
            a2->f0x1a2_16 = v113;
            if (v113 == 0) {
                a2->f0x198_64 = 0;
                goto L_b50;
            }
            v115 = sub_144d9c140(4, (uint32_t)v113 << 2);
            a2->f0x198_64 = v115;
            v113 = a2->f0x1a0_16;
        } else {
            v115 = a2->f0x198_64;
        }
        if (v113 != 0) {
            v116 = (void *)self->f0x298_64;
            v117 = (uint32_t)v113 << 2;
            v118 = 0;
            for (;;) {
                *(uint32_u *)(v115 + v118) = *(uint32_u *)(((char *)(v116)) + v118);
                v118 = v118 + 4;
                if (v117 == v118) break;
            }
        }
    }
L_b50:
    if ((void *)&a2->f0x1b8_64 != &self->f0x2a8_64) {
        v119 = a2->f0x1c0_16;
        v120 = self->f0x2b0_16;
        if (v119 == v120 || a2->f0x1c2_16 == 0) {
            v121 = v119;
            v122 = v120;
        } else {
            v123 = a2->f0x1b8_64;
            if (v123 == 0) {
                v121 = v119;
                v122 = v120;
            } else {
                sub_144d9c130(v123);
                v121 = a2->f0x1c0_16;
                v122 = self->f0x2b0_16;
            }
        }
        if (v121 != v122) {
            a2->f0x1c0_16 = v122;
            a2->f0x1c2_16 = v122;
            if (v122 == 0) {
                a2->f0x1b8_64 = 0;
                goto L_b56;
            }
            v124 = sub_144d9c140(4, (uint64_t)((uint32_t)v122 << 3) * 3);
            a2->f0x1b8_64 = v124;
            v122 = a2->f0x1c0_16;
        } else {
            v124 = a2->f0x1b8_64;
        }
        if (v122 != 0) {
            v125 = (void *)self->f0x2a8_64;
            v126 = (uint64_t)((uint32_t)v122 << 3) * 3;
            v127 = 0;
            for (;;) {
                v128 = ((char *)(v125)) + v127;
                v129 = (void *)(v124 + v127);
                *(uint64_u *)(((char *)(v129)) + 16) = *(uint64_u *)(((char *)(v128)) + 16);
                *(uint128_u *)v129 = *(uint128_u *)v128;
                v127 = v127 + 24;
                if (v126 == v127) break;
            }
        }
    }
L_b56:
    a2->f0x234_8 = self->f0x2b8_8;
    a2->f0x235_8 = self->f0x2b9_8;
    if ((void *)&a2->f0x1d8_64 != &self->f0x2c0_64) {
        v130 = a2->f0x1e0_16;
        v131 = self->f0x2c8_16;
        if (v130 == v131 || a2->f0x1e2_16 == 0) {
            v132 = v130;
            v133 = v131;
        } else {
            v134 = a2->f0x1d8_64;
            if (v134 == 0) {
                v132 = v130;
                v133 = v131;
            } else {
                sub_144d9c130(v134);
                v132 = a2->f0x1e0_16;
                v133 = self->f0x2c8_16;
            }
        }
        if (v132 != v133) {
            a2->f0x1e0_16 = v133;
            a2->f0x1e2_16 = v133;
            if (v133 == 0) {
                a2->f0x1d8_64 = 0;
                goto L_b66;
            }
            v135 = (void *)sub_144d9c140(4, (uint32_t)v133 << 2);
            v136 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v137 = v_eq32x8(v136, v136);
            v138 = (uint64_t)v133 + 0x3fffffffffffffff;
            v139 = v138 & 0x3fffffffffffffff;
            v140 = v139 - ((uint32_t)v138 & 7) + 8;
            v141 = or256(v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v142 = 0;
            v143 = 0;
            do {
                v144 = ((char *)(v135)) + v142;
                v142 = v142 + 32;
                v145 = v_shuffle64x4(zext256_64(v143), zext256_64(v143), 0, 0, 0, 0);
                v146 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v144 + 24), (uint128_t)((uint64_t)v144 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v144 + 16), (uint128_t)((uint64_t)v144 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v144 + 8), (uint128_t)((uint64_t)v144 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v144, (uint128_t)((uint64_t)v144 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v137);
                v148 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v141)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v141)));
                v149 = xor256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), v137);
                v150 = (((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147)));
                v151 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v150, v150, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v135,   v143,   0,   trunc128_256(v151),   0,   extract128_256(v151, 128));
                v143 = v143 + 8;
            } while (v140 != v143);
            a2->f0x1d8_64 = (uint64_t)v135;
            v133 = a2->f0x1e0_16;
        } else {
            v135 = (void *)a2->f0x1d8_64;
        }
        if (v133 != 0) {
            v152 = (void *)self->f0x2c0_64;
            v153 = (uint32_t)v133 << 2;
            v154 = 0;
            do {
                *(uint32_u *)(((char *)(v135)) + v154) = *(uint32_u *)(((char *)(v152)) + v154);
                v154 = v154 + 4;
            } while (v153 != v154);
        }
    }
L_b66:
    a2->f0x1e8_32 = self->f0x2d0_32;
    a2->f0x1ec_32 = self->f0x2d4_32;
    *(uint128_t *)(((char *)((void *)a2)) + 496) = *(uint128_t *)(((char *)((void *)self)) + 736);
    a2->f0x200_32 = self->f0x2f0_32;
    if ((void *)&a2->f0x208_64 != &self->f0x2f8_64) {
        v155 = a2->f0x210_16;
        v156 = self->f0x300_16;
        if (v155 == v156 || a2->f0x212_16 == 0) {
            v157 = v155;
            v158 = v156;
        } else {
            v159 = a2->f0x208_64;
            if (v159 == 0) {
                v157 = v155;
                v158 = v156;
            } else {
                sub_144d9c130(v159);
                v157 = a2->f0x210_16;
                v158 = self->f0x300_16;
            }
        }
        if (v157 != v158) {
            a2->f0x210_16 = v158;
            a2->f0x212_16 = v158;
            if (v158 == 0) {
                a2->f0x208_64 = 0;
                goto L_b72;
            }
            v160 = sub_144d9c140(16, (uint32_t)v158 << 5);
            a2->f0x208_64 = v160;
            v158 = a2->f0x210_16;
        } else {
            v160 = a2->f0x208_64;
        }
        if (v158 != 0) {
            v161 = (void *)self->f0x2f8_64;
            v162 = (uint32_t)v158 << 5;
            v163 = 0;
            for (;;) {
                *(v256_u *)(v160 + v163) = *(v256_u *)(((char *)(v161)) + v163);
                v163 = v163 + 32;
                if (v162 == v163) break;
            }
        }
    }
L_b72:
    v164 = (struct s_1420112e0_32 *)self->f0x308_64;
    if (v164 != NULL) {
        v165 = (struct s_1420112e0_33 *)sub_144f97130(12);
        v165->f0x0_64 = v164->f0x0_64;
        v165->f0x8_32 = v164->f0x8_32;
    } else {
        v165 = NULL;
    }
    a2->f0x238_64 = (uint64_t)v165;
    a2->f0x240_32 = self->f0x310_32;
    *(uint128_t *)(((char *)((void *)a2)) + 592) = *(uint128_t *)(((char *)((void *)self)) + 800);
    a2->f0x270_32 = self->f0x330_32;
    if ((void *)&a2->f0x278_64 != &self->f0x338_64) {
        v166 = a2->f0x280_16;
        v167 = self->f0x340_16;
        if (v166 == v167 || a2->f0x282_16 == 0) {
            v168 = v166;
            v169 = v167;
        } else {
            v170 = a2->f0x278_64;
            if (v170 == 0) {
                v168 = v166;
                v169 = v167;
            } else {
                sub_144d9c130(v170);
                v168 = a2->f0x280_16;
                v169 = self->f0x340_16;
            }
        }
        if (v168 != v169) {
            a2->f0x280_16 = v169;
            a2->f0x282_16 = v169;
            if (v169 == 0) {
                a2->f0x278_64 = 0;
                goto L_b84;
            }
            v171 = (void *)sub_144d9c140(4, (uint32_t)v169 << 2);
            v172 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v173 = v_eq32x8(v172, v172);
            v174 = (uint64_t)v169 + 0x3fffffffffffffff;
            v175 = v174 & 0x3fffffffffffffff;
            v176 = v175 - ((uint32_t)v174 & 7) + 8;
            v177 = or256(v_shuffle64x4(zext256_64(v175), zext256_64(v175), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v178 = 0;
            v179 = 0;
            do {
                v180 = ((char *)(v171)) + v178;
                v178 = v178 + 32;
                v181 = v_shuffle64x4(zext256_64(v179), zext256_64(v179), 0, 0, 0, 0);
                v182 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v180 + 24), (uint128_t)((uint64_t)v180 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v180 + 16), (uint128_t)((uint64_t)v180 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v180 + 8), (uint128_t)((uint64_t)v180 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v180, (uint128_t)((uint64_t)v180 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v183 = xor256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), v173);
                v184 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v181, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v177)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v181, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v177)));
                v185 = xor256(v_shuffle64x4(v184, v184, 0, 2, 1, 3), v173);
                v186 = (((uint128_t)v_truncsats32to16x4(extract128_256(v185, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v185))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v183, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v183)));
                v187 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v186, v186, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v171,   v179,   0,   trunc128_256(v187),   0,   extract128_256(v187, 128));
                v179 = v179 + 8;
            } while (v176 != v179);
            a2->f0x278_64 = (uint64_t)v171;
            v169 = a2->f0x280_16;
        } else {
            v171 = (void *)a2->f0x278_64;
        }
        if (v169 != 0) {
            v188 = (void *)self->f0x338_64;
            v189 = (uint32_t)v169 << 2;
            v190 = 0;
            do {
                *(uint32_u *)(((char *)(v171)) + v190) = *(uint32_u *)(((char *)(v188)) + v190);
                v190 = v190 + 4;
            } while (v189 != v190);
        }
    }
L_b84:
    a2->f0x288_64 = (uint64_t)self + 848;
    if ((void *)&a2->f0x290_64 != &self->f0x3e0_64) {
        v191 = a2->f0x298_16;
        v192 = self->f0x3e8_16;
        if (v191 == v192 || a2->f0x29a_16 == 0) {
            v193 = v191;
            v194 = v192;
        } else {
            v195 = a2->f0x290_64;
            if (v195 == 0) {
                v193 = v191;
                v194 = v192;
            } else {
                sub_144d9c130(v195);
                v193 = a2->f0x298_16;
                v194 = self->f0x3e8_16;
            }
        }
        if (v193 != v194) {
            a2->f0x298_16 = v194;
            a2->f0x29a_16 = v194;
            if (v194 == 0) {
                a2->f0x290_64 = 0;
                goto L_142011a97;
            }
            v196 = sub_144d9c140(16, (uint32_t)v194 << 4);
            a2->f0x290_64 = v196;
            v194 = a2->f0x298_16;
        } else {
            v196 = a2->f0x290_64;
        }
        if (v194 != 0) {
            v197 = (void *)self->f0x3e0_64;
            v198 = (uint32_t)v194 << 4;
            v199 = 0;
            do {
                *(uint128_t *)(v196 + v199) = *(uint128_t *)(((char *)(v197)) + v199);
                v199 = v199 + 16;
            } while (v198 != v199);
        }
    }
L_142011a97:
    v200 = ((char *)((void *)a2)) + 752;
    a2->f0x2a0_8 = self->f0x3f0_8;
    a2->f0x2a4_32 = self->f0x3f4_32;
    a2->f0x2a8_32 = self->f0x3f8_32;
    *(uint128_u *)(((char *)((void *)a2)) + 684) = *(uint128_u *)(((char *)((void *)self)) + 1020);
    *(uint128_t *)(((char *)((void *)a2)) + 704) = *(uint128_t *)(((char *)((void *)self)) + 1040);
    a2->f0x2d0_64 = self->f0x420_64;
    a2->f0x2d8_32 = self->f0x428_32;
    a2->f0x2dc_32 = self->f0x42c_32;
    v201 = ((char *)((void *)self)) + 1088;
    a2->f0x2e0_64 = self->f0x430_64;
    if (v200 == v201) {
        a2->f0x320_32 = self->f0x470_32;
        return;
    }
    v202 = self->f0x460_32;
    a2->f0x310_32 = v202;
    if (v202 != 0) {
        v203 = (int64_t)v202 << 4;
        v204 = 0;
        for (;;) {
            *(uint128_t *)(((char *)(v200)) + v204) = *(uint128_t *)(((char *)(v201)) + v204);
            v204 = v204 + 16;
            if (v203 == v204) break;
        }
    }
    a2->f0x320_32 = self->f0x470_32;
    return;
}
