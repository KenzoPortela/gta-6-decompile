#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ec460.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141a38c00.h"
#include "americas/src/sub_story/game/scene/scene_1426ed4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"

struct class_146217780 *class_146217780::vf1()
{
    struct s_1426ec460_16 *v1;
    struct s_1426ec460_32 *v2;
    struct s_1426ec460_33 *v3;
    void *v4, *v11, *v20, *v28, *v36, *v45, *v53, *v61, *v70, *v78, *v86, *v95, *v103, *v111, *v120, *v128,
        *v136, *v145, *v153, *v156, *v157, *v158;
    v256_t v5, v12, v13, v17, v21, v22, v23, v24, v25, v27, v37, v38, v42, v46, v47, v48, v49, v50, v52,
        v62, v63, v67, v71, v72, v73, v74, v75, v77, v87, v88, v92, v96, v97, v98, v99, v100, v102, v112,
        v113, v117, v121, v122, v123, v124, v125, v127, v137, v138, v142, v146, v147, v148, v149, v150,
        v152;
    uint16_t v6, v7, v8, v9, v31, v32, v33, v34, v56, v57, v58, v59, v81, v82, v83, v84, v106, v107, v108,
        v109, v131, v132, v133, v134;
    uint64_t v10, v14, v15, v16, v18, v19, v29, v30, v35, v39, v40, v41, v43, v44, v54, v55, v60, v64,
        v65, v66, v68, v69, v79, v80, v85, v89, v90, v91, v93, v94, v104, v105, v110, v114, v115, v116,
        v118, v119, v129, v130, v135, v139, v140, v141, v143, v144, v154, v155;
    uint128_t v26, v51, v76, v101, v126, v151;
    uint64_t local_a0;

    v1 = (struct s_1426ec460_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146217780 *)((struct class_146217780 *)v1))->ctor(((struct s_1400016d0_33 *)(this->f0xb0_64)), this->f0x11c_32, ((char *)((void *)this)) + 304, this->f0x118_32, 0);
    }
    sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v1)));
    sub_141a38c00(((struct class_146216120 *)(this)), ((struct class_146216120 *)(v1)));
    v2 = (struct s_1426ec460_32 *)this->f0x120_64;
    if (v2 != NULL) {
        v3 = (struct s_1426ec460_33 *)sub_144f97130(240);
        if (v3 != NULL) {
            v4 = ((char *)((void *)v3)) + 16;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v3->f0x20_64 = 0x1ffff0001ffff;
            sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)v3)) + 112)));
            sub_1426ed370(((struct s_140003fc0_0 *)(v3)), ((struct s_1400095e0_32 *)(v2)));
            sub_1426ed370(((struct s_140003fc0_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 16)));
            v3->f0x20_32 = v2->f0x20_32;
            v5 = *(v256_u *)(((char *)((void *)v2)) + 48);
            *(v256_u *)(((char *)((void *)v3)) + 80) = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)(((char *)((void *)v3)) + 48) = v5;
            v3->f0x24_32 = v2->f0x24_32;
            v3->f0x28_32 = v2->f0x28_32;
            v3->f0x74_8 = v2->f0x74_8;
            v3->f0x70_32 = v2->f0x70_32;
            if ((void *)v3 != v2) {
                v6 = v3->f0x80_16;
                v7 = v2->f0x80_16;
                if (v6 == v7 || v3->f0x82_16 == 0) {
                    v8 = v6;
                    v9 = v7;
                } else {
                    v10 = v3->f0x78_64;
                    if (v10 == 0) {
                        v8 = v6;
                        v9 = v7;
                    } else {
                        sub_144d9c130(v10);
                        v8 = v3->f0x80_16;
                        v9 = v2->f0x80_16;
                    }
                }
                local_a0 = (uint64_t)this;
                if (v8 != v9) {
                    v3->f0x80_16 = v9;
                    v3->f0x82_16 = v9;
                    if (v9 == 0) {
                        v3->f0x78_64 = 0;
                        goto L_b21;
                    }
                    v11 = (void *)sub_144d9c140(4, (uint32_t)v9 << 2);
                    v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v13 = v_eq32x8(v12, v12);
                    v14 = (uint64_t)v9 + 0x3fffffffffffffff;
                    v15 = v14 & 0x3fffffffffffffff;
                    v16 = v15 - ((uint32_t)v14 & 7) + 8;
                    v17 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = ((char *)(v11)) + v18;
                        v18 = v18 + 32;
                        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                        v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v13);
                        v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v13);
                        v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v19,   0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
                        v19 = v19 + 8;
                    } while (v16 != v19);
                    v3->f0x78_64 = (uint64_t)v11;
                    v9 = v3->f0x80_16;
                } else {
                    v11 = (void *)v3->f0x78_64;
                }
                if (v9 != 0) {
                    v28 = (void *)v2->f0x78_64;
                    v29 = (uint32_t)v9 << 2;
                    v30 = 0;
                    do {
                        *(uint32_u *)(((char *)(v11)) + v30) = *(uint32_u *)(((char *)(v28)) + v30);
                        v30 = v30 + 4;
                    } while (v29 != v30);
                }
            L_b21:
                v31 = v3->f0x90_16;
                v32 = v2->f0x90_16;
                if (v31 == v32 || v3->f0x92_16 == 0) {
                    v33 = v31;
                    v34 = v32;
                } else {
                    v35 = v3->f0x88_64;
                    if (v35 == 0) {
                        v33 = v31;
                        v34 = v32;
                    } else {
                        sub_144d9c130(v35);
                        v33 = v3->f0x90_16;
                        v34 = v2->f0x90_16;
                    }
                }
                if (v33 != v34) {
                    v3->f0x90_16 = v34;
                    v3->f0x92_16 = v34;
                    if (v34 == 0) {
                        v3->f0x88_64 = 0;
                        goto L_b36;
                    }
                    v36 = (void *)sub_144d9c140(4, (uint32_t)v34 << 2);
                    v37 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v38 = v_eq32x8(v37, v37);
                    v39 = (uint64_t)v34 + 0x3fffffffffffffff;
                    v40 = v39 & 0x3fffffffffffffff;
                    v41 = v40 - ((uint32_t)v39 & 7) + 8;
                    v42 = or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v43 = 0;
                    v44 = 0;
                    do {
                        v45 = ((char *)(v36)) + v43;
                        v43 = v43 + 32;
                        v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                        v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v38);
                        v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                        v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v38);
                        v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
                        v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v36,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
                        v44 = v44 + 8;
                    } while (v41 != v44);
                    v3->f0x88_64 = (uint64_t)v36;
                    v34 = v3->f0x90_16;
                } else {
                    v36 = (void *)v3->f0x88_64;
                }
                if (v34 != 0) {
                    v53 = (void *)v2->f0x88_64;
                    v54 = (uint32_t)v34 << 2;
                    v55 = 0;
                    do {
                        *(uint32_u *)(((char *)(v36)) + v55) = *(uint32_u *)(((char *)(v53)) + v55);
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            L_b36:
                v56 = v3->f0xa0_16;
                v57 = v2->f0xa0_16;
                if (v56 == v57 || v3->f0xa2_16 == 0) {
                    v58 = v56;
                    v59 = v57;
                } else {
                    v60 = v3->f0x98_64;
                    if (v60 == 0) {
                        v58 = v56;
                        v59 = v57;
                    } else {
                        sub_144d9c130(v60);
                        v58 = v3->f0xa0_16;
                        v59 = v2->f0xa0_16;
                    }
                }
                if (v58 != v59) {
                    v3->f0xa0_16 = v59;
                    v3->f0xa2_16 = v59;
                    if (v59 == 0) {
                        v3->f0x98_64 = 0;
                        goto L_b51;
                    }
                    v61 = (void *)sub_144d9c140(4, (uint32_t)v59 << 2);
                    v62 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v63 = v_eq32x8(v62, v62);
                    v64 = (uint64_t)v59 + 0x3fffffffffffffff;
                    v65 = v64 & 0x3fffffffffffffff;
                    v66 = v65 - ((uint32_t)v64 & 7) + 8;
                    v67 = or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v68 = 0;
                    v69 = 0;
                    do {
                        v70 = ((char *)(v61)) + v68;
                        v68 = v68 + 32;
                        v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                        v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v63);
                        v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                        v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v63);
                        v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
                        v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v61,   v69,   0,   trunc128_256(v77),   0,   extract128_256(v77, 128));
                        v69 = v69 + 8;
                    } while (v66 != v69);
                    v3->f0x98_64 = (uint64_t)v61;
                    v59 = v3->f0xa0_16;
                } else {
                    v61 = (void *)v3->f0x98_64;
                }
                if (v59 != 0) {
                    v78 = (void *)v2->f0x98_64;
                    v79 = (uint32_t)v59 << 2;
                    v80 = 0;
                    do {
                        *(uint32_u *)(((char *)(v61)) + v80) = *(uint32_u *)(((char *)(v78)) + v80);
                        v80 = v80 + 4;
                    } while (v79 != v80);
                }
            L_b51:
                v81 = v3->f0xb0_16;
                v82 = v2->f0xb0_16;
                if (v81 == v82 || v3->f0xb2_16 == 0) {
                    v83 = v81;
                    v84 = v82;
                } else {
                    v85 = v3->f0xa8_64;
                    if (v85 == 0) {
                        v83 = v81;
                        v84 = v82;
                    } else {
                        sub_144d9c130(v85);
                        v83 = v3->f0xb0_16;
                        v84 = v2->f0xb0_16;
                    }
                }
                if (v83 != v84) {
                    v3->f0xb0_16 = v84;
                    v3->f0xb2_16 = v84;
                    if (v84 == 0) {
                        v3->f0xa8_64 = 0;
                        goto L_b66;
                    }
                    v86 = (void *)sub_144d9c140(4, (uint32_t)v84 << 2);
                    v87 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v88 = v_eq32x8(v87, v87);
                    v89 = (uint64_t)v84 + 0x3fffffffffffffff;
                    v90 = v89 & 0x3fffffffffffffff;
                    v91 = v90 - ((uint32_t)v89 & 7) + 8;
                    v92 = or256(v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v93 = 0;
                    v94 = 0;
                    do {
                        v95 = ((char *)(v86)) + v93;
                        v93 = v93 + 32;
                        v96 = v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0);
                        v97 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 24), (uint128_t)((uint64_t)v95 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v95 + 16), (uint128_t)((uint64_t)v95 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 8), (uint128_t)((uint64_t)v95 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v95, (uint128_t)((uint64_t)v95 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v98 = xor256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), v88);
                        v99 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v92)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v92)));
                        v100 = xor256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), v88);
                        v101 = (((uint128_t)v_truncsats32to16x4(extract128_256(v100, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v100))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98)));
                        v102 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v101, v101, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v86,   v94,   0,   trunc128_256(v102),   0,   extract128_256(v102, 128));
                        v94 = v94 + 8;
                    } while (v91 != v94);
                    v3->f0xa8_64 = (uint64_t)v86;
                    v84 = v3->f0xb0_16;
                } else {
                    v86 = (void *)v3->f0xa8_64;
                }
                if (v84 != 0) {
                    v103 = (void *)v2->f0xa8_64;
                    v104 = (uint32_t)v84 << 2;
                    v105 = 0;
                    do {
                        *(uint32_u *)(((char *)(v86)) + v105) = *(uint32_u *)(((char *)(v103)) + v105);
                        v105 = v105 + 4;
                    } while (v104 != v105);
                }
            L_b66:
                v106 = v3->f0xc0_16;
                v107 = v2->f0xc0_16;
                if (v106 == v107 || v3->f0xc2_16 == 0) {
                    v108 = v106;
                    v109 = v107;
                } else {
                    v110 = v3->f0xb8_64;
                    if (v110 == 0) {
                        v108 = v106;
                        v109 = v107;
                    } else {
                        sub_144d9c130(v110);
                        v108 = v3->f0xc0_16;
                        v109 = v2->f0xc0_16;
                    }
                }
                if (v108 != v109) {
                    v3->f0xc0_16 = v109;
                    v3->f0xc2_16 = v109;
                    if (v109 == 0) {
                        v3->f0xb8_64 = 0;
                        goto L_b81;
                    }
                    v111 = (void *)sub_144d9c140(4, (uint32_t)v109 << 2);
                    v112 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v113 = v_eq32x8(v112, v112);
                    v114 = (uint64_t)v109 + 0x3fffffffffffffff;
                    v115 = v114 & 0x3fffffffffffffff;
                    v116 = v115 - ((uint32_t)v114 & 7) + 8;
                    v117 = or256(v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v118 = 0;
                    v119 = 0;
                    do {
                        v120 = ((char *)(v111)) + v118;
                        v118 = v118 + 32;
                        v121 = v_shuffle64x4(zext256_64(v119), zext256_64(v119), 0, 0, 0, 0);
                        v122 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v120 + 24), (uint128_t)((uint64_t)v120 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v120 + 16), (uint128_t)((uint64_t)v120 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v120 + 8), (uint128_t)((uint64_t)v120 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v120, (uint128_t)((uint64_t)v120 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v123 = xor256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), v113);
                        v124 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v117)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v117)));
                        v125 = xor256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), v113);
                        v126 = (((uint128_t)v_truncsats32to16x4(extract128_256(v125, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v125))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v123, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v123)));
                        v127 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v126, v126, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v111,   v119,   0,   trunc128_256(v127),   0,   extract128_256(v127, 128));
                        v119 = v119 + 8;
                    } while (v116 != v119);
                    v3->f0xb8_64 = (uint64_t)v111;
                    v109 = v3->f0xc0_16;
                } else {
                    v111 = (void *)v3->f0xb8_64;
                }
                if (v109 != 0) {
                    v128 = (void *)v2->f0xb8_64;
                    v129 = (uint32_t)v109 << 2;
                    v130 = 0;
                    do {
                        *(uint32_u *)(((char *)(v111)) + v130) = *(uint32_u *)(((char *)(v128)) + v130);
                        v130 = v130 + 4;
                    } while (v129 != v130);
                }
            L_b81:
                v131 = v3->f0xd0_16;
                v132 = v2->f0xd0_16;
                if (v131 == v132 || v3->f0xd2_16 == 0) {
                    v133 = v131;
                    v134 = v132;
                } else {
                    v135 = v3->f0xc8_64;
                    if (v135 == 0) {
                        v133 = v131;
                        v134 = v132;
                    } else {
                        sub_144d9c130(v135);
                        v133 = v3->f0xd0_16;
                        v134 = v2->f0xd0_16;
                    }
                }
                if (v133 != v134) {
                    v3->f0xd0_16 = v134;
                    v3->f0xd2_16 = v134;
                    if (v134 == 0) {
                        v3->f0xc8_64 = 0;
                        goto L_b96;
                    }
                    v136 = (void *)sub_144d9c140(4, (uint32_t)v134 << 2);
                    v137 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v138 = v_eq32x8(v137, v137);
                    v139 = (uint64_t)v134 + 0x3fffffffffffffff;
                    v140 = v139 & 0x3fffffffffffffff;
                    v141 = v140 - ((uint32_t)v139 & 7) + 8;
                    v142 = or256(v_shuffle64x4(zext256_64(v140), zext256_64(v140), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v143 = 0;
                    v144 = 0;
                    do {
                        v145 = ((char *)(v136)) + v143;
                        v143 = v143 + 32;
                        v146 = v_shuffle64x4(zext256_64(v144), zext256_64(v144), 0, 0, 0, 0);
                        v147 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v145 + 24), (uint128_t)((uint64_t)v145 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v145 + 16), (uint128_t)((uint64_t)v145 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v145 + 8), (uint128_t)((uint64_t)v145 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v145, (uint128_t)((uint64_t)v145 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v148 = xor256(v_shuffle64x4(v147, v147, 0, 2, 1, 3), v138);
                        v149 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v146, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v142)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v146, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v142)));
                        v150 = xor256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), v138);
                        v151 = (((uint128_t)v_truncsats32to16x4(extract128_256(v150, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v150))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v148, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v148)));
                        v152 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v151, v151, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v136,   v144,   0,   trunc128_256(v152),   0,   extract128_256(v152, 128));
                        v144 = v144 + 8;
                    } while (v141 != v144);
                    v3->f0xc8_64 = (uint64_t)v136;
                    v134 = v3->f0xd0_16;
                } else {
                    v136 = (void *)v3->f0xc8_64;
                }
                if (v134 != 0) {
                    v153 = (void *)v2->f0xc8_64;
                    v154 = (uint32_t)v134 << 2;
                    v155 = 0;
                    do {
                        *(uint32_u *)(((char *)(v136)) + v155) = *(uint32_u *)(((char *)(v153)) + v155);
                        v155 = v155 + 4;
                    } while (v154 != v155);
                }
            }
        L_b96:
            *(uint128_u *)(((char *)((void *)v3)) + 216) = *(uint128_u *)(((char *)((void *)v2)) + 216);
            v3->f0xe8_32 = v2->f0xe8_32;
            v3->f0xec_8 = v2->f0xec_8;
        }
        sub_1426ed2c0(((struct s_1426ed2c0_0 *)(v1)), ((struct s_140c10c20_0 *)(v3)));
    }
    v156 = (void *)this->f0x128_64;
    if (v156 != NULL) {
        v157 = (void *)sub_144f97130(4);
        if (v157 != NULL) {
            *(uint32_u *)v157 = *(uint32_u *)v156;
        }
        sub_1426ed340(((struct s_1401416f0_33 *)(v1)), v157);
    }
    v158 = (void *)this->f0x110_64;
    if (v158 != NULL) {
        v1->f0x110_64 = VCALL(v158, 1)(v158);
    }
    *(uint128_t *)(((char *)((void *)v1)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 320);
    v1->f0x150_8 = this->f0x150_8;
    v1->f0x154_64 = this->f0x154_64;
    return v1;
}

void sub_1426ed2c0(struct s_1426ed2c0_0 *a1, struct s_1426ed2c0_1 *a2)
{
    struct s_1426ed2c0_1 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1426ed2c0_1 *)a1->f0x120_64;
    if (v1 == NULL) {
        a1->f0x120_64 = (uint64_t)a2;
        return;
    }
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)v1)) + 112)));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v1)) + 16)));
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_64 = 0;
    sub_140c10c20(v1);
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    a1->f0x120_64 = (uint64_t)a2;
    return;
}

void sub_1426ed340(struct s_1426ed340_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x128_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4);
    }
    a1->f0x128_64 = (uint64_t)a2;
    return;
}

struct s_1426ed370_0 *sub_1426ed370(struct s_1426ed370_0 *a1, struct s_1426ed4a0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_1426ed4a0(a1, a2);
    return a1;
}
