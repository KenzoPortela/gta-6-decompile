#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14494ce00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/renderer/renderer_141623450.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f860.h"
#include "americas/src/sub_story/game/animation/animation_14494cc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cca8f0.h"

void class_1466a1c80::vf4(struct s_14494ce00_1 *a2)
{
    uint128_t xmm10;
    uint32_t v1, v9, v10, v16, v161, v164;
    struct s_14494ce00_39 *v2;
    struct s_14494ce00_40 *v3;
    uint64_t v4, v7, v11, v12, v20, v24, v41, v42, v43, v48, v49, v50, v52, v63, v64, v65, v66, v74, v77,
        v78, v82, v96, v97, v98, v102, v103, v104, v106, v116, v117, v118, v119, v126, v129, v130, v134,
        v162;
    struct s_14494ce00_41 *v5;
    int64_t v6;
    int32_t v8, v17;
    void *v13, *v14, *v15, *v18;
    uint128_t v19, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v47, v51, v54, v56, v59, v67, v68, v73, v81, v101, v105, v109, v112, v120, v125, v133, v166, v171,
        v175;
    v256_t v21, v22, v44, v45, v46, v53, v55, v57, v58, v60, v61, v62, v69, v70, v71, v72, v75, v76, v79,
        v80, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v99, v100, v107, v108, v110,
        v111, v113, v114, v115, v121, v122, v123, v124, v127, v128, v131, v132, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155;
    struct s_14494ce00_33 *v156;
    struct s_14494ce00_35 *v157;
    struct s_140092760_0 *v158;
    struct s_14494ce00_36 *v159;
    struct s_14494ce00_37 *v160;
    struct s_14494ce00_32 *v163;
    struct s_14494ce00_38 *v165;
    float v167, v168, v169, v170, v172, v173, v174;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 > 9), 1)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_14494ce00_39 *)sub_145ccaac0();
        v3 = (struct s_14494ce00_40 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x10_64)), v2->f0x18_16, *(uint32_u *)(this->f0x8_64 + 24));
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x8_16 == 0) {
            return;
        }
        v4 = 0;
        do {
            v5 = (struct s_14494ce00_41 *)sub_141623490(((struct class_1466976d0 *)(a2->f0x0_64)), ((struct s_1416234d0_1 *)(*(uint64_u *)(v3->f0x0_64 + (v4 << 3)))));
            if (v5 != NULL) {
                this->sub_14494d920(v5->f0x10_16);
            }
            v4 = v4 + 1;
        } while (v4 < v3->f0x8_16);
        break;
    case 1:
        if (__builtin_expect(!!((int32_t)this->f0x2c_32 >= 1), 0)) {
            v6 = 0;
            do {
                sub_14494d9e0(((struct class_1466976d0 *)(a2->f0x0_64)), *(uint16_u *)(this->f0x30_64 + (v6 << 2)));
                v6 = v6 + 1;
            } while (v6 < (int32_t)this->f0x2c_32);
        }
        this->f0x2c_32 = 0;
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        break;
    case 3:
        v8 = this->f0x2c_32;
        if (v8 < 1) {
            return;
        }
        v9 = 0;
        v10 = v8;
        do {
            v11 = (uint64_t)v9 << 2;
            v12 = this->f0x30_64 + v11;
            if (*(uint8_t *)(v12 + 2) == 0) {
                sub_14494d9e0(((struct class_1466976d0 *)(a2->f0x0_64)), *(uint16_u *)v12);
                v13 = (void *)this->f0x30_64;
                v14 = ((char *)(v13)) + v11;
                v15 = ((char *)(v14)) + 4;
                memmove(v14, v15, ((uint64_t)(((char *)(v13)) + ((uint64_t)this->f0x2c_32 << 2) - (uint64_t)v15)));
                v16 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v16;
                v9 = v9 - 1;
                v10 = v16;
            }
            v17 = v9 + 1;
            v9 = v17;
        } while ((int32_t)v9 < (int32_t)v10);
        if ((int32_t)v10 < 1) {
            return;
        }
        v18 = (void *)this->f0x30_64;
        v19 = v_eq32x4(xmm10, xmm10);
        v20 = (uint64_t)((v10 + 31) >> 5) << 7;
        v21 = zext256_64((uint64_t)v10 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = u128(0x1, 0x0);
        v24 = 0;
        v25 = u128(0x3, 0x2);
        v26 = u128(0x5, 0x4);
        v27 = u128(0x7, 0x6);
        v28 = u128(0x9, 0x8);
        v29 = u128(0xb, 0xa);
        v30 = u128(0xd, 0xc);
        v31 = u128(0xf, 0xe);
        v32 = u128(0x11, 0x10);
        v33 = u128(0x13, 0x12);
        v34 = u128(0x15, 0x14);
        v35 = u128(0x17, 0x16);
        v36 = u128(0x19, 0x18);
        v37 = u128(0x1b, 0x1a);
        v38 = u128(0x1d, 0x1c);
        v39 = u128(0x1f, 0x1e);
        do {
            v40 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
            v41 = v_truncsats32to16x4(v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v40));
            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v19);
            v43 = v_truncsats16to8x8(((uint128_t)v42 << 64) | v42);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 2) = 0;
            }
            if (((uint8_t)(v43 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 6) = 0;
            }
            v44 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v45 = concat256_128(v25, v23);
            v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v48 = v_truncsats32to16x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 10) = 0;
            }
            v49 = v_truncsats32to16x4(extract128_256(v46, 128));
            v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 14) = 0;
            }
            v51 = v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v40);
            v52 = v_truncsats32to16x4(v51);
            v53 = zext256_128((((uint128_t)v52 << 64) | v52) ^ v19);
            v54 = v_truncsats32to16x8(v22);
            v55 = concat256_128(v54, v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
            v56 = extract16_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 18) = 0;
            }
            v57 = zext256_128(v_shuffle16x8(v51, v51, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v58 = concat256_128(v54, v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
            v59 = extract32_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 22) = 0;
            }
            v60 = concat256_128(v27, v26);
            v61 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v62 = concat256_128(v_truncsats32to16x8(v61), v54);
            v63 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v63 << 64) | v63) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 26) = 0;
            }
            v64 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v64 << 64) | v64) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 30) = 0;
            }
            v65 = v_truncsats32to16x4(v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v40));
            v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v19);
            v67 = ((uint128_t)v66 << 64) | v66;
            v68 = v_truncsats16to8x16(v22);
            v69 = concat256_128(v68, v_truncsats16to8x16(v_zext16to32x8(v67)));
            if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 34) = 0;
            }
            v70 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v67), zext256_128(v67), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 38) = 0;
            }
            v71 = concat256_128(v29, v28);
            v72 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v74 = v_truncsats32to16x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0) ^ v19);
            v75 = zext256_128(((uint128_t)v74 << 64) | v74);
            v76 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 42) = 0;
            }
            v77 = v_truncsats32to16x4(extract128_256(v72, 128));
            v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v19);
            v79 = zext256_128(((uint128_t)v78 << 64) | v78);
            v80 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 46) = 0;
            }
            v81 = v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v40);
            v82 = v_truncsats32to16x4(v81);
            v83 = zext256_128((((uint128_t)v82 << 64) | v82) ^ v19);
            v84 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)), v54);
            v85 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v84, v84, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 50) = 0;
            }
            v86 = zext256_128(v_shuffle16x8(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v87 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)), v54);
            v88 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v87, v87, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 54) = 0;
            }
            v89 = concat256_128(v31, v30);
            v90 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v91 = concat256_128(v_truncsats32to16x8(v90), v54);
            v92 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v54);
            v93 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v92, v92, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 58) = 0;
            }
            v94 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v54);
            v95 = concat256_128(v68, v_truncsats16to8x16(v_shuffle64x4(v94, v94, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 62) = 0;
            }
            v96 = v_truncsats32to16x4(v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), v40));
            v97 = v_truncsats32to16x4((((uint128_t)v96 << 64) | v96) ^ v19);
            v98 = v_truncsats16to8x8(((uint128_t)v97 << 64) | v97);
            if (((uint8_t)v98 & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 66) = 0;
            }
            if (((uint8_t)(v98 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 70) = 0;
            }
            v99 = concat256_128(v33, v32);
            v100 = v_sgt64x4(xor256(v99, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v101 = extract32_256(v_shuffle16x16(v100, v100, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v102 = v_truncsats32to16x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 74) = 0;
            }
            v103 = v_truncsats32to16x4(extract128_256(v100, 128));
            v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 78) = 0;
            }
            v105 = v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v40);
            v106 = v_truncsats32to16x4(v105);
            v107 = zext256_128((((uint128_t)v106 << 64) | v106) ^ v19);
            v108 = concat256_128(v54, v_truncsats32to16x8(v_shuffle64x4(v107, v107, 1, 1, 1, 1)));
            v109 = extract16_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 82) = 0;
            }
            v110 = zext256_128(v_shuffle16x8(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v111 = concat256_128(v54, v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)));
            v112 = extract32_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v112, v112, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 86) = 0;
            }
            v113 = concat256_128(v35, v34);
            v114 = v_sgt64x4(xor256(v113, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v115 = concat256_128(v_truncsats32to16x8(v114), v54);
            v116 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v116 << 64) | v116) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 90) = 0;
            }
            v117 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v117 << 64) | v117) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 94) = 0;
            }
            v118 = v_truncsats32to16x4(v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v40));
            v119 = v_truncsats32to16x4((((uint128_t)v118 << 64) | v118) ^ v19);
            v120 = ((uint128_t)v119 << 64) | v119;
            v121 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v120)), v68);
            if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 98) = 0;
            }
            v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v120), zext256_128(v120), 1, 1, 1, 1)), v68);
            if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 102) = 0;
            }
            v123 = concat256_128(v37, v36);
            v124 = v_sgt64x4(xor256(v123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v125 = extract32_256(v_shuffle16x16(v124, v124, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v126 = v_truncsats32to16x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0) ^ v19);
            v127 = zext256_128(((uint128_t)v126 << 64) | v126);
            v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 1, 1, 1, 1)), v68);
            if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 106) = 0;
            }
            v129 = v_truncsats32to16x4(extract128_256(v124, 128));
            v130 = v_truncsats32to16x4((((uint128_t)v129 << 64) | v129) ^ v19);
            v131 = zext256_128(((uint128_t)v130 << 64) | v130);
            v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 1, 1, 1, 1)), v68);
            if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 110) = 0;
            }
            v133 = v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v40);
            v134 = v_truncsats32to16x4(v133);
            v135 = zext256_128((((uint128_t)v134 << 64) | v134) ^ v19);
            v136 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v135, v135, 1, 1, 1, 1)), v54);
            v137 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v136, v136, 0, 2, 1, 3)), v68);
            if ((extract8_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 114) = 0;
            }
            v138 = zext256_128(v_shuffle16x8(v133, v133, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v139 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v138, v138, 1, 1, 1, 1)), v54);
            v140 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v139, v139, 0, 2, 1, 3)), v68);
            if ((extract8_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 118) = 0;
            }
            v141 = concat256_128(v39, v38);
            v142 = v_sgt64x4(xor256(v141, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
            v143 = concat256_128(v_truncsats32to16x8(v142), v54);
            v144 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v54);
            v145 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v144, v144, 0, 2, 1, 3)), v68);
            if ((extract8_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 122) = 0;
            }
            v146 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v142, v142, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v54);
            v147 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v146, v146, 0, 2, 1, 3)), v68);
            if ((extract8_256(v_shuffle64x4(v147, v147, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v24 + 126) = 0;
            }
            v148 = v_add64x4(v45, v256(0x20, 0x20, 0x20, 0x20));
            v149 = v_add64x4(v60, v256(0x20, 0x20, 0x20, 0x20));
            v150 = v_add64x4(v71, v256(0x20, 0x20, 0x20, 0x20));
            v151 = v_add64x4(v89, v256(0x20, 0x20, 0x20, 0x20));
            v152 = v_add64x4(v99, v256(0x20, 0x20, 0x20, 0x20));
            v153 = v_add64x4(v113, v256(0x20, 0x20, 0x20, 0x20));
            v154 = v_add64x4(v123, v256(0x20, 0x20, 0x20, 0x20));
            v155 = v_add64x4(v141, v256(0x20, 0x20, 0x20, 0x20));
            v24 = v24 + 128;
            v23 = trunc128_256(v148);
            v25 = extract128_256(v148, 128);
            v26 = trunc128_256(v149);
            v27 = extract128_256(v149, 128);
            v28 = trunc128_256(v150);
            v29 = extract128_256(v150, 128);
            v30 = trunc128_256(v151);
            v31 = extract128_256(v151, 128);
            v32 = trunc128_256(v152);
            v33 = extract128_256(v152, 128);
            v34 = trunc128_256(v153);
            v35 = extract128_256(v153, 128);
            v36 = trunc128_256(v154);
            v37 = extract128_256(v154, 128);
            v38 = trunc128_256(v155);
            v39 = extract128_256(v155, 128);
        } while (v20 != v24);
        break;
    case 9:
        v156 = (struct s_14494ce00_33 *)a2->f0x10_64;
        v157 = (struct s_14494ce00_35 *)v156->f0x8_64;
        sub_140092750(&local_f0, sub_144d9e2f0(v157, *(uint32_u *)(this->f0x8_64 + 24)));
        v158 = (struct s_140092760_0 *)local_f0;
        local_f4 = 0;
        if ((uint8_t)sub_140092760(v158, &local_f4) == 0) {
            return;
        }
        v159 = (struct s_14494ce00_36 *)sub_145ccaac0();
        v160 = (struct s_14494ce00_37 *)sub_1400ff260(((struct s_1400262f0_0 *)(v159->f0x10_64)), v159->f0x18_16, local_f4);
        if (v160 == NULL) {
            return;
        }
        if (v160->f0x8_16 == 0) {
            return;
        }
        v161 = ((v156->f0x10_32 % 4021) << 4) + 1184;
        v162 = 0;
        do {
            v164 = v161 | (uint32_t)v162;
            v163 = (struct s_14494ce00_32 *)a2->f0x0_64;
            v165 = (struct s_14494ce00_38 *)sub_14494da10(v163->f0x8c_32, ((void *)(v163->f0x90_64)), (uint16_t)v164);
            if (v165 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144debd00)(v157,   &v166);
                v167 = v157->f0x48_f32;
                v168 = v157->f0x4c_f32;
                v169 = v168 - v167;
                v170 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v167 <= v168), (uint128_t)as_u32(v169 + 1.0f), (uint128_t)as_u32(v169))) * as_f32((uint32_t)v166);
                ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v157,   &v171);
                v172 = v157->f0x48_f32;
                v173 = v157->f0x4c_f32;
                v174 = v173 - v172;
                v175 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v172 <= v173), (uint128_t)as_u32(v174 + 1.0f), (uint128_t)as_u32(v174));
                v165 = (struct s_14494ce00_38 *)sub_1416234d0(v163, ((struct s_1416234d0_1 *)(*(uint64_u *)(v160->f0x0_64 + (v162 << 3)))), v164, insert128(v175, as_u32(as_f32((uint32_t)v175) * as_f32((uint32_t)v171)), 0, 32), 0x7f7fffff, v170);
                if (v165 == NULL) goto continue_b15;
            }
            this->sub_14494d920(v165->f0x10_16);
        continue_b15:
            v162 = v162 + 1;
        } while (v162 < v160->f0x8_16);
        break;
    default:
        __unreachable();
    }
    return;
}

void class_1466a1c80::sub_14494d920(uint64_t a2)
{
    struct s_14494d920_32 *v1, *v3;
    uint32_t v2, v6, v7;
    uint64_t v4, v5, v8;

    v1 = (struct s_14494d920_32 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        do {
            if (v3->f0x0_16 == (uint16_t)a2) {
                v3->f0x2_8 = 1;
                return;
            }
            v3 = ((struct s_140143bb0_42 *)(((char *)((void *)v3)) + 4));
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    if (v2 != this->f0x28_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_14494d920_32 *)sub_144d9c140(2, (uint64_t)v6 << 2);
        v7 = this->f0x2c_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(this->f0x30_64)), (uint64_t)v7 << 2);
        }
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v1;
        this->f0x28_32 = v6;
        v5 = this->f0x2c_32;
        a2 = (uint32_t)a2;
    }
    this->f0x2c_32 = v5 + 1;
    if (v1 == NULL) {
        return;
    }
    v3 = ((struct s_140143bb0_42 *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v5 << 2)));
    v3->f0x0_16 = a2;
    v3->f0x2_8 = 1;
    return;
}

void sub_14494d9e0(struct s_14494d9e0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_14494da40(a1->f0x8c_32, ((void *)(a1->f0x90_64)), a2);
    sub_14493f860(a1, (uint32_t)v1); return;
}

void *sub_14494da10(int32_t a1, void *a2, uint16_t a3)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14494da40((uint32_t)a1, a2, a3);
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 3));
    }
    return v2;
}

int32_t sub_14494da40(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint16_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) + 16) != a3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
