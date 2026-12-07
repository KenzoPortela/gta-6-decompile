#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/camera/camera_1438663f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"

int8_t sub_14086c990(uint64_t a1, struct s_14086c990_1 *a2, struct s_14086c990_2 *a3, struct s_14086c990_3 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint128_t ymm6h;
    struct s_140266500_0 *v1;
    uint16_t v2, v16, v36;
    void *v3, *v6, *v52;
    uint64_t v4, v10, v15, v17, v20, v24, v39, v40, v44, v51, v55, v56, v58, v64, v67;
    uint32_t v5, v7, v8, v9, v12, v13, v14, v50, v53, v54, v59, v61, v62, v63, v65;
    struct s_14086c990_32 *v11;
    v256_t v18, v19, v21, v22, v23, v26, v27, v28, v31, v34, v37, v38, v41, v42, v45, v48;
    uint128_t v25, v29, v30, v32, v33, v35, v43, v46, v47, v49;
    uint8_t v57;
    struct s_14086c990_33 *v60;
    bool v66;
    uint32_t local_114;

    v1 = (struct s_140266500_0 *)a5;
    v2 = a3->f0x40_16;
    if (v2 != 0) {
        v3 = (void *)a3->f0x38_64;
        v4 = 0;
        do {
            if (*(uint64_u *)(v3 + (v4 << 3)) == a1) {
                return 0 & 1;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v5 = a2->f0x8_32;
    v6 = (void *)a2->f0x10_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf) * 112;
    if (v10 == (uint64_t)(v5 & 0xfffffff) * 1808) {
        return 0 & 1;
    }
    local_114 = 0;
    v11 = v6 + (v10 + 16);
    v12 = 0;
    do {
        if (v11->f0x64_8 == 0) {
            v13 = v11->f0x10_32;
            if (v13 == a3->f0x0_32) {
                v14 = v11->f0x0_32;
                if (v13 == 7 || v13 == 10) {
                    v15 = sub_1438663f0(a1, a3->f0x18_64, a3->f0x20_16);
                    ymm6h = 0;
                    ymm10h = 0;
                } else {
                    v16 = a3->f0x10_16;
                    if (v16 == 0) {
                        v15 = v12;
                    } else {
                        v17 = a3->f0x8_64;
                        v18 = concat256_128(ymm10h, xmm10);
                        v19 = v_eq32x8(v18, v18);
                        v20 = (uint32_t)((uint64_t)v16 + 7) & 0xfffffff8;
                        v21 = zext256_64((uint64_t)v16 - 1);
                        v22 = zext256_32(a2->f0x0_32);
                        v23 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v24 = 0;
                        v25 = 0;
                        for (;;) {
                            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                            v28 = xor256(v19, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                            v30 = v_shuffle32x4(v29, v29, 0, 2, 1, 3);
                            v31 = v_shl32x8(v_zext16to32x8(v30), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v17,   v24,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                            v24 = v24 + 8;
                            v34 = v_eq32x8(concat256_128(v32, v33), v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0));
                            v35 = v25 | (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
                            if (v20 != v24) {
                                v25 = v35;
                            } else {
                                break;
                            }
                        }
                        v15 = (movemask8x16(v_shl16x8(v_select8x16(v30, v35, v25), 15)) & 0xaaaa) != 0 ? 1 : (uint32_t)(uint8_t)v12;
                        xmm6 = extract128_256(v34, 128);
                        ymm6h = 0;
                        xmm10 = trunc128_256(v19);
                        ymm10h = extract128_256(v19, 128);
                    }
                }
                if (((uint8_t)v15 & 1) != 0) {
                    v36 = a3->f0x30_16;
                    v37 = concat256_128(ymm6h, xmm6);
                    v38 = v_eq32x8(v37, v37);
                    if (v36 == 0) {
                        xmm6 = trunc128_256(v38);
                        ymm6h = extract128_256(v38, 128);
                    } else {
                        v39 = a3->f0x28_64;
                        v40 = (uint32_t)((uint64_t)v36 + 3) & 0xfffffffc;
                        v41 = zext256_64((uint64_t)v36 - 1);
                        v42 = xor256(v_shuffle64x4(v41, v41, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v43 = 0;
                        v44 = 0;
                        for (;;) {
                            v45 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42), v38);
                            __unknown("unlifted vpmaskmovq mem=read",   v39,   v44,   trunc128_256(v45),   extract128_256(v45, 128),   &v46,   &v47);
                            v44 = v44 + 4;
                            v48 = v_eq64x4(concat256_128(v46, v47), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0));
                            v49 = v43 | (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
                            if (v40 != v44) {
                                v43 = v49;
                            } else {
                                break;
                            }
                        }
                        v15 = (v39 & 0xffffffffffffff00) | (uint8_t)((v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)), v49, v43), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                        xmm6 = trunc128_256(v38);
                        ymm6h = extract128_256(v38, 128);
                    }
                }
                local_114 = v15;
                if (a4 == NULL || ((uint8_t)v15 & 1) == 0) {
                    v12 = v15;
                } else {
                    if (v1 == NULL) {
                        v50 = a4->f0x4_32;
                        if (v50 != a4->f0x0_32) {
                            v51 = v50;
                            v52 = (void *)a4->f0x8_64;
                        } else {
                            v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                            v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                            v54 = a4->f0x4_32;
                            if (v54 != 0) {
                                memcpy(v52, a4->f0x8_64, (uint64_t)v54 << 2);
                            }
                            v55 = a4->f0x8_64;
                            if (v55 != 0) {
                                sub_144d9c130(v55);
                            }
                            a4->f0x8_64 = (uint64_t)v52;
                            a4->f0x0_32 = v53;
                            v51 = a4->f0x4_32;
                            ymm10h = __clobbered_ymm10h;
                            ymm6h = __clobbered_ymm6h;
                        }
                    } else {
                        if (v11->f0x20_16 != 0) {
                            v56 = 0;
                            v57 = 0;
                            v58 = 0;
                            do {
                                v59 = *(uint32_u *)(v11->f0x18_64 + v56);
                                if (v59 == 0) goto continue_b37;
                                v60 = (struct s_14086c990_33 *)sub_140266500(v1, v59);
                                if (v60 != NULL) {
                                    v57 = v57 | (uint8_t)sub_144dacd30(v1, v60->f0x48_16);
                                }
                                ymm10h = 0;
                                ymm6h = 0;
                            continue_b37:
                                v58 = v58 + 1;
                                v56 = v56 + 80;
                            } while (v58 < v11->f0x20_16);
                            if ((v57 & 1) != 0) {
                                v12 = v15;
                                goto L_b52;
                            }
                        }
                        v61 = a4->f0x4_32;
                        if (v61 != a4->f0x0_32) {
                            v51 = v61;
                            v52 = (void *)a4->f0x8_64;
                        } else {
                            v62 = (v61 < 2 ? 1 : v61 >> 1) + v61;
                            v52 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                            v63 = a4->f0x4_32;
                            if (v63 != 0) {
                                memcpy(v52, a4->f0x8_64, (uint64_t)v63 << 2);
                            }
                            v64 = a4->f0x8_64;
                            if (v64 != 0) {
                                sub_144d9c130(v64);
                            }
                            a4->f0x8_64 = (uint64_t)v52;
                            a4->f0x0_32 = v62;
                            v51 = a4->f0x4_32;
                            ymm10h = __clobbered_ymm10h;
                            ymm6h = __clobbered_ymm6h;
                        }
                    }
                    a4->f0x4_32 = v51 + 1;
                    *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v51 << 2)) = v14;
                    v12 = v15;
                }
            }
        }
    L_b52:
        if (v8 == v7) {
            v65 = v7;
            goto continue_b60;
        }
        v65 = v8 + 1;
        for (;;) {
            v66 = v65 == v7;
            if (v65 >= v7) {
                if (v66) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v65 >> 4) * 1808 + (v65 & 0xf)))) goto continue_b60;
            v65 = v65 + 1;
        }
        v65 = v7;
    continue_b60:
        v67 = (uint64_t)(v65 & 0xf) * 112 + ((uint64_t)(v65 >> 4) * 1808 + (uint64_t)v6);
        v11 = (struct s_14086c990_32 *)(v67 + 16);
        v8 = v65;
    } while (v67 != (uint64_t)(a2->f0x8_32 & 0xfffffff) * 1808 + a2->f0x10_64);
    return (uint8_t)v12 & 1;
}
