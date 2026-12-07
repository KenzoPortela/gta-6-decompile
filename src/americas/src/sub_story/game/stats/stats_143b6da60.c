#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143b6da60(struct s_143b6da60_0 *a1)
{
    void *v1, *v6, *v20, *v23, *v33, *v37, *v40, *v58, *v59, *v66, *v73, *v75, *v77, *v83, *v87, *v88,
        *v95, *v96, *v98, *v99, *v106;
    uint128_t v2, v56;
    struct s_1400f70b0_0 *v3;
    uint64_t v4, v9, v10, v13, v28, v30, v36, v41, v44, v49, v52, v61, v65, v71, v74, v81, v82, v90, v94,
        v101, v105;
    uint32_t v5, v7, v8, v11, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26, v27, v29, v31, v34, v35,
        v38, v39, v42, v43, v60, v62, v63, v64, v67, v68, v69, v70, v72, v76, v78, v79, v80, v84, v85,
        v86, v89, v91, v92, v93, v97, v100, v102, v103, v104;
    struct s_143b6da60_33 *v12;
    bool v21;
    uint8_t v32;
    v256_t v45, v46, v47, v48, v50, v51, v53, v54, v55, v57;
    uint8_t local_4108[48];
    uint8_t local_40d8[80];
    uint128_t local_4088;
    uint8_t local_4078[16];
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_149273f90;
    v3 = *(ptr_u *)&g_14ab72e08;
    local_4088 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_4088, local_4078);
    v4 = sub_144f8d270(v3, local_4078, v2, local_4068, 1024, 0);
    v5 = a1->f0x14_32;
    v6 = (void *)a1->f0x18_64;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint32_u *)v6 != 0x1ffff) {
            *(uint32_u *)v6 = 0x1ffff;
            v8 = a1->f0x14_32 - 1;
            a1->f0x14_32 = v8;
            v7 = v8;
        }
        v6 = v6 + 4;
    }
    a1->f0x24_32 = 0;
    if ((int32_t)v4 >= 1) {
        *(v256_u *)&local_40d8[48] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(v256_u *)&local_40d8[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = 0;
        do {
            v10 = *(uint64_u *)(*(uint64_u *)(local_4108 + (v9 << 4) + 160) - 32) & 0xfffffffffffffff0;
            v11 = *(uint32_u *)(v10 + 156);
            if ((uint8_t)sub_144e238f0(v11) != 0) goto continue_b52;
            if ((uint8_t)sub_144ead9f0(*(uint32_u *)(*(uint64_u *)(v10 + 32) + 612)) != 0) goto continue_b52;
            if ((uint8_t)sub_144e3fa30(v11) != 0) goto continue_b52;
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v12->f0x8_32;
            v14 = (uint32_t)((v10 - v12->f0x0_64) / v13) & 0x1ffff;
            v15 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            for (;;) {
                v19 = a1->f0x10_32;
                v20 = (void *)a1->f0x18_64;
                v21 = v19 == 0;
                if (!v21) {
                    v22 = v19 - 1;
                    v23 = v20 + ((uint64_t)(v18 & v22) << 2);
                    v24 = *(uint32_u *)v23;
                    if (v24 != v15) {
                        v25 = v24;
                        while (v25 != 0x1ffff) {
                            v23 = v20 + ((uint64_t)((uint32_t)(((uint64_t)v23 - (uint64_t)v20 + 4) >> 2) & v22) << 2);
                            v26 = *(uint32_u *)v23;
                            if (v26 == v15) goto L_b32;
                            v25 = v26;
                        }
                        if (a1->f0x14_32 == v19 * 75 / 100) goto L_143b6dc52;
                        *(uint32_u *)v23 = v15;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                    }
                L_b32:
                    v27 = a1->f0x0_32;
                    if (v27 != 0 && v15 != 0x1ffff) {
                        v28 = a1->f0x8_64;
                        v29 = v27 - 1;
                        v30 = v18 & v29;
                        v31 = *(uint32_u *)(v28 + (v30 << 2));
                        v32 = v31 != 0x1ffff;
                        if (v31 != 0x1ffff && v31 != v15) {
                            v33 = (void *)(v28 + 4);
                            do {
                                v30 = (uint32_t)(((uint64_t)v33 + (v30 << 2) - v28) >> 2) & v29;
                                v34 = *(uint32_u *)(v28 + (v30 << 2));
                                v32 = v34 != 0x1ffff;
                            } while (v34 != 0x1ffff && v34 != v15);
                        }
                        if (v32 != 0) break;
                    }
                    v35 = a1->f0x24_32;
                    if (v35 != a1->f0x20_32) {
                        v36 = v35;
                        v37 = (void *)a1->f0x28_64;
                    } else {
                        v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                        v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                        v39 = a1->f0x24_32;
                        if (v39 != 0) {
                            v40 = (void *)a1->f0x28_64;
                            if (v39 != 1) {
                                if (v39 != 2) {
                                    memcpy(v37, v40, (uint64_t)v39 << 2);
                                } else {
                                    *(uint64_u *)v37 = *(uint64_u *)v40;
                                }
                            } else {
                                *(uint32_u *)v37 = *(uint32_u *)v40;
                            }
                        }
                        v41 = a1->f0x28_64;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        a1->f0x28_64 = (uint64_t)v37;
                        a1->f0x20_32 = v38;
                        v36 = a1->f0x24_32;
                    }
                    a1->f0x24_32 = v36 + 1;
                    *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v36 << 2)) = v15;
                    break;
                }
            L_143b6dc52:
                v42 = v19 << 1;
                v43 = v42 < 33 ? 32 : v42;
                v44 = sub_144d9c140(4, (uint64_t)v43 << 2);
                v45 = *(v256_u *)&local_40d8[48];
                v46 = *(v256_u *)&local_40d8[16];
                v47 = concat256_128(__clobbered_ymm6h, v2);
                v48 = v_eq32x8(v47, v47);
                a1->f0x18_64 = v44;
                a1->f0x10_32 = v43;
                v49 = ((uint64_t)v43 + 7) & 0xfffffffffffffff8;
                v50 = zext256_64((uint64_t)v43 - 1);
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 0, 0, 0), v45);
                v52 = 0;
                do {
                    v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                    v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v45), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v45), v51)));
                    v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v48);
                    v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                    v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v44,   v52,   trunc128_256(v57),   trunc128_256(v46),   extract128_256(v57, 128),   extract128_256(v46, 128));
                    v52 = v52 + 8;
                } while (v49 != v52);
                if (v21) {
                    v13 = __clobbered_r8;
                } else {
                    v58 = v20 + ((uint64_t)v19 << 2);
                    v59 = v20;
                    v13 = __clobbered_r8;
                    do {
                        v60 = *(uint32_u *)v59;
                        if (v60 == 0x1ffff) goto continue_b28;
                        v61 = a1->f0x18_64;
                        v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                        v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                        v64 = a1->f0x10_32 - 1;
                        v65 = ((v63 >> 16) ^ v63) & v64;
                        v66 = (void *)(v61 + 4);
                        while (*(uint32_u *)(v61 + (v65 << 2)) != 0x1ffff) {
                            v65 = (uint32_t)(((uint64_t)v66 + (v65 << 2) - v61) >> 2) & v64;
                        }
                        v13 = v61 + (v65 << 2);
                        *(uint32_u *)v13 = v60;
                        *(uint32_u *)v59 = 0x1ffff;
                    continue_b28:
                        v59 = v59 + 4;
                    } while (v59 != v58);
                }
                if (v20 == NULL) {
                    v2 = trunc128_256(v48);
                } else {
                    sub_144d9c130(v20);
                    v13 = __clobbered_r8;
                    v2 = trunc128_256(v48);
                }
            }
        continue_b52:
            v9 = v9 + 1;
        } while (v9 != (uint32_t)v4);
    }
    v67 = a1->f0x0_32;
    v68 = a1->f0x4_32;
    if (v68 == 0 || v67 * 75 >= 100) {
        v69 = a1->f0x10_32;
        v70 = a1->f0x14_32;
        if (v70 != 0) {
            if (v69 * 75 <= 99) goto L_b57;
        }
        a1->f0x0_32 = v69;
        a1->f0x10_32 = v67;
        a1->f0x4_32 = v70;
        a1->f0x14_32 = v68;
        v71 = a1->f0x8_64;
        a1->f0x8_64 = a1->f0x18_64;
        a1->f0x18_64 = v71;
        return;
    }
L_b57:
    *(uint128_t *)local_40d8 = 0;
    sub_143b6e160(local_40d8, v68);
    v72 = a1->f0x0_32;
    if (v72 != 0) {
        v73 = (void *)a1->f0x8_64;
        v74 = *(uint64_u *)&local_40d8[8];
        v75 = v73 + ((uint64_t)v72 << 2);
        v76 = *(uint32_u *)local_40d8 - 1;
        v77 = (void *)(v74 + 4);
        do {
            v78 = *(uint32_u *)v73;
            if (v78 == 0x1ffff) goto continue_143b6df90;
            v79 = ((v78 >> 16) ^ v78) * 0x85ebca6b;
            v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
            v81 = ((v80 >> 16) ^ v80) & v76;
            for (;;) {
                v82 = v81 << 2;
                v83 = (void *)(v74 + v82);
                if (*(uint32_u *)v83 == 0x1ffff) break;
                v81 = v76 & (uint32_t)(((uint64_t)v77 + v82 - v74) >> 2);
            }
            *(uint32_u *)v83 = v78;
            *(uint32_u *)v73 = 0x1ffff;
        continue_143b6df90:
            v73 = v73 + 4;
        } while (v73 != v75);
    }
    v84 = a1->f0x14_32;
    v85 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    sub_143b6e160(a1, v84);
    v86 = a1->f0x10_32;
    if (v86 != 0) {
        v87 = (void *)a1->f0x18_64;
        v88 = v87 + ((uint64_t)v86 << 2);
        do {
            v89 = *(uint32_u *)v87;
            if (v89 == 0x1ffff) goto continue_b72;
            v90 = a1->f0x8_64;
            v91 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
            v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35;
            v93 = a1->f0x0_32 - 1;
            v94 = ((v92 >> 16) ^ v92) & v93;
            v95 = (void *)(v90 + 4);
            while (*(uint32_u *)(v90 + (v94 << 2)) != 0x1ffff) {
                v94 = (uint32_t)(((uint64_t)v95 + (v94 << 2) - v90) >> 2) & v93;
            }
            *(uint32_u *)(v90 + (v94 << 2)) = v89;
            *(uint32_u *)v87 = 0x1ffff;
        continue_b72:
            v87 = v87 + 4;
        } while (v87 != v88);
    }
    a1->f0x4_32 = a1->f0x14_32;
    a1->f0x14_32 = 0;
    sub_143b6e160((void *)a1 + 16, v85);
    v96 = *(ptr_u *)&local_40d8[8];
    v97 = *(uint32_u *)local_40d8;
    if (v97 != 0) {
        v98 = v96 + ((uint64_t)v97 << 2);
        v99 = v96;
        do {
            v100 = *(uint32_u *)v99;
            if (v100 == 0x1ffff) goto continue_b80;
            v101 = a1->f0x18_64;
            v102 = ((v100 >> 16) ^ v100) * 0x85ebca6b;
            v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
            v104 = a1->f0x10_32 - 1;
            v105 = ((v103 >> 16) ^ v103) & v104;
            v106 = (void *)(v101 + 4);
            while (*(uint32_u *)(v101 + (v105 << 2)) != 0x1ffff) {
                v105 = (uint32_t)(((uint64_t)v106 + (v105 << 2) - v101) >> 2) & v104;
            }
            *(uint32_u *)(v101 + (v105 << 2)) = v100;
            *(uint32_u *)v99 = 0x1ffff;
        continue_b80:
            v99 = v99 + 4;
        } while (v99 != v98);
    }
    a1->f0x14_32 = v85;
    if (v96 != NULL) {
        sub_144d9c130(v96);
    }
    return;
}

void sub_143b6e160(struct s_143b6e160_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v24, v26, v27, v28;
    uint64_t v2, v3, v4, v5, v6, v7, v11, v13, v16, v25, v29;
    void *v9, *v22, *v23, *v30;
    v256_t v12, v14, v15, v17, v18, v19, v21;
    uint128_t v20;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (void *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = sub_144d9c140(4, (uint64_t)v10 << 2);
    v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = v10;
    v13 = ((uint64_t)v10 + 7) & 0xfffffffffffffff8;
    v14 = zext256_64((uint64_t)v10 - 1);
    v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = 0;
    do {
        v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
        v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v16,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v21),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v21, 128));
        v16 = v16 + 8;
    } while (v13 != v16);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v22 = v9 + ((uint64_t)v1 << 2);
    v23 = v9;
    do {
        v24 = *(uint32_u *)v23;
        if (v24 == 0x1ffff) goto continue_b11;
        v25 = a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)(v25 + 4);
        while (*(uint32_u *)(v25 + (v29 << 2)) != 0x1ffff) {
            v29 = (uint32_t)(((uint64_t)v30 + (v29 << 2) - v25) >> 2) & v28;
        }
        *(uint32_u *)(v25 + (v29 << 2)) = v24;
        *(uint32_u *)v23 = 0x1ffff;
    continue_b11:
        v23 = v23 + 4;
    } while (v23 != v22);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
