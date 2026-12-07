#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e9620.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1447dec90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667c350 *class_14667c350::ctor(struct s_140040120_33 *a2, void *a3)
{
    struct class_14667c350 *self = this;
    uint128_t xmm1;
    uint128_t ymm1h;
    uint16_t v1, v111;
    bool v2;
    uint64_t v3, v6, v8, v10, v13, v14, v15, v17, v60, v61, v62, v64, v67, v68, v69, v71, v113, v114,
        v117, v118;
    void *v4, *v9, *v16, *v18, *v21, *v26, *v28, *v31, *v35, *v36, *v37, *v40, *v42, *v44, *v55, *v58,
        *v63, *v70, *v72, *v73, *v74, *v79, *v85, *v89, *v90, *v91, *v94, *v96, *v98, *v109, *v112, *v116;
    uint32_t v5, v7, v56, v57, v59;
    v256_t v11, v12, v24, v25, v29, v32, v38, v39, v43, v45, v46, v47, v49, v50, v51, v52, v54, v65, v66,
        v77, v78, v83, v86, v92, v93, v97, v99, v100, v101, v103, v104, v105, v106, v108;
    uint128_t v19, v20, v22, v23, v27, v30, v33, v34, v41, v48, v53, v75, v76, v80, v81, v82, v84, v87,
        v88, v95, v102, v107;
    struct s_1454e9620_1 *v110, *v115;
    uint64_t local_d0;
    uint64_t local_c8;

    self->vt = ((struct class_14667c350_vtbl *)((void *)&g_14667c3d0));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = self->f0x24_32;
        local_d0 = (uint64_t)v4;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x28_64)), (uint64_t)v5 << 2);
        }
        v6 = self->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x28_64 = (uint64_t)v4;
        self->f0x20_32 = v1;
        v7 = self->f0x24_32;
        if (v7 == v1) {
            xmm1 = __clobbered_xmm1;
            ymm1h = __clobbered_ymm1h;
        } else {
            v8 = (uint64_t)v7 << 2;
            v9 = ((char *)(v4)) + v8;
            v10 = v3 - v8 - 4;
            if (v10 < 124) {
                xmm1 = __clobbered_xmm1;
                ymm1h = __clobbered_ymm1h;
            } else {
                v11 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
                v12 = v_eq32x8(v11, v11);
                v13 = (v10 >> 2) + 1;
                v14 = v13 & 0x7fffffffffffffe0;
                v15 = v14 << 2;
                local_c8 = v15;
                v16 = v9;
                v17 = v14;
                do {
                    v18 = ((char *)(v16)) + 84;
                    v19 = (uint64_t)v16 + 64;
                    v20 = (uint64_t)v16 + 96;
                    v21 = ((char *)(v16)) + 76;
                    v22 = (uint64_t)v16 + 80;
                    v23 = (uint64_t)v16 + 112;
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v12);
                    v26 = ((char *)(v16)) + 92;
                    v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v28 = ((char *)(v16)) + 68;
                    v29 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 40), (uint128_t)((uint64_t)v16 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 36), 0, 2)), v256(0, 0, 0, 0));
                    v30 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 56), (uint128_t)((uint64_t)v16 + 60), 0, 2);
                    v31 = ((char *)(v16)) + 88;
                    v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                    v33 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 48), (uint128_t)((uint64_t)v16 + 52), 0, 2);
                    v34 = (uint64_t)v16 + 72;
                    v35 = ((char *)(v16)) + 104;
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v32),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v32, 128));
                    v36 = ((char *)(v16)) + 108;
                    v37 = ((char *)(v16)) + 100;
                    v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v30, v33), v256(0, 0, 0, 0))), v_truncsats32to16x8(v29));
                    v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v12);
                    v40 = ((char *)(v16)) + 120;
                    v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                    v42 = ((char *)(v16)) + 124;
                    v43 = v_eq64x4(concat256_128(v_shuffle64x2(v34, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2(v19, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0));
                    v44 = ((char *)(v16)) + 116;
                    v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v45),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v45, 128));
                    v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2(v22, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v43));
                    v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v12);
                    v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
                    v49 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2), v_shuffle64x2(v20, (uint128_t)(uint64_t)v37, 0, 2)), v256(0, 0, 0, 0));
                    v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v50),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v50, 128));
                    v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v42, 0, 2), v_shuffle64x2(v23, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v49));
                    v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v12);
                    v53 = ((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52));
                    v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v53, v53, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v16,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v54),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v54, 128));
                    v16 = ((char *)(v16)) + 128;
                    v17 = v17 - 32;
                } while (v17 != 0);
                if (v13 == v14) {
                    xmm1 = trunc128_256(v12);
                    ymm1h = extract128_256(v12, 128);
                    goto L_b13;
                }
                v9 = ((char *)(v9)) + v15;
                xmm1 = trunc128_256(v12);
                ymm1h = extract128_256(v12, 128);
            }
            v55 = ((char *)(v4)) + v3;
            do {
                if (v9 != NULL) {
                    *(uint32_u *)v9 = 0x3f800000;
                }
                v9 = ((char *)(v9)) + 4;
            } while (v9 != v55);
        }
    }
L_b13:
    self->f0x24_32 = v1;
    v56 = self->f0x34_32;
    if (v56 < v1) {
        if (self->f0x30_32 >= v1) {
            v57 = v56;
            v58 = (void *)self->f0x38_64;
        } else {
            v58 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            v59 = self->f0x34_32;
            if (v59 != 0) {
                memcpy(v58, ((void *)(self->f0x38_64)), (uint64_t)v59 << 2);
            }
            v60 = self->f0x38_64;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            self->f0x38_64 = (uint64_t)v58;
            self->f0x30_32 = v1;
            v57 = self->f0x34_32;
            xmm1 = __clobbered_xmm1;
            ymm1h = __clobbered_ymm1h;
        }
        if (v57 != v1) {
            v61 = (uint64_t)v1 << 2;
            v62 = (uint64_t)v57 << 2;
            v63 = ((char *)(v58)) + v62;
            v64 = v61 - v62 - 4;
            if (v64 >= 124) {
                v65 = concat256_128(ymm1h, xmm1);
                v66 = v_eq32x8(v65, v65);
                v67 = (v64 >> 2) + 1;
                v68 = v67 & 0x7fffffffffffffe0;
                v69 = v68 << 2;
                local_d0 = v68;
                local_c8 = v69;
                v70 = v63;
                v71 = v68;
                do {
                    v72 = ((char *)(v70)) + 68;
                    v73 = ((char *)(v70)) + 84;
                    v74 = ((char *)(v70)) + 76;
                    v75 = (uint64_t)v70 + 80;
                    v76 = (uint64_t)v70 + 112;
                    v77 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v66);
                    v79 = ((char *)(v70)) + 92;
                    v80 = ((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78));
                    v81 = (uint64_t)v70 + 64;
                    v82 = (uint64_t)v70 + 96;
                    v83 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 40), (uint128_t)((uint64_t)v70 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 32), (uint128_t)((uint64_t)v70 + 36), 0, 2)), v256(0, 0, 0, 0));
                    v84 = v_shuffle64x2((uint128_t)((uint64_t)v70 + 56), (uint128_t)((uint64_t)v70 + 60), 0, 2);
                    v85 = ((char *)(v70)) + 88;
                    v86 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v80, v80, 0, 2, 1, 3)), 31);
                    v87 = v_shuffle64x2((uint128_t)((uint64_t)v70 + 48), (uint128_t)((uint64_t)v70 + 52), 0, 2);
                    v88 = (uint64_t)v70 + 72;
                    v89 = ((char *)(v70)) + 104;
                    __unknown("unlifted vmaskmovps mem=rw",   v70,   0.0,   trunc128_256(v86),   0,   extract128_256(v86, 128));
                    v90 = ((char *)(v70)) + 108;
                    v91 = ((char *)(v70)) + 100;
                    v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v84, v87), v256(0, 0, 0, 0))), v_truncsats32to16x8(v83));
                    v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v66);
                    v94 = ((char *)(v70)) + 120;
                    v95 = ((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93));
                    v96 = ((char *)(v70)) + 124;
                    v97 = v_eq64x4(concat256_128(v_shuffle64x2(v88, (uint128_t)(uint64_t)v74, 0, 2), v_shuffle64x2(v81, (uint128_t)(uint64_t)v72, 0, 2)), v256(0, 0, 0, 0));
                    v98 = ((char *)(v70)) + 116;
                    v99 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v95, v95, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v70,   0.0,   trunc128_256(v99),   0,   extract128_256(v99, 128));
                    v100 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v79, 0, 2), v_shuffle64x2(v75, (uint128_t)(uint64_t)v73, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v97));
                    v101 = xor256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), v66);
                    v102 = ((uint128_t)v_truncsats32to16x4(extract128_256(v101, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v101));
                    v103 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)(uint64_t)v90, 0, 2), v_shuffle64x2(v82, (uint128_t)(uint64_t)v91, 0, 2)), v256(0, 0, 0, 0));
                    v104 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v102, v102, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v70,   0.0,   trunc128_256(v104),   0,   extract128_256(v104, 128));
                    v105 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v94, (uint128_t)(uint64_t)v96, 0, 2), v_shuffle64x2(v76, (uint128_t)(uint64_t)v98, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v103));
                    v106 = xor256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v66);
                    v107 = ((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106));
                    v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v70,   0.0,   trunc128_256(v108),   0,   extract128_256(v108, 128));
                    v70 = ((char *)(v70)) + 128;
                    v71 = v71 - 32;
                } while (v71 != 0);
                if (v67 == v68) goto L_b28;
                v63 = ((char *)(v63)) + v69;
            }
            v109 = ((char *)(v58)) + v61;
            do {
                if (v63 != NULL) {
                    *(uint32_u *)v63 = 0;
                }
                v63 = ((char *)(v63)) + 4;
            } while (v63 != v109);
        }
    }
L_b28:
    self->f0x34_32 = v1;
    if (!v2) {
        memset(((void *)(self->f0x38_64)), 0, (uint32_t)v1 << 2);
    }
    self->vt = ((struct class_14667c350_vtbl *)((void *)&g_14667c350));
    self->f0x40_32 = *(uint32_u *)a3;
    v110 = (struct s_1454e9620_1 *)self->f0x8_64;
    v111 = *(uint16_u *)(v110 == NULL ? (uint64_t)&self->f0x18_16 : (uint64_t)&v110->f0x8_16);
    if (v111 == 0) {
        return self;
    }
    v112 = (void *)self->f0x28_64;
    if (self->f0x18_16 == 0) {
        v113 = (uint32_t)v111 << 2;
        v114 = 0;
        for (;;) {
            v115 = (struct s_1454e9620_1 *)self->f0x8_64;
            if (v115 == NULL) {
                v115 = ((struct s_140040120_33 *)(((char *)((void *)self)) + 16));
            }
            *(uint32_u *)(((char *)(v112)) + v114) = *(uint32_u *)(v115->f0x0_64 + (v114 << 2) + 4);
            v114 = v114 + 4;
            if (v113 == v114) {
                return self;
            }
        }
    }
    v116 = (void *)self->f0x10_64;
    v117 = (uint32_t)v111 << 2;
    v118 = 0;
    do {
        *(uint32_u *)(((char *)(v112)) + v118) = *(uint32_u *)(((char *)(v116)) + (v118 << 2) + 4);
        v118 = v118 + 4;
    } while (v117 != v118);
    return self;
}
