#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c5220.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"

int32_t class_14667a2e0::vf15(struct s_1400092e0_2 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm11;
    uint128_t xmm7;
    struct s_1453c5220_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v13, v21, v25, v33, v37, v45, v49, v57, v61, v70, v74, v77, v78, v79,
        v82, v83, v84, v87, v95, v97, v98, v99, v102, v103, v104, v107, v114;
    uint32_t v3, v10, v11, v12, v14, v15, v16, v17, v19, v22, v23, v24, v26, v27, v28, v29, v31, v34,
        v35, v36, v38, v39, v40, v41, v43, v46, v47, v48, v50, v51, v52, v53, v55, v58, v59, v60, v62,
        v63, v64, v69;
    uint16_t v5, v18, v20, v30, v32, v42, v44, v54, v56, v65;
    void *v8;
    uint128_t v66, v72, v81, v86, v89, v101, v106;
    v256_t v67, v68, v71, v73, v75, v76, v80, v85, v88, v90, v91, v92, v93, v94, v96, v100, v105, v108,
        v109, v110, v111, v112, v113;
    uint8_t local_fe[10];
    uint8_t local_f2[10];

    v1 = (struct s_1453c5220_32 *)a5;
    v1->f0x0_32 = a4;
    v1->f0x4_64 = 0;
    v1->f0xc_16 = 0;
    v2 = this->vt->vf6(this);
    v3 = a2->f0x30_32;
    v4 = *(uint32_u *)a3;
    sub_1453c59c0(a2, ((struct s_1425da160_0 *)(local_f2)));
    sub_1452fa330(a2, ((struct s_14005f8f0_1 *)(local_fe)));
    if ((uint32_t)v2 == 0) {
        return ((uint64_t)a4 << 1) + 46;
    }
    v5 = a2->f0x3c_16;
    v6 = (uint32_t)v2;
    v7 = ((uint64_t)a3 + (v4 << 3) + 19) & 0xfffffffffffffff0;
    v8 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    if (v5 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint16_u *)local_fe;
        v11 = 0;
        v9 = 0;
        do {
            v12 = (uint16_t)v10;
            v13 = v6;
            do {
                if (__builtin_expect(!!(*(float_u *)(v7 + ((uint64_t)v12 << 2)) > 0.0f), 0)) {
                    *(uint16_u *)v8 = v11;
                    v1->f0x4_16 = v1->f0x4_16 + 1;
                    v10 = *(uint16_u *)local_fe;
                    v8 = ((char *)(v8)) + 2;
                    v9 = (uint32_t)v9 + 1;
                    break;
                }
                v12 = v12 + v3;
                v13 = v13 - 1;
            } while (v13 != 0);
            v14 = v10 + 1;
            v15 = v11 + 1;
            *(uint16_u *)local_fe = v14;
            v10 = v14;
            v11 = v15;
        } while ((uint16_t)v11 != v5);
    }
    v16 = (uint32_t)(v9 + 3) & 0xfffffffc;
    v17 = (uint32_t)v9 - v16;
    if (__builtin_expect(!!((uint32_t)v9 != v16), 0)) {
        v18 = *(uint16_u *)local_f2;
        for (;;) {
            *(uint16_u *)v8 = v18;
            v8 = ((char *)(v8)) + 2;
            v19 = v17 + 1;
            if (v17 == -1) break;
            v17 = v19;
        }
    }
    v20 = a2->f0x3e_16;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        v21 = 0;
    } else {
        v22 = *(uint16_u *)&local_fe[2];
        v23 = 0;
        v21 = 0;
        do {
            v24 = (uint16_t)v22;
            v25 = v6;
            do {
                if (__builtin_expect(!!(*(float_u *)(v7 + ((uint64_t)v24 << 2)) > 0.0f), 0)) {
                    *(uint16_u *)v8 = v23;
                    v1->f0x6_16 = v1->f0x6_16 + 1;
                    v22 = *(uint16_u *)&local_fe[2];
                    v8 = ((char *)(v8)) + 2;
                    v21 = (uint32_t)v21 + 1;
                    break;
                }
                v24 = v24 + v3;
                v25 = v25 - 1;
            } while (v25 != 0);
            v26 = v22 + 1;
            v27 = v23 + 1;
            *(uint16_u *)&local_fe[2] = v26;
            v22 = v26;
            v23 = v27;
        } while ((uint16_t)v23 != v20);
    }
    v28 = (uint32_t)(v21 + 3) & 0xfffffffc;
    v29 = (uint32_t)v21 - v28;
    if (__builtin_expect(!!((uint32_t)v21 != v28), 0)) {
        v30 = *(uint16_u *)&local_f2[2];
        for (;;) {
            *(uint16_u *)v8 = v30;
            v8 = ((char *)(v8)) + 2;
            v31 = v29 + 1;
            if (v29 == -1) break;
            v29 = v31;
        }
    }
    v32 = a2->f0x40_16;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        v33 = 0;
    } else {
        v34 = *(uint16_u *)&local_fe[4];
        v35 = 0;
        v33 = 0;
        do {
            v36 = (uint16_t)v34;
            v37 = v6;
            do {
                if (__builtin_expect(!!(*(float_u *)(v7 + ((uint64_t)v36 << 2)) > 0.0f), 0)) {
                    *(uint16_u *)v8 = v35;
                    v1->f0x8_16 = v1->f0x8_16 + 1;
                    v34 = *(uint16_u *)&local_fe[4];
                    v8 = ((char *)(v8)) + 2;
                    v33 = (uint32_t)v33 + 1;
                    break;
                }
                v36 = v36 + v3;
                v37 = v37 - 1;
            } while (v37 != 0);
            v38 = v34 + 1;
            v39 = v35 + 1;
            *(uint16_u *)&local_fe[4] = v38;
            v34 = v38;
            v35 = v39;
        } while ((uint16_t)v35 != v32);
    }
    v40 = (uint32_t)(v33 + 3) & 0xfffffffc;
    v41 = (uint32_t)v33 - v40;
    if (__builtin_expect(!!((uint32_t)v33 != v40), 0)) {
        v42 = *(uint16_u *)&local_f2[4];
        for (;;) {
            *(uint16_u *)v8 = v42;
            v8 = ((char *)(v8)) + 2;
            v43 = v41 + 1;
            if (v41 == -1) break;
            v41 = v43;
        }
    }
    v44 = a2->f0x42_16;
    if (__builtin_expect(!!(v44 == 0), 0)) {
        v45 = 0;
    } else {
        v46 = *(uint16_u *)&local_fe[6];
        v47 = 0;
        v45 = 0;
        do {
            v48 = (uint16_t)v46;
            v49 = v6;
            do {
                if (__builtin_expect(!!(*(float_u *)(v7 + ((uint64_t)v48 << 2)) > 0.0f), 0)) {
                    *(uint16_u *)v8 = v47;
                    v1->f0xa_16 = v1->f0xa_16 + 1;
                    v46 = *(uint16_u *)&local_fe[6];
                    v8 = ((char *)(v8)) + 2;
                    v45 = (uint32_t)v45 + 1;
                    break;
                }
                v48 = v48 + v3;
                v49 = v49 - 1;
            } while (v49 != 0);
            v50 = v46 + 1;
            v51 = v47 + 1;
            *(uint16_u *)&local_fe[6] = v50;
            v46 = v50;
            v47 = v51;
        } while ((uint16_t)v47 != v44);
    }
    v52 = (uint32_t)(v45 + 3) & 0xfffffffc;
    v53 = (uint32_t)v45 - v52;
    if ((uint32_t)v45 != v52) {
        v54 = *(uint16_u *)&local_f2[6];
        for (;;) {
            *(uint16_u *)v8 = v54;
            v8 = ((char *)(v8)) + 2;
            v55 = v53 + 1;
            if (v53 == -1) break;
            v53 = v55;
        }
    }
    v56 = a2->f0x44_16;
    if (v56 == 0) {
        v57 = 0;
    } else {
        v58 = *(uint16_u *)&local_fe[8];
        v59 = 0;
        v57 = 0;
        do {
            v60 = (uint16_t)v58;
            v61 = v6;
            do {
                if (__builtin_expect(!!(*(float_u *)(v7 + ((uint64_t)v60 << 2)) > 0.0f), 0)) {
                    *(uint16_u *)v8 = v59;
                    v1->f0xc_16 = v1->f0xc_16 + 1;
                    v58 = *(uint16_u *)&local_fe[8];
                    v8 = ((char *)(v8)) + 2;
                    v57 = (uint32_t)v57 + 1;
                    break;
                }
                v60 = v60 + v3;
                v61 = v61 - 1;
            } while (v61 != 0);
            v62 = v58 + 1;
            v63 = v59 + 1;
            *(uint16_u *)&local_fe[8] = v62;
            v58 = v62;
            v59 = v63;
        } while ((uint16_t)v59 != v56);
    }
    v64 = (uint32_t)(v57 + 3) & 0xfffffffc;
    if (__builtin_expect(!!(v64 == (uint32_t)v57), 1)) {
        return ((uint64_t)a4 << 1) + 46;
    }
    v65 = *(uint16_u *)&local_f2[8];
    v66 = v_eq32x4(xmm7, xmm7);
    v67 = concat256_128(__clobbered_ymm11h, xmm11);
    v68 = v_eq32x8(v67, v67);
    v69 = v64 + ~(uint32_t)v57;
    v70 = ((uint64_t)v69 + 16) & 0xfffffffffffffff0;
    v71 = v_shuffle64x4(zext256_32(v69), zext256_32(v69), 0, 0, 0, 0);
    v72 = trunc128_256(v71) | u128(0x8000000000000000, 0x8000000000000000);
    v73 = or256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v74 = 0;
    do {
        v75 = v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0);
        v76 = or256(v75, v256(0x3, 0x2, 0x1, 0x0));
        v77 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
        v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v66);
        v79 = v_truncsats16to8x8(((uint128_t)v78 << 64) | v78);
        if (((uint8_t)v79 & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1)) = v65;
        }
        if (((uint8_t)(v79 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 2) = v65;
        }
        v80 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73);
        v81 = extract32_256(v_shuffle16x16(v80, v80, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v82 = v_truncsats32to16x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0) ^ v66);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v82 << 64) | v82) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 4) = v65;
        }
        v83 = v_truncsats32to16x4(extract128_256(v80, 128));
        v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v66);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 6) = v65;
        }
        v85 = or256(v75, v256(0x7, 0x6, 0x5, 0x4));
        v86 = v_sgt64x2(trunc128_256(v85) ^ u128(0x8000000000000000, 0x8000000000000000), v72);
        v87 = v_truncsats32to16x4(v86);
        v88 = zext256_128((((uint128_t)v87 << 64) | v87) ^ v66);
        v89 = v_truncsats32to16x8(v71);
        v90 = concat256_128(v89, v_truncsats32to16x8(v_shuffle64x4(v88, v88, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 8) = v65;
        }
        v91 = zext256_128(v_shuffle16x8(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6) ^ v66);
        v92 = concat256_128(v89, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 10) = v65;
        }
        v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v85, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)), v89);
        v94 = concat256_128(v89, v_truncsats32to16x8(xor256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), v68)));
        v95 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128));
        if (((uint8_t)(v95 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 12) = v65;
        }
        if (((uint8_t)(v95 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 14) = v65;
        }
        v96 = or256(v75, v256(0xb, 0xa, 0x9, 0x8));
        v97 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
        v98 = v_truncsats32to16x4((((uint128_t)v97 << 64) | v97) ^ v66);
        v99 = v_truncsats16to8x8(((uint128_t)v98 << 64) | v98);
        if (((uint8_t)(v99 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 16) = v65;
        }
        if (((uint8_t)(v99 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 18) = v65;
        }
        v100 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73);
        v101 = extract32_256(v_shuffle16x16(v100, v100, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v102 = v_truncsats32to16x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0) ^ v66);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 20) = v65;
        }
        v103 = v_truncsats32to16x4(extract128_256(v100, 128));
        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v66);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 22) = v65;
        }
        v105 = or256(v75, v256(0xf, 0xe, 0xd, 0xc));
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v72);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128((((uint128_t)v107 << 64) | v107) ^ v66);
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v89);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 24) = v65;
        }
        v110 = zext256_128(v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6) ^ v66);
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v89);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 26) = v65;
        }
        v112 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)), v89);
        v113 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v68)), v89);
        v114 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128));
        if (((uint8_t)(v114 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 28) = v65;
        }
        if (((uint8_t)(v114 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v74 << 1) + 30) = v65;
        }
        v74 = v74 + 16;
    } while (v70 != v74);
    return ((uint64_t)a4 << 1) + 46;
}

void sub_1453c59c0(struct s_1453c59f0_0 *a1, struct s_1453c59c0_1 *a2)
{
    sub_1453c59f0(a1, a2);
    a2->f0x0_64 = v_add16x8((uint128_t)a2->f0x0_64, 0x2000100010001);
    a2->f0x8_16 = a2->f0x8_16 + 4;
    return;
}

void sub_1453c59f0(struct s_1453c59f0_0 *a1, struct s_1453c59f0_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)a1->f0x44_16 + 3;
    a2->f0x8_16 = (uint16_t)(v1 >> 2);
    v2 = (v1 >> 2) + ((uint64_t)(((uint32_t)a1->f0x42_16 + 3) >> 2) << 1);
    a2->f0x6_16 = v2;
    v3 = ((a1->f0x40_32 + 3) & 0xfffffffc) + v2;
    a2->f0x4_16 = v3;
    v4 = (((uint32_t)a1->f0x3e_16 + 3) & 0xfffffffc) + v3;
    a2->f0x2_16 = v4;
    a2->f0x0_16 = ((a1->f0x3c_32 + 3) & 0xfffffffc) + v4;
    a2->f0x6_16 = v2 << 1;
    a2->f0x8_16 = v1 & 0xfffc;
    return;
}
