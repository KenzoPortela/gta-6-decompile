#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ef9200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/scene/scene_142ef91f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456eaf50.h"

void class_1463a2ef0::vf18(void *a2, struct s_140006000_32 *a3)
{
    uint8_t local_30[4];
    uint32_t local_2c;

    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_2c, ((char *)((void *)this)) + 44, ((char *)((void *)this)) + 40);
    if (local_2c != 0 && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        if (VCALL(a3, 21)(a3)   == 0) {
            return;
        }
    }
    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), local_30, ((char *)((void *)this)) + 68, ((char *)((void *)this)) + 64);
    sub_142ef93a0(((struct s_140163360_0 *)(*(uint64_u *)a2)), local_30, ((uint64_t)(((char *)((void *)this)) + 72)), ((struct s_14003d350_38 *)(a3)), ((uint64_t)(&local_2c)), ((uint64_t)(((char *)((void *)this)) + 48)), ((uint64_t)(((char *)((void *)this)) + 80)), ((uint64_t)(((char *)((void *)this)) + 96)));
    return;
}

uint64_t class_1463a2ef0::vf22(void *a2)
{
    struct s_142ef92b0_32 *v1;
    uint32_t local_1c;

    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_1c, ((char *)((void *)this)) + 68, ((char *)((void *)this)) + 64);
    v1 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    return sub_142ef9310(v1->f0x208_32, ((void *)(v1->f0x210_64)), local_1c, (uint32_t)f32_to_i64_trunc(this->f0x70_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40);
}

uint64_t sub_142ef9310(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v4, v8;
    uint64_t v3, v7;
    void *v6;

    v1 = a3 == 0;
    if (((a1 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1 - 1;
    v3 = v2 & a3;
    v4 = *(uint32_u *)(((char *)(a2)) + v3 * 96);
    if (((v4 == a3) | (v4 == 0)) != 0) {
        v5 = v4 != 0;
    } else {
        v6 = ((char *)(a2)) + 96;
        do {
            v3 = ((uint32_t)((v3 * 96 + (uint64_t)v6 - (uint64_t)a2) >> 5) * 0xaaaaaaab) & v2;
            v7 = v3 * 96;
            v8 = *(uint32_u *)(((char *)(a2)) + v7);
            v5 = v8 != 0;
        } while (v8 != 0 && v8 != a3);
    }
    if (v5 != 0) {
        v3 = v3 * 96;
        *(uint32_u *)(((char *)(a2)) + v3 + 88) = a4;
    }
    return v3;
}

void sub_142ef93a0(struct s_142ef93a0_0 *a1, void *a2, uint64_t a3, struct s_142ef93a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm7;
    void *v1, *v2, *v3, *v12, *v64, *v65, *v71;
    uint32_t v4, v5, v6, v10, v14, v18, v21, v22, v26, v27, v28, v29, v30, v31, v32, v36, v37, v60, v62,
        v70, v72;
    struct s_142ef93a0_32 *v7, *v9, *v19, *v38, *v59, *v61;
    uint64_t v8, v13, v23, v24, v25, v33, v34, v35, v40, v45, v48, v49, v52, v54, v55, v58, v63;
    uint8_t v11, v16, v68;
    struct s_142ef93a0_33 *v15;
    uint128_t v17, v43, v50;
    bool v20;
    v256_t v39, v41, v42, v44, v46, v47, v51, v53, v56, v57, v66, v67;
    struct s_142ef93a0_34 *v69;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_cc[36];
    uint8_t local_a8[16];

    local_e0 = a3;
    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    local_d8 = a5;
    v4 = *(uint32_u *)a2;
    if (v4 != 0) {
        v5 = a1->f0x208_32;
        if (v5 != 0) {
            v6 = v5 - 1;
            v7 = (struct s_142ef93a0_32 *)a1->f0x210_64;
            v8 = v6 & v4;
            v9 = ((struct s_142ef93a0_32 *)(((char *)((void *)v7)) + v8 * 96));
            v10 = v9->f0x0_32;
            v11 = v10 != 0;
            if (__builtin_expect(!!(((v10 == v4) | (v10 == 0)) != 0), 1)) {
                v7 = v9;
            } else {
                v12 = ((char *)((void *)v7)) + 96;
                for (;;) {
                    v8 = ((uint32_t)((v8 * 96 + (uint64_t)v12 - (uint64_t)v7) >> 5) * 0xaaaaaaab) & v6;
                    v13 = v8 * 96;
                    v9 = ((struct s_142ef93a0_32 *)(((char *)((void *)v7)) + v13));
                    v14 = v9->f0x0_32;
                    v11 = v14 != 0;
                    if (v14 == 0) break;
                    if (v14 == v4) break;
                }
            }
            if (v11 != 0) {
                v15 = ((struct s_142ef93a0_33 *)(((char *)((void *)v9)) + 16));
                v16 = v9->f0x50_64 == 0;
                goto L_b55;
            }
        }
    }
    v17 = v_eq32x4(xmm7, xmm7);
    local_e8 = (uint64_t)v3;
    *(v256_u *)&local_cc[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v18 = a1->f0x208_32;
        v19 = (struct s_142ef93a0_32 *)a1->f0x210_64;
        v20 = v18 == 0;
        if (__builtin_expect(!!(!v20), 1)) {
            v21 = *(uint32_u *)a2;
            v22 = v18 - 1;
            v23 = v21 & v22;
            v24 = v23 * 96;
            v25 = (uint64_t)v19 + v24;
            v26 = *(uint32_u *)v25;
            if (__builtin_expect(!!(v26 != v21), 0)) {
                v27 = v26;
                while (v27 != 0) {
                    v23 = ((uint32_t)((v25 - (uint64_t)v19 + 96) >> 5) * 0xaaaaaaab) & v22;
                    v25 = (uint64_t)v19 + v23 * 96;
                    v28 = *(uint32_u *)v25;
                    if (v28 == v21) {
                        v24 = v25;
                        goto L_b50;
                    }
                    v27 = v28;
                }
                if (a1->f0x20c_32 == v18 * 75 / 100) goto L_b18;
                *(uint32_u *)v25 = v21;
                a1->f0x20c_32 = a1->f0x20c_32 + 1;
                v19 = (struct s_142ef93a0_32 *)a1->f0x210_64;
                v29 = (uint32_t)((v25 - (uint64_t)v19) >> 5) * 0xaaaaaaab;
                v30 = a1->f0x208_32;
                if (v30 != v29) {
                    v3 = (void *)local_e8;
                    v31 = v29;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v19)) + (uint64_t)v31 * 96) != 0) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                } else {
                    v31 = v29;
                    v3 = (void *)local_e8;
                }
                v33 = v31;
                v24 = v33 * 96;
                v34 = (uint64_t)v19 + v24;
                *(uint64_u *)(v34 + 16) = 0x1ffff;
                *(uint64_u *)(v34 + 80) = 0;
                *(uint32_u *)(v34 + 88) = 0xffffffff;
                break;
            }
            for (;;) {
            L_b50:
                if (__builtin_expect(!!(v18 == (uint32_t)v23), 1)) {
                    v35 = v18;
                    break;
                }
                v35 = (uint32_t)v23;
                if (*(uint32_u *)(((char *)((void *)v19)) + v35 * 96) != 0) break;
                v23 = (uint32_t)v23 + 1;
            }
            v33 = (uint32_t)v35;
            v3 = (void *)local_e8;
            break;
        }
    L_b18:
        v36 = v18 << 1;
        v37 = v36 < 33 ? 32 : v36;
        v38 = (struct s_142ef93a0_32 *)sub_144d9c140(16, ((uint64_t)v37 << 5) + ((uint64_t)v37 << 6));
        v39 = *(v256_u *)&local_cc[4];
        a1->f0x210_64 = (uint64_t)v38;
        a1->f0x208_32 = v37;
        v40 = ((uint64_t)v37 + 7) & 0xfffffffffffffff8;
        v41 = zext256_64((uint64_t)v37 - 1);
        v42 = v_shuffle64x4(v41, v41, 0, 0, 0, 0);
        v43 = trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000);
        v44 = xor256(v39, v42);
        v45 = 0;
        do {
            v46 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
            v47 = or256(v46, v256(0x3, 0x2, 0x1, 0x0));
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v17);
            if (((uint8_t)v49 & 1) != 0) {
                v38->f0x0_32 = 0;
            }
            if (((uint8_t)(v49 >> 16) & 1) != 0) {
                v38->f0x60_32 = 0;
            }
            v50 = v_truncsats32to16x8(zext256_128(v43));
            v51 = concat256_128(v50, v_truncsats32to16x8(v_sgt64x4(xor256(v39, v47), v44)));
            v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v17);
            if (((uint8_t)v52 & 1) != 0) {
                v38->f0xc0_32 = 0;
            }
            if (((uint8_t)(v52 >> 16) & 1) != 0) {
                v38->f0x120_32 = 0;
            }
            v53 = or256(v46, v256(0x7, 0x6, 0x5, 0x4));
            v54 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
            v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v17);
            if (((uint8_t)(v55 >> 32) & 1) != 0) {
                v38->f0x180_32 = 0;
            }
            if (((uint8_t)(v55 >> 48) & 1) != 0) {
                v38->f0x1e0_32 = 0;
            }
            v56 = v_sgt64x4(xor256(v39, v53), v44);
            v57 = concat256_128(v_truncsats32to16x8(v56), v50);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) ^ v17) >> 32) & 1) != 0) {
                v38->f0x240_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v17) >> 48) & 1) != 0) {
                v38->f0x2a0_32 = 0;
            }
            v45 = v45 + 8;
            v38 = ((struct s_142ef93a0_32 *)(((char *)((void *)v38)) + 768));
        } while (v40 != v45);
        if (!v20) {
            v58 = (uint64_t)v18 * 96 + (uint64_t)v19;
            v59 = v19;
            for (;;) {
                v60 = v59->f0x0_32;
                if (v60 == 0) goto continue_b45;
                v61 = (struct s_142ef93a0_32 *)a1->f0x210_64;
                v62 = a1->f0x208_32 - 1;
                v63 = v62 & v60;
                v64 = ((char *)((void *)v61)) + v63 * 96;
                if (*(uint32_u *)v64 != 0) {
                    v65 = ((char *)((void *)v61)) + 96;
                    do {
                        v63 = ((uint32_t)((v63 * 96 + (uint64_t)v65 - (uint64_t)v61) >> 5) * 0xaaaaaaab) & v62;
                        v64 = ((char *)((void *)v61)) + v63 * 96;
                    } while (*(uint32_u *)v64 != 0);
                }
                *(uint32_u *)v64 = v60;
                v66 = *(v256_u *)(((char *)((void *)v59)) + 16);
                v67 = *(v256_u *)(((char *)((void *)v59)) + 64);
                *(v256_u *)(((char *)(v64)) + 48) = *(v256_u *)(((char *)((void *)v59)) + 48);
                *(v256_u *)(((char *)(v64)) + 16) = v66;
                *(v256_u *)(((char *)(v64)) + 64) = v67;
                v59->f0x0_32 = 0;
            continue_b45:
                if ((uint64_t)&v59->f0x60_32 != v58) {
                    v59 = ((struct s_142ef93a0_32 *)(((char *)((void *)v59)) + 96));
                } else {
                    break;
                }
            }
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v15 = ((struct s_142ef93a0_33 *)(((char *)((void *)v19)) + v33 * 96 + 16));
    v16 = 1;
L_b55:
    v68 = a4->f0x30_8;
    v69 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3))));
    v70 = (uint32_t)(((uint64_t)a4 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
    v71 = (void *)local_d8;
    v15->f0x0_32 = (((uint32_t)v68 & 0x1f) << 17) | v70 | ((*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) << 5) & 0xffc00000);
    v15->f0x4_32 = *(uint32_u *)v71;
    *(uint128_t *)(((char *)((void *)v15)) + 16) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)v15)) + 32) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)v15)) + 48) = *(uint128_t *)v1;
    v15->f0x48_32 = 0xffffffff;
    if (v16 != 0) {
        v72 = *(uint32_u *)local_e0;
        *(uint64_u *)local_a8 = 0xffffffff;
        *(uint32_u *)&local_a8[8] = v72;
        *(uint32_u *)&local_a8[12] = 0;
        sub_1450864d0(((struct s_14007c4d0_32 *)(local_a8)), local_cc);
        v15->f0x40_64 = ((uint64_t)(sub_141a486c0(((struct class_146683730 *)(&g_14a9ecd60)), 0, *(uint32_u *)local_cc, 1, 0)));
    }
    sub_142ef99e0(v15); return;
}

void sub_142ef99e0(struct s_142ef99e0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_142ef99e0_32 *v3;
    void *v7, *v8, *v12;
    v256_t v9;
    uint128_t v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56;
    struct s_1400746e0_0 *v13;
    struct s_1456eaf50_0 *v19;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(a1->f0x40_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
    v9 = *(v256_u *)(((char *)(v8)) + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)(v8)) + 80);
    *(v256_u *)local_f8 = v9;
    v10 = *(uint128_t *)(((char *)(v8)) + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if (a1->f0x4_32 != 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
            v12 = *(ptr_u *)v8;
            v13 = (struct s_1400746e0_0 *)VTCALL(v12, 21)(v8, v12, 28, v6);
            if (v13 != NULL) {
                local_12c = 0;
                if ((uint8_t)sub_1400746e0(v13, a1->f0x4_32, &local_12c) != 0) {
                    sub_145026220(v13, local_12c, local_f8);
                    v14 = a1->f0x10_32;
                    v15 = a1->f0x14_32;
                    v16 = a1->f0x18_32;
                    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)local_f8, *(uint128_u *)&local_f8[48])));
                }
            }
        }
    }
    v17 = *(uint128_t *)&local_f8[32];
    v18 = *(uint128_t *)&local_f8[16];
    v19 = (struct s_1456eaf50_0 *)a1->f0x40_64;
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v17);
    v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v25, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    v34 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v26));
    v35 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
    v36 = rcpps(v35);
    v37 = (uint32_t)v34;
    v38 = v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36));
    v39 = v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = rsqrtps(v39);
    v41 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v42 = v_fcmp_ugt32x4(v_fadd32x4(v41, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v41, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v43 = v_select32x4(v42, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v24, 1, 3), v_shuffle64x2(v24, v33, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v38));
    v44 = v_select32x4(v42, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v33, 1, 3), v33, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v38));
    v45 = rcpps(v43);
    v46 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v44);
    v48 = rcpps(v47);
    v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v49, v50)));
    v54 = v_select32x4(v_fcmp_oeq32x4(v43, v46), v_select32x4(v_fcmp_olt32x4(0, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, v46), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53));
    v55 = *(uint128_t *)&local_f8[48];
    local_108 = v_fadd32x4(v_shuffle32x4(v_select32x4(v42, v54, (uint128_t)(uint64_t)v_fmul32x4(v35, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v54, 4, 1, 2, 3), *(uint128_u *)(((char *)((void *)a1)) + 48));
    v56 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_128 = v55;
    local_118 = v56;
    sub_1456eaf50(v19, &local_128, &local_118, &local_108);
    return;
}
