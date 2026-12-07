#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/script/script_145ec2d00.h"

int32_t sub_145202650(struct s_144ea88f0_0 *a1, struct s_144ea88f0_0 *a2, uint64_t a3)
{
    uint8_t v1, v41, v43, v47, v49, v51;
    int16_t v2, v3, v21, v23, v28, v34, v40, v46, v52, v60, v63;
    uint64_t v4, v5, v6, v7, v12, v13, v17, v29, v32, v35, v38, v58, v64, v65;
    void *v8, *v14, *v24, *v25, *v26, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48, *v59, *v61, *v62;
    uint32_t v9, v15, v20, v55;
    uint128_t v10, v11, v16, v22;
    float v18, v19;
    uint16_t v31, v37, v44, v50, v54, v57;
    struct s_145202650_32 *v53;
    struct s_145202650_33 *v56;
    uint8_t local_170[8];
    uint8_t local_168[4];
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[24];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint64_u *)&local_138[24] = a3;
    sub_145202de0(local_138, a1);
    sub_145202de0(local_158, a2);
    *(ptr_u *)&local_138[16] = local_158;
    *(ptr_u *)&local_158[16] = local_138;
    v1 = 1;
    local_160 = (uint64_t)local_138;
    v2 = *(uint16_u *)&local_138[8];
    *(uint64_u *)local_170 = *(uint64_u *)local_138;
    if (__builtin_expect(!!(v2 >= 1), 1)) {
        v3 = *(uint16_u *)&local_158[8];
        if (v3 >= 1) {
            *(ptr_u *)&local_138[32] = a2;
            *(ptr_u *)&local_138[40] = a1;
            local_164 = 0;
            *(uint64_u *)&local_138[48] = v2;
            v4 = (uint32_t)(uint16_t)v3 << 5;
            *(uint64_u *)&local_138[56] = v4 - 32;
            v5 = 0;
            v6 = v2;
            do {
                v7 = v5 + 1;
                v8 = *(ptr_u *)local_170;
                v9 = v7 == v6 ? 0 : (uint32_t)v7;
                v10 = *(uint128_t *)(v8 + (v5 << 5));
                v11 = *(uint128_t *)(v8 + ((uint64_t)(uint32_t)(int16_t)v9 << 5));
                v12 = 0;
                v13 = 0;
                v14 = *(ptr_u *)local_158;
                do {
                    v15 = *(uint64_u *)&local_138[56] == v12 ? 0 : (uint32_t)(v13 + 1);
                    v16 = *(uint128_t *)(v14 + ((uint64_t)(uint32_t)(int16_t)v15 << 5));
                    local_f0 = *(uint64_u *)(v14 + v12);
                    local_f8 = v10;
                    local_c8 = v11;
                    local_d8 = v16;
                    v17 = sub_145202c80(&local_13c, &local_140, &local_f8, &local_c8, &local_f0, &local_d8, 0);
                    if ((uint8_t)v17 == 0) goto continue_b4;
                    v18 = as_f32(local_13c);
                    if (!(v18 >= 0.0f)) goto continue_b4;
                    if (!(1.0f >= v18)) goto continue_b4;
                    v19 = as_f32(local_140);
                    if (!(v19 >= 0.0f) || !(1.0f >= v19)) goto continue_b4;
                    v20 = (v17 & 0xffffffffffffff00) | 1;
                    *(uint16_u *)local_170 = v5;
                    *(uint32_u *)local_168 = v20;
                    if (!(1e-9f >= v18)) {
                        if (9.999999717180685e-10 >= 1.0 - (double)v18) {
                            *(uint16_u *)local_170 = v9;
                        } else {
                            *(uint16_u *)local_170 = *(uint16_u *)&local_138[8];
                            v20 = 0;
                        }
                    }
                    if (__builtin_expect(!!(1e-9f >= v19), 0)) {
                        v21 = v13;
                    } else if (9.999999717180685e-10 >= 1.0 - (double)v19) {
                        v21 = v15;
                    } else {
                        v21 = *(uint16_u *)&local_158[8];
                        *(uint32_u *)local_168 = 0;
                    }
                    v22 = v_fmuladd32x4(v_fsub32x4(v11, v10), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v10);
                    if ((uint8_t)v20 == 0) {
                        local_e8 = v22;
                        sub_142b0a780(local_138, (uint16_t)v5, (uint16_t)v9, &local_e8, v18);
                    }
                    if (*(uint8_t *)local_168 == 0) {
                        local_b8 = v22;
                        sub_142b0a780(local_158, (uint16_t)v13, (uint16_t)v15, &local_b8, v19);
                    }
                    v23 = *(uint16_u *)local_170;
                    v24 = *(ptr_u *)local_138;
                    local_164 = local_164 + 1;
                    *(ptr_u *)local_170 = v24;
                    v25 = v24 + ((uint64_t)(uint32_t)v23 << 5);
                    *(uint8_t *)(v25 + 16) = 1;
                    *(uint16_u *)(v25 + 28) = v21;
                    v14 = *(ptr_u *)local_158;
                    v26 = v14 + ((uint64_t)(uint32_t)v21 << 5);
                    *(uint8_t *)(v26 + 16) = 1;
                    *(uint16_u *)(v26 + 28) = v23;
                continue_b4:
                    v12 = v12 + 32;
                    v13 = (uint32_t)v13 + 1;
                } while (v4 != v12);
                v6 = *(uint64_u *)&local_138[48];
                v5 = v7;
            } while (v5 != v6);
            a2 = *(ptr_u *)&local_138[32];
            v1 = local_164 == 0;
            a1 = *(ptr_u *)&local_138[40];
        }
    }
    v27 = *(ptr_u *)local_170;
    v28 = 0;
    for (;;) {
        v29 = (uint32_t)v28;
        v30 = v27 + (v29 << 5);
        if (*(uint8_t *)(v30 + 16) == 0 && *(uint8_t *)(v30 + 17) != 1) break;
        v31 = *(uint16_u *)(v30 + 24);
        if (__builtin_expect(!!(v31 == 0), 0)) {
            v29 = 0;
            break;
        }
        v28 = v31;
    }
    local_e8 = *(uint128_t *)(*(uint64_u *)local_170 + (v29 << 5));
    v32 = sub_144ea88f0(a2, &local_e8);
    v33 = *(ptr_u *)local_158;
    v34 = 0;
    for (;;) {
        v35 = (uint32_t)v34;
        v36 = v33 + (v35 << 5);
        if (*(uint8_t *)(v36 + 16) == 0 && *(uint8_t *)(v36 + 17) != 1) break;
        v37 = *(uint16_u *)(v36 + 24);
        if (v37 == 0) {
            v35 = 0;
            break;
        }
        v34 = v37;
    }
    local_e8 = *(uint128_t *)(v33 + (v35 << 5));
    v38 = sub_144ea88f0(a1, &local_e8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v39 = *(ptr_u *)local_170;
        *(ptr_u *)&local_138[16] = local_158;
        *(ptr_u *)&local_158[16] = local_138;
        v40 = 0;
        v41 = (uint8_t)v32 ^ 1;
        do {
            v42 = v39 + ((uint64_t)(uint32_t)v40 << 5);
            if (*(uint8_t *)(v42 + 16) == 1) {
                v43 = v41 & 1;
                *(uint8_t *)(v42 + 18) = v43;
                v41 = v43 ^ 1;
            }
            v44 = *(uint16_u *)(v42 + 24);
            v40 = v44;
        } while (v40 != 0);
        v45 = *(ptr_u *)local_158;
        v46 = 0;
        v47 = (uint8_t)v38 ^ 1;
        do {
            v48 = v45 + ((uint64_t)(uint32_t)v46 << 5);
            if (*(uint8_t *)(v48 + 16) == 1) {
                v49 = v47 & 1;
                *(uint8_t *)(v48 + 18) = v49;
                v47 = v49 ^ 1;
            }
            v50 = *(uint16_u *)(v48 + 24);
            v46 = v50;
        } while (v46 != 0);
        v51 = 1;
        for (;;) {
            v52 = 0;
            for (;;) {
                v53 = (struct s_145202650_32 *)(*(uint64_u *)local_170 + ((uint64_t)(uint32_t)v52 << 5));
                if (v53->f0x10_8 != 1) goto continue_145202bb8;
                if (v53->f0x11_8 != 1) break;
            continue_145202bb8:
                v54 = *(uint16_u *)((void *)v53 + 24);
                if (v54 == 0) {
                    v55 = 1;
                    goto break_b21;
                }
                v52 = v54;
            }
            v56 = (struct s_145202650_33 *)sub_142b0a5b0(*(uint64_u *)&local_138[24]);
            do {
                v53->f0x11_8 = 1;
                v57 = v56->f0x8_16;
                if (v57 != v56->f0xa_16) {
                    v58 = v57;
                } else {
                    sub_141c3c0c0(v56, (uint64_t)v57 + 16, v57);
                    v58 = v56->f0x8_16;
                }
                v59 = (void *)v56->f0x0_64;
                v56->f0x8_16 = v58 + 1;
                *(uint128_t *)(v59 + ((uint32_t)(uint16_t)v58 << 4)) = *(uint128_t *)v53;
                if (v53->f0x10_8 != 1) goto continue_b65;
                v60 = v53->f0x1c_16;
                if (v60 >= 0) {
                    v61 = *(ptr_u *)(local_160 + 16);
                    local_160 = (uint64_t)v61;
                    v53 = (struct s_145202650_32 *)(*(uint64_u *)v61 + ((int64_t)v60 << 5));
                    v53->f0x11_8 = 1;
                    v51 = *(uint8_t *)((void *)v53 + 18);
                }
            continue_b65:
                v62 = *(ptr_u *)local_160;
                v63 = *(uint16_u *)((void *)v53 + ((uint64_t)((uint32_t)(uint8_t)~v51 & 1) << 1) + 24);
                *(ptr_u *)local_170 = v62;
                v53 = v62 + ((uint64_t)(uint32_t)v63 << 5);
            } while (v53->f0x11_8 == 0);
        }
    } else {
        v55 = (uint8_t)v32 == 0 ? (uint32_t)((uint64_t)(uint8_t)v38 * 3) : 2;
    }
break_b21:
    if (*(uint16_u *)&local_158[10] != 0) {
        v64 = *(uint64_u *)local_158;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    if (*(uint16_u *)&local_138[10] != 0) {
        v65 = *(uint64_u *)local_138;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    return v55;
}

int8_t sub_145202c80(void *a1, void *a2, struct s_145202c80_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_145202c80_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v14, v17, v19;
    float v9, v12, v13, v15, v16, v18;
    uint8_t v10, v11;

    v1 = (struct s_145202c80_32 *)a5;
    v2 = (void *)a6;
    v3 = a3->f0x0_64;
    v4 = v1->f0x0_64;
    v5 = v_fsub32x4(*(uint128_t *)a4, (uint128_t)v3);
    v6 = v_fsub32x4(*(uint128_t *)v2, (uint128_t)v4);
    v7 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    v8 = v_fmul32x4(v7, v5);
    v9 = as_f32((uint32_t)v_fsub32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3)));
    if (a7 != 0) {
        v10 = 1e-5f > v9;
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != 0), 1)) {
        v11 = 1;
    } else {
        v11 = 1e-5f > as_f32(as_u32(v9) & 0x7fffffff);
    }
    if (v11 != 0) {
        *(uint32_u *)a1 = 0x7f7fffff;
        v12 = 3.4028235e38f;
    } else {
        if (1e-5f > as_f32((uint32_t)v6 & 0x7fffffff)) {
            if (1e-5f > as_f32((uint32_t)v5 & 0x7fffffff)) {
                return 0;
            }
            v13 = (as_f32((uint32_t)v4) - as_f32((uint32_t)v3)) / as_f32((uint32_t)v5);
            v14 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
            *(float_u *)a1 = v13;
            v15 = f32_fma(v13, as_f32((uint32_t)v14), a3->f0x4_f32) - v1->f0x4_f32;
            v16 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        } else {
            if (1e-5f > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3) & 0x7fffffff)) {
                if (1e-5f > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3) & 0x7fffffff)) {
                    return 0;
                }
                v17 = v_fdiv32x4(v_fsub32x4((uint128_t)v4, (uint128_t)v3), v5);
                v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            } else {
                v19 = v_fmul32x4(v_fsub32x4((uint128_t)v3, (uint128_t)v4), v7);
                v18 = f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v4) - as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))) / v9;
            }
            *(float_u *)a1 = v18;
            v15 = f32_fma(v18, as_f32((uint32_t)v5), a3->f0x0_f32) - v1->f0x0_f32;
            v16 = as_f32((uint32_t)v6);
        }
        v12 = v15 / v16;
    }
    *(float_u *)a2 = v12;
    return v11 ^ 1;
}

struct s_145202de0_0 *sub_145202de0(struct s_145202de0_0 *a1, struct s_145202de0_1 *a2)
{
    int16_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v15, v18;
    void *v6, *v16, *v17;
    uint32_t v9, v13;
    uint16_t v11, v12, v14;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x10_16;
    v2 = (int64_t)v1 + 16;
    if ((uint32_t)v2 != 0) {
        v3 = sub_144d9c140(16, v2 << 5);
        v4 = ((int64_t)v1 << 5) + 512;
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                *(uint16_u *)(v6 + 16) = 0;
                *(uint8_t *)(v6 + 18) = 0;
                *(uint64_u *)(v6 + 20) = 0xffffffff00000000;
                *(uint16_u *)(v6 + 28) = 0xffff;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        a1->f0xa_16 = v2;
        a1->f0x0_64 = v3;
    }
    if (v1 < 1) {
        return a1;
    }
    v7 = (int64_t)v1 << 4;
    v8 = v7 - 16;
    v9 = 0;
    v10 = 0;
    v11 = (int64_t)v1 - 1;
    do {
        v12 = a1->f0x8_16;
        v13 = v9 + 1;
        v14 = v8 == v10 ? 0 : v13;
        if (__builtin_expect(!!(v12 == a1->f0xa_16), 1)) {
            ((void (*)(FD_ANYARGS))sub_145ec2d70)(a1, (uint64_t)v12 + 16, v12, 0);
            v15 = a1->f0x8_16;
        } else {
            v15 = v12;
        }
        v16 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v15 + 1;
        v17 = v16 + ((uint32_t)(uint16_t)v15 << 5);
        *(uint16_u *)(v17 + 16) = 0;
        *(uint8_t *)(v17 + 18) = 0;
        *(uint64_u *)(v17 + 20) = 0xffffffff00000000;
        *(uint16_u *)(v17 + 28) = 0xffff;
        v18 = v10 + 16;
        *(uint128_t *)v17 = *(uint128_t *)(a2->f0x8_64 + v10);
        *(uint16_u *)(v17 + 24) = v14;
        *(uint16_u *)(v17 + 26) = v11;
        v10 = v18;
        v11 = v9;
        v9 = v13;
    } while (v7 != v10);
    return a1;
}
