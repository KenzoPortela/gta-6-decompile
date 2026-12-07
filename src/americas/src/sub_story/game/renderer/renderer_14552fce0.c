#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552fce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1417b37b0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"

int8_t sub_14552fce0(struct s_14552fce0_0 *a1, struct s_14552fce0_1 *a2, struct s_14552fce0_2 *a3, struct s_14552fce0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rax;
    float v1, v2, v3, v50, v61, v62;
    struct s_14552fce0_32 *v4;
    struct s_14552fce0_33 *v5;
    int16_t v6, v23, v33;
    uint64_t v7, v11, v16, v18, v19, v20, v21, v22, v25, v52, v53;
    uint32_t v8, v10, v12, v13, v14, v15, v17, v24, v26, v27, v29, v30, v32, v34, v39, v42, v43, v44,
        v64, v65;
    void *v9, *v31, *v35, *v38, *v40, *v41, *v45, *v46, *v57, *v63;
    int32_t v28, v51, v58;
    uint128_t v36, v37, v47, v48, v49, v54, v55, v56;
    struct s_14552fce0_39 *v59;
    struct s_14552fce0_40 *v60;
    struct s_14552fce0_41 *v66;
    struct s_14552fce0_42 *v67;
    struct s_14552fce0_43 *v68;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = as_f32(a11);
    v2 = as_f32(a10);
    v3 = as_f32(a9);
    v4 = (struct s_14552fce0_32 *)a6;
    v5 = (struct s_14552fce0_33 *)a3->f0x2c_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_16;
        *(ptr_u *)&local_d8[32] = a3;
        if (v6 == 0) {
            return 1;
        }
        local_108 = (uint64_t)a1;
        *(ptr_u *)&local_d8[24] = (void *)a1 + 12;
        v7 = 0;
        do {
            v8 = *(uint16_u *)(v5->f0x8_64 + (v7 << 1));
            v9 = *(ptr_u *)(a2->f0x98_64 + 16);
            v10 = ((v8 >> 2) * 0x5817) >> 21;
            v11 = *(uint64_u *)(v9 + (v10 << 4)) + (uint64_t)(v10 * 0xfffffe8c + v8) * 44;
            if (*(int8_t *)(v11 + 8) >= 0) goto continue_b4;
            v12 = *(uint32_u *)(v11 + 24);
            if ((v12 >> 10) & 1 || (int16_t)v4->f0x0_16 >= *(int16_u *)(v11 + 14)) goto continue_b4;
            if ((int16_t)v4->f0x4_16 >= *(int16_u *)(v11 + 18) || (int16_t)v4->f0x8_16 >= *(int16_u *)(v11 + 22) || *(int16_u *)(v11 + 12) >= (int16_t)v4->f0x2_16) goto continue_b4;
            if (*(int16_u *)(v11 + 16) >= (int16_t)v4->f0x6_16 || *(int16_u *)(v11 + 20) >= (int16_t)v4->f0xa_16) goto continue_b4;
            v13 = *(uint32_u *)(v11 + 4);
            local_fc = v13;
            v14 = v13 & 0xf;
            local_110 = v14;
            if (v14 == 0) {
                v15 = v12;
                v16 = 0;
            } else {
                local_10c = v12;
                v17 = (v13 >> 4) & 0xfffff;
                *(uint64_u *)&local_d8[40] = *(uint64_u *)(a2->f0x88_64 + 16);
                v18 = (uint64_t)(v17 << 2) * 3;
                v19 = v17;
                v16 = 0;
                v20 = v18 + 4;
                for (;;) {
                    v21 = v19 / 1365 * 0x3ffc;
                    v22 = *(uint64_u *)(*(uint64_u *)&local_d8[40] + (((uint32_t)(v17 + v16) / 1365) << 4));
                    v23 = *(uint16_u *)(v22 + (v20 - v21));
                    if (v23 == 0xffff) break;
                    if (*(uint32_u *)(v22 + (v18 - v21)) != a2->f0xc8_32) goto continue_14552ff4d;
                    v24 = (((uint32_t)v23 >> 2) * 0x5817) >> 21;
                    v25 = *(uint64_u *)(v9 + (v24 << 4)) + (uint64_t)(v24 * 0xfffffe8c + v23) * 44;
                    if ((*(uint8_t *)(v25 + 25) & 8) == 0 && *(int8_t *)(v25 + 8) > -1) break;
                continue_14552ff4d:
                    v26 = (uint32_t)v16 + 1;
                    if (local_110 == v26) {
                        v4 = (struct s_14552fce0_32 *)a6;
                        a1 = (struct s_14552fce0_0 *)local_108;
                        goto continue_b4;
                    }
                    v19 = v19 + 1;
                    v16 = v26;
                    v20 = v20 + 12;
                    v18 = v18 + 12;
                }
                v15 = local_10c;
                a1 = (struct s_14552fce0_0 *)local_108;
                v4 = (struct s_14552fce0_32 *)a6;
            }
            if ((v15 & 0xe0000) == 0) goto continue_b4;
            if ((uint32_t)v16 == local_110) goto continue_b4;
            v27 = (v15 >> 17) & 7;
            v28 = v27 > 3 ? 4 : v27;
            if (v28 > (int32_t)a8) goto continue_b4;
            v29 = (uint32_t)(v16 + 1) % local_110;
            v30 = (local_fc >> 4) & 0xfffff;
            v31 = *(ptr_u *)(a2->f0x80_64 + 16);
            v32 = (uint32_t)v16 + v30;
            v33 = *(uint16_u *)(*(uint64_u *)(v31 + (v32 >> 13 << 4)) + ((uint64_t)(v32 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) == 0) {
                v34 = v29 + v30;
                v35 = (void *)a2->f0x78_64;
                v36 = *(uint128_t *)(v35 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v31 + (v34 >> 13 << 4)) + ((uint64_t)(v34 & 0x1fff) << 1)) << 4));
                v37 = *(uint128_t *)(v35 + ((uint32_t)v33 << 4));
            } else {
                v38 = *(ptr_u *)(a2->f0x70_64 + 16);
                v39 = (((uint32_t)v33 >> 1) * 0xc00d) >> 26;
                v40 = *(ptr_u *)(v38 + (v39 << 4));
                if (v40 == NULL) {
                    v37 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v33 << 4));
                } else {
                    v41 = v40 + (uint64_t)(v33 + v39 * 0xfffff556) * 6;
                    v37 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v41, *(uint16_u *)(v41 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
                v42 = v29 + v30;
                v43 = *(uint16_u *)(*(uint64_u *)(v31 + (v42 >> 13 << 4)) + ((uint64_t)(v42 & 0x1fff) << 1));
                v44 = ((v43 >> 1) * 0xc00d) >> 26;
                v45 = *(ptr_u *)(v38 + (v44 << 4));
                if (__builtin_expect(!!(v45 == NULL), 1)) {
                    v36 = *(uint128_t *)(a2->f0x78_64 + (v43 << 4));
                } else {
                    v46 = v45 + (uint64_t)(v43 + v44 * 0xfffff556) * 6;
                    v36 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v46, *(uint16_u *)(v46 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
            }
            v47 = v_fmul32x4(v_fadd32x4(v36, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v48 = v_fsub32x4(v47, *(uint128_u *)a7);
            v49 = v_fmul32x4(v48, v48);
            if (!(v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) || (v50 = as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)), !(v2 > f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50)))) goto continue_b4;
            v51 = a1->f0x200_32;
            if (v1 > 0.0f) {
                if (v51 < 1) goto L_145530174;
                v52 = (uint64_t)(uint32_t)v51 << 4;
                v53 = 0;
                do {
                    v54 = v_fsub32x4(v47, *(uint128_u *)((void *)a1 + v53));
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    if (v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) goto continue_b4;
                    v53 = v53 + 16;
                } while (v52 != v53);
            }
            if (v51 > 31) {
                return 0;
            }
        L_145530174:
            v57 = *(ptr_u *)&local_d8[24];
            *(uint128_t *)((void *)a1 + ((int64_t)v51 << 4)) = v47;
            v58 = a1->f0x200_32;
            *(uint32_u *)(v57 + ((int64_t)v58 << 4)) = v28;
            a1->f0x200_32 = v58 + 1;
            if (v58 > 30) {
                return 0;
            }
            v5 = *(ptr_u *)(*(uint64_u *)&local_d8[32] + 44);
        continue_b4:
            rax = v5->f0x18_16;
            v7 = v7 + 1;
        } while (v7 < rax);
        return 1;
    }
    v59 = (struct s_14552fce0_39 *)a5;
    v60 = (struct s_14552fce0_40 *)a3->f0x34_64;
    v61 = v59->f0x0_f32;
    if (v60->f0x0_f32 >= v61) {
        v62 = v61;
        v63 = (void *)a7;
        v64 = a8;
    } else {
        v65 = a8;
        v63 = (void *)a7;
        if (v60->f0x4_f32 >= v59->f0x4_f32 || a4->f0x0_f32 >= v60->f0x10_f32) {
            v62 = v61;
            v64 = v65;
        } else if (a4->f0x4_f32 >= v60->f0x14_f32) {
            v62 = v61;
            v64 = v65;
        } else {
            *(uint128_t *)local_d8 = *(uint128_t *)v63;
            local_e8 = *(uint128_t *)v59;
            local_f8 = *(uint128_t *)a4;
            rax = sub_14552fce0(a1, a2, v60, &local_f8, &local_e8, v4, local_d8, v65, v3, v2, v1);
            if ((uint8_t)rax == 0) {
                return 0;
            }
            v62 = v59->f0x0_f32;
            v64 = v65;
        }
    }
    v66 = (struct s_14552fce0_41 *)a3->f0x3c_64;
    if (!(v66->f0x0_f32 >= v62)) {
        if (!(v66->f0x4_f32 >= v59->f0x4_f32) && !(a4->f0x0_f32 >= v66->f0x10_f32)) {
            if (!(a4->f0x4_f32 >= v66->f0x14_f32)) {
                *(uint128_t *)local_d8 = *(uint128_t *)v63;
                local_e8 = *(uint128_t *)v59;
                local_f8 = *(uint128_t *)a4;
                rax = sub_14552fce0(a1, a2, v66, &local_f8, &local_e8, v4, local_d8, v64, v3, v2, v1);
                if ((uint8_t)rax == 0) {
                    return 0;
                }
                v62 = v59->f0x0_f32;
            }
        }
    }
    v67 = (struct s_14552fce0_42 *)a3->f0x44_64;
    if (!(v67->f0x0_f32 >= v62)) {
        if (!(v67->f0x4_f32 >= v59->f0x4_f32) && !(a4->f0x0_f32 >= v67->f0x10_f32)) {
            if (!(a4->f0x4_f32 >= v67->f0x14_f32)) {
                *(uint128_t *)local_d8 = *(uint128_t *)v63;
                local_e8 = *(uint128_t *)v59;
                local_f8 = *(uint128_t *)a4;
                rax = sub_14552fce0(a1, a2, v67, &local_f8, &local_e8, v4, local_d8, v64, v3, v2, v1);
                if ((uint8_t)rax == 0) {
                    return 0;
                }
                v62 = v59->f0x0_f32;
            }
        }
    }
    v68 = (struct s_14552fce0_43 *)a3->f0x4c_64;
    if (v68->f0x0_f32 >= v62) {
        return 1;
    }
    if (v68->f0x4_f32 >= v59->f0x4_f32) {
        return 1;
    }
    if (a4->f0x0_f32 >= v68->f0x10_f32) {
        return 1;
    }
    if (a4->f0x4_f32 >= v68->f0x14_f32) {
        return 1;
    }
    *(uint128_t *)local_d8 = *(uint128_t *)v63;
    local_e8 = *(uint128_t *)v59;
    local_f8 = *(uint128_t *)a4;
    rax = sub_14552fce0(a1, a2, v68, &local_f8, &local_e8, v4, local_d8, v64, v3, v2, v1);
    if ((uint8_t)rax != 0) {
        return 1;
    }
    return 0;
}
