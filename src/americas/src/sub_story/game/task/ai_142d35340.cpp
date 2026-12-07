#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d35340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/peds/peds_142d35090.h"
#include "americas/src/sub_story/game/peds/peds_143c99950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_1463743b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint128_t xmm11;
    struct s_142d35340_32 *v1;
    uint32_t v2, v8, v10, v24, v26, v27, v28, v29, v30, v31, v36, v39, v42, v43, v46, v47, v48, v50, v51,
        v52, v59, v60, v61, v64, v65, v68, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v84,
        v85, v86, v108, v110, v111, v112;
    uint64_t v3, v4, v6, v33, v34, v44, v45, v49, v66, v69, v83, v87, v88, v92, v95, v96, v100, v102,
        v103, v109;
    uint128_t v5, v9, v13, v14, v19, v20, v21, v91, v98;
    void *v7, *v12, *v15, *v16, *v17, *v25, *v32, *v35, *v38, *v41, *v53, *v56, *v57, *v58, *v70, *v74,
        *v106, *v107, *v114, *v115;
    int32_t v11;
    struct s_142d35340_34 *v18;
    uint8_t v22, v54;
    struct s_142d35340_33 *v23, *v113;
    bool v37, v40, v63, v67;
    struct s_142d35340_35 *v55;
    float v62;
    v256_t v89, v90, v93, v94, v97, v99, v101, v104, v105;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142d35340_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
    if (v3 == 0) {
        return v2;
    }
    v4 = (uint64_t)this->vt;
    ((struct class_1463743b0_vtbl *)v4)->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v5);
    v6 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xa7550c02, v1->f0x1c_32)));
    v7 = (void *)a3->f0x0_64;
    v8 = a3->f0x8_32;
    local_10c = v6;
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v7, v8, 0xf59895d6,   &v9);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    v10 = v1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v1->f0x20_64;
        v13 = v_eq32x4(xmm11, xmm11);
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
        v15 = ((char *)(v12)) + ((uint64_t)v10 << 3);
        v16 = (void *)(v3 + (uint64_t)a5 * 1392);
        v11 = 0;
        do {
            v17 = *(ptr_u *)v12;
            if (v17 == NULL) goto continue_b69;
            if ((uint8_t)sub_140de6660(v17, 0, 0, 1, 1) == 0) {
                v18 = (struct s_142d35340_34 *)VCALL(v17, 7)(v17);
                if (v18 != NULL) {
                    VCALL(v17, 5)(v17, &local_108);
                    v19 = v_fsub32x4(local_f8, local_108);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v22 = v18->f0x30_8;
                        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                        v24 = ((uint64_t)v18 - v23->f0x0_64) / v23->f0x8_32;
                        v25 = ((char *)(v16)) + 1424;
                        v26 = *(uint32_u *)v25;
                        if (v26 == 0) goto continue_b69;
                        v27 = v24 & 0x1ffff;
                        v28 = (((uint32_t)v22 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                        if (v28 == 0x1ffff) goto continue_b69;
                        v29 = v26 - 1;
                        v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                        v32 = ((char *)(v16)) + 1432;
                        v33 = *(uint64_u *)v32;
                        v34 = ((v31 >> 16) ^ v31) & v29;
                        v35 = (void *)(v33 + (v34 << 3));
                        v36 = *(uint32_u *)v35;
                        v37 = v36 == 0x1ffff;
                        if (v37 || v36 == v28) {
                            if (v37) goto continue_b69;
                        } else {
                            v38 = (void *)(v33 + 8);
                            do {
                                v34 = v29 & (uint32_t)(((uint64_t)v38 + (v34 << 3) - v33) >> 3);
                                v35 = (void *)(v33 + (v34 << 3));
                                v39 = *(uint32_u *)v35;
                                v40 = v39 == 0x1ffff;
                            } while (!v40 && v39 != v28);
                            if (v40) goto continue_b69;
                        }
                        v41 = (void *)(v33 + ((uint64_t)(v29 & (uint32_t)(((uint64_t)v35 - v33 + 8) >> 3)) << 3));
                        v42 = *(uint32_u *)v41;
                        v43 = v42;
                        v44 = v26;
                        while (v43 != 0x1ffff) {
                            v45 = (uint32_t)v44;
                            v46 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                            v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                            v48 = v44 - 1;
                            v49 = v33 + ((uint64_t)(((v47 >> 16) ^ v47) & v48) << 3);
                            if ((uint32_t)(((uint64_t)v35 + (((uint64_t)v35 < v49 ? v45 : 0) << 3) - v49) >> 3) >= (uint32_t)(((uint64_t)v41 + (((uint64_t)v41 >= v49 ? 0 : v45) << 3) - v49) >> 3)) {
                                v50 = v48;
                            } else {
                                *(uint64_u *)v35 = *(uint64_u *)v41;
                                v51 = *(uint32_u *)v25;
                                v33 = *(uint64_u *)v32;
                                v50 = v51 - 1;
                                v44 = v51;
                                v35 = v41;
                            }
                            v41 = (void *)(v33 + ((uint64_t)((uint32_t)(((uint64_t)v41 - v33 + 8) >> 3) & v50) << 3));
                            v52 = *(uint32_u *)v41;
                            v43 = v52;
                        }
                        *(uint32_u *)v35 = 0x1ffff;
                        v53 = ((char *)(v16)) + 1428;
                        *(uint32_u *)v53 = *(uint32_u *)v53 - 1;
                        goto continue_b69;
                    }
                    if (as_f32((uint32_t)v9) > 0.0f) {
                        v54 = v18->f0x30_8;
                        v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3))));
                        v56 = ((char *)(v16)) + 1432;
                        v57 = *(ptr_u *)v56;
                        v58 = ((char *)(v16)) + 1424;
                        v59 = *(uint32_u *)v58;
                        v60 = (uint32_t)(((uint64_t)v18 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                        v61 = (((uint32_t)v54 & 0x1f) << 17) | v60 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v60 << 2)) << 5) & 0xffc00000);
                        v62 = as_f32((uint32_t)sub_143c99950(v59, v57, v61));
                        v63 = f32_unordered(v62, 0.0f);
                        if (!f32_lessgreater(v62, 0.0f) && !v63) {
                            local_114 = *(uint32_u *)&g_14abbef40;
                            v64 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                            v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                            local_110 = (v65 >> 16) ^ v65;
                            v66 = v59;
                            for (;;) {
                                v67 = (uint32_t)v66 == 0;
                                if (!v67) {
                                    v68 = v66 - 1;
                                    v69 = local_110 & v68;
                                    v70 = ((char *)(v57)) + (v69 << 3);
                                    v71 = *(uint32_u *)v70;
                                    if (v71 != v61) {
                                        v72 = v71;
                                        while (v72 != 0x1ffff) {
                                            v69 = (uint32_t)(((uint64_t)v70 - (uint64_t)v57 + 8) >> 3) & v68;
                                            v70 = ((char *)(v57)) + (v69 << 3);
                                            v73 = *(uint32_u *)v70;
                                            if (v73 == v61) goto L_b65;
                                            v72 = v73;
                                        }
                                        v74 = ((char *)(v16)) + 1428;
                                        if (*(uint32_u *)v74 == (uint32_t)v66 * 75 / 100) goto L_b28;
                                        *(uint32_u *)v70 = v61;
                                        *(uint32_u *)v74 = *(uint32_u *)v74 + 1;
                                        v57 = *(ptr_u *)v56;
                                        v75 = (uint32_t)(((uint64_t)v70 - (uint64_t)v57) >> 3);
                                        v76 = *(uint32_u *)v58;
                                        if (v76 == v75) {
                                            v66 = v75;
                                            v77 = local_114;
                                            break;
                                        }
                                        v78 = local_114;
                                        v79 = v75;
                                        do {
                                            if (*(uint32_u *)(((char *)(v57)) + ((uint64_t)v79 << 3)) != 0x1ffff) {
                                                *(uint32_u *)(((char *)(v57)) + ((uint64_t)v79 << 3) + 4) = v78;
                                                goto continue_b69;
                                            }
                                            v80 = v79 + 1;
                                            v79 = v80;
                                        } while (v76 != v79);
                                        v81 = v76;
                                        *(uint32_u *)(((char *)(v57)) + ((uint64_t)v81 << 3) + 4) = v78;
                                        goto continue_b69;
                                    }
                                L_b65:
                                    if ((uint32_t)v66 == (uint32_t)v69) {
                                        v77 = local_114;
                                        break;
                                    }
                                    v82 = local_114;
                                    for (;;) {
                                        v83 = (uint32_t)v69;
                                        if (*(uint32_u *)(((char *)(v57)) + (v83 << 3)) != 0x1ffff) break;
                                        v84 = (uint32_t)v69 + 1;
                                        if ((uint32_t)v66 == v84) {
                                            *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v66 << 3) + 4) = v82;
                                            goto continue_b69;
                                        }
                                        v69 = v84;
                                    }
                                    *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v83 << 3) + 4) = v82;
                                    goto continue_b69;
                                }
                            L_b28:
                                v85 = v66 << 1;
                                v86 = v85 < 33 ? 32 : v85;
                                v87 = sub_144d9c140(4, (uint64_t)v86 << 3);
                                *(uint64_u *)v56 = v87;
                                *(uint32_u *)v58 = v86;
                                v88 = ((uint64_t)v86 + 7) & 0xfffffffffffffff8;
                                v89 = zext256_64((uint64_t)v86 - 1);
                                v90 = v_shuffle64x4(v89, v89, 0, 0, 0, 0);
                                v91 = trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v92 = 0;
                                do {
                                    v93 = v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0);
                                    v94 = or256(v93, v256(0x3, 0x2, 0x1, 0x0));
                                    v95 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v94) ^ u128(0x8000000000000000, 0x8000000000000000), v91));
                                    v96 = v_truncsats32to16x4(v13 ^ (((uint128_t)v95 << 64) | v95));
                                    if (((uint8_t)v96 & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3)) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v96 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 8) = 0x1ffff;
                                    }
                                    v97 = xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v98 = v_truncsats32to16x8(v90);
                                    v99 = concat256_128(v98, v_truncsats32to16x8(v_sgt64x4(xor256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v97)));
                                    v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v13);
                                    if (((uint8_t)v100 & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 16) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v100 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 24) = 0x1ffff;
                                    }
                                    v101 = or256(v93, v256(0x7, 0x6, 0x5, 0x4));
                                    v102 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v101) ^ u128(0x8000000000000000, 0x8000000000000000), v91));
                                    v103 = v_truncsats32to16x4(v13 ^ (((uint128_t)v102 << 64) | v102));
                                    if (((uint8_t)(v103 >> 32) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 32) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v103 >> 48) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 40) = 0x1ffff;
                                    }
                                    v104 = v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v97);
                                    v105 = concat256_128(v_truncsats32to16x8(v104), v98);
                                    if (((uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 48) = 0x1ffff;
                                    }
                                    if (((uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle16x16(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                                        *(uint32_u *)(v87 + (v92 << 3) + 56) = 0x1ffff;
                                    }
                                    v92 = v92 + 8;
                                } while (v88 != v92);
                                if (!v67) {
                                    v106 = ((char *)(v57)) + ((uint64_t)(uint32_t)v66 << 3);
                                    v107 = v57;
                                    do {
                                        v108 = *(uint32_u *)v107;
                                        if (v108 == 0x1ffff) goto continue_b53;
                                        v109 = *(uint64_u *)v56;
                                        v110 = ((v108 >> 16) ^ v108) * 0x85ebca6b;
                                        v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
                                        v112 = *(uint32_u *)v58 - 1;
                                        v113 = (struct s_142d35340_33 *)(uint64_t)(((v111 >> 16) ^ v111) & v112);
                                        v114 = (void *)(v109 + 8);
                                        while (*(uint32_u *)(v109 + ((uint64_t)v113 << 3)) != 0x1ffff) {
                                            v113 = (struct s_142d35340_33 *)(uint64_t)((uint32_t)(((uint64_t)v114 + ((uint64_t)v113 << 3) - v109) >> 3) & v112);
                                        }
                                        v115 = (void *)(v109 + ((uint64_t)v113 << 3));
                                        *(uint32_u *)v115 = v108;
                                        *(uint32_u *)(((char *)(v115)) + 4) = *(uint32_u *)(((char *)(v107)) + 4);
                                        *(uint32_u *)v107 = 0x1ffff;
                                    continue_b53:
                                        v107 = ((char *)(v107)) + 8;
                                    } while (v107 != v106);
                                }
                                if (v57 != NULL) {
                                    sub_144d9c130(((uint64_t)(v57)));
                                }
                                v66 = *(uint32_u *)v58;
                                v57 = *(ptr_u *)v56;
                            }
                            *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v66 << 3) + 4) = v77;
                            goto continue_b69;
                        }
                        if (!(v62 >= as_f32((uint32_t)v9))) goto continue_b69;
                    }
                }
            }
            v11 = v11 + 1;
        continue_b69:
            v12 = ((char *)(v12)) + 8;
        } while (v12 != v15);
        v4 = (uint64_t)&local_108;
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v11 >= (int32_t)local_10c);
}
