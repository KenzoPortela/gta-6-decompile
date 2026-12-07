#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f18370.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/peds/peds_1407c74d0.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"

void sub_144f18370(uint64_t a1, struct s_144f18370_1 *a2, int32_t a3, struct s_144f18370_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v10, v13, v14, v15, v16, v17, v18, v23, v27, v29, v30, v31, v32, v35, v36, v37, v41,
        v43, v47, v49, v51, v52, v53;
    uint8_t v2;
    uint32_t v3, v8, v11;
    int64_t v4;
    v256_t v6, v22, v40;
    struct s_144f18370_33 *v7;
    void *v9, *v19, *v21, *v33, *v34, *v39, *v50;
    struct s_144f18370_34 *v12;
    int32_t v20, v38;
    uint128_t v24, v25, v26, v44, v45, v46;
    uint16_t v28, v48;
    bool v42;
    uint8_t local_9b8[104];
    uint8_t local_94c[4];
    uint8_t local_948[48];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[48];
    uint8_t local_898[16];

    if (a3 == 0) {
        return;
    }
    *(uint64_u *)&local_9b8[56] = a1;
    v1 = (uint32_t)a3;
    memset(*(uint64_u *)&local_9b8[56], 0, 1280);
    if (a4->f0x1c_8 == 0) {
        return;
    }
    *(uint32_u *)local_94c = 0xfffcffff;
    v2 = a4->f0x30_8;
    if (v2 != 0) {
        if (v2 != 2) {
            return;
        }
        v3 = a4->f0x50_32;
        v4 = v3;
        v5 = v3 >> 16;
    } else {
        sub_144e3af40(local_94c);
        v4 = *(uint16_u *)local_94c;
        v5 = *(uint16_u *)&local_94c[2];
    }
    v6 = zext256_64(a5);
    *(v256_u *)&local_8c8[16] = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    if ((uint8_t)sub_144d9d7a0(v4, v5) != 0) {
        v7 = (struct s_144f18370_33 *)a4->f0x48_64;
        v8 = v7->f0xc4_32;
        *(uint32_u *)local_898 = 256;
        if (v8 == 0) {
            return;
        }
        v9 = (void *)v7->f0xc8_64;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v9 + (v10 << 3));
            if (v12->f0x60_64 == (uint64_t)a4 || v12->f0x58_64 == (uint64_t)a4) {
                *(ptr_u *)(local_9b8 + ((uint64_t)v11 << 3) + 296) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 + 1;
        } while (v8 != v10);
        *(uint32_u *)&local_898[4] = v11;
        if (v11 == 0) {
            return;
        }
        if (a3 < 1) {
            return;
        }
        v13 = a2->f0xc0_64;
        v14 = a2->f0xb0_64;
        v15 = a2->f0x40_64;
        v16 = (uint64_t)v11 << 3;
        *(uint64_u *)&local_9b8[80] = a2->f0x38_64;
        v17 = a2->f0x48_64;
        *(uint64_u *)&local_9b8[40] = v13;
        *(uint64_u *)&local_9b8[48] = v14;
        *(uint64_u *)&local_9b8[72] = v15;
        *(uint64_u *)&local_9b8[88] = v1;
        *(uint64_u *)&local_9b8[64] = v17;
        v18 = 0;
        do {
            v19 = *(ptr_u *)&local_9b8[48];
            v20 = v18 << 2;
            *(uint64_u *)local_948 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_948[8] = 0x7f7fffff7f7fffff;
            v21 = v19 + ((int64_t)v20 << 3);
            v22 = and256(not256(*(v256_t *)v21), *(v256_u *)&local_8c8[16]);
            *(uint64_u *)&local_9b8[96] = *(uint64_u *)v21;
            if (ne1_256(v22, v256(0, 0, 0, 0))) {
                v23 = v18 << 4;
                v24 = *(uint128_t *)(*(uint64_u *)&local_9b8[80] + v23);
                v25 = *(uint128_t *)(*(uint64_u *)&local_9b8[72] + v23);
                v26 = *(uint128_t *)(*(uint64_u *)&local_9b8[64] + v23);
                v27 = 0;
                do {
                    v28 = *(uint16_u *)(*(uint64_u *)(local_9b8 + v27 + 296) + 122);
                    local_908 = v25;
                    local_8f8 = v24;
                    local_918 = v26;
                    sub_144f18910(v28, &local_8f8, &local_908, &local_918, local_948);
                    v27 = v27 + 8;
                } while (v16 != v27);
            }
            if ((a5 & *(uint64_u *)&local_9b8[96]) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + ((int64_t)v20 << 2)) << 2)) = *(uint32_u *)local_948;
            }
            v29 = (int32_t)((uint32_t)v20 | 1);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v29 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v29 << 2)) << 2)) = *(uint32_u *)&local_948[4];
            }
            v30 = (int32_t)((uint32_t)v20 | 2);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v30 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v30 << 2)) << 2)) = *(uint32_u *)&local_948[8];
            }
            v31 = (int32_t)((uint32_t)v20 | 3);
            if ((*(uint64_u *)(*(uint64_u *)&local_9b8[48] + (v31 << 3)) & a5) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_9b8[56] + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v31 << 2)) << 2)) = *(uint32_u *)&local_948[12];
            }
            v18 = v18 + 1;
        } while (v18 != *(uint64_u *)&local_9b8[88]);
    } else {
        if (a3 < 1) {
            return;
        }
        v32 = *(uint32_u *)&g_14758a01c;
        v33 = (void *)a2->f0xb0_64;
        v34 = *(ptr_u *)&g_14758a020;
        *(uint64_u *)&local_948[40] = a2->f0x38_64;
        v35 = a2->f0x40_64;
        *(uint64_u *)&local_9b8[64] = v32;
        v36 = v32 << 3;
        *(ptr_u *)&local_9b8[80] = v33;
        *(uint64_u *)&local_948[32] = v35;
        *(uint64_u *)&local_948[24] = a2->f0x48_64;
        *(uint64_u *)&local_9b8[40] = a2->f0xc0_64;
        *(uint64_u *)&local_9b8[72] = v1;
        v37 = 0;
        do {
            v38 = v37 << 2;
            *(uint64_u *)&local_9b8[48] = v37;
            v39 = v33 + ((int64_t)v38 << 3);
            v40 = *(v256_t *)v39;
            *(uint64_u *)&local_9b8[88] = v38;
            v41 = *(uint64_u *)v39;
            *(uint64_u *)local_898 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_898[8] = 0x7f7fffff7f7fffff;
            v42 = eq1_256(and256(not256(v40), *(v256_u *)&local_8c8[16]), v256(0, 0, 0, 0));
            *(uint64_u *)&local_9b8[96] = v41;
            if (!v42 && *(uint32_u *)&local_9b8[64] != 0) {
                v43 = *(uint64_u *)&local_9b8[48] << 4;
                v44 = *(uint128_t *)(*(uint64_u *)&local_948[40] + v43);
                v45 = *(uint128_t *)(*(uint64_u *)&local_948[32] + v43);
                v46 = *(uint128_t *)(*(uint64_u *)&local_948[24] + v43);
                v47 = 0;
                do {
                    v48 = *(uint16_u *)(*(uint64_u *)(v34 + v47) + 122);
                    local_8d8 = v45;
                    *(uint128_t *)local_8c8 = v44;
                    local_8e8 = v46;
                    sub_144f18910(v48, local_8c8, &local_8d8, &local_8e8, local_898);
                    v47 = v47 + 8;
                } while (v36 != v47);
            }
            v49 = a5;
            v50 = *(ptr_u *)&local_9b8[56];
            if ((*(uint64_u *)&local_9b8[96] & v49) == 0) {
                *(uint32_u *)(v50 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (*(uint64_u *)&local_9b8[88] << 2)) << 2)) = *(uint32_u *)local_898;
            }
            v33 = *(ptr_u *)&local_9b8[80];
            v51 = (int32_t)((uint32_t)v38 | 1);
            if ((*(uint64_u *)(v33 + (v51 << 3)) & v49) == 0) {
                *(uint32_u *)(v50 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v51 << 2)) << 2)) = *(uint32_u *)&local_898[4];
            }
            v52 = (int32_t)((uint32_t)v38 | 2);
            if ((*(uint64_u *)(v33 + (v52 << 3)) & v49) == 0) {
                *(uint32_u *)(v50 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v52 << 2)) << 2)) = *(uint32_u *)&local_898[8];
            }
            v53 = (int32_t)((uint32_t)v38 | 3);
            if ((*(uint64_u *)(v33 + (v53 << 3)) & v49) == 0) {
                *(uint32_u *)(v50 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_9b8[40] + (v53 << 2)) << 2)) = *(uint32_u *)&local_898[12];
            }
            v37 = *(uint64_u *)&local_9b8[48] + 1;
        } while (v37 != *(uint64_u *)&local_9b8[72]);
    }
    return;
}

void sub_144f18910(uint16_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = (uint32_t)a1 << 4;
    v3 = *(float_u *)(g_14758aecc + v2);
    v4 = f32_unordered(v3, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v3, 3.4028235e38f) || v4), 0)) {
        v5 = *(uint128_t *)(g_14758aec0 + v2);
        v6 = v_fsub32x4(*(uint128_t *)a4, v_shuffle32x4(v5, v5, 2, 2, 6, 6));
        v7 = v_fsub32x4(*(uint128_t *)a3, v_shuffle32x4(v5, v5, 1, 1, 5, 5));
        v8 = (uint32_t)v5;
        v9 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v10 = v_fmuladd32x4(v6, v6, v_fmuladd32x4(v9, v9, v_fmul32x4(v7, v7)));
        v11 = rsqrtps(v10);
        v12 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v_shuffle32x4(v5, v5, 3, 3, 7, 7));
    } else {
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    *(uint128_t *)v1 = v_fmin_x86_32x4(v12, *(uint128_u *)v1);
    return;
}
