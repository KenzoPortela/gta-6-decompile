#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"
#include "americas/src/sub_story/game/peds/peds_1454bd050.h"
#include "americas/src/sub_story/game/peds/peds_1454bd150.h"
#include "americas/src/sub_story/game/peds/peds_1455d4050.h"

void sub_140d5aec0(void)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    qsort(&g_14aabc4d0, *(uint32_u *)&g_14aabc4c4, 80, sub_1455d4050);
    local_14 = 0;
    local_18 = 0;
    sub_140d5b1f0(&local_14, &local_18);
    v1 = local_18;
    sub_1454bd050(&local_14, v1);
    sub_140d5af60(v1, __noarg);
    sub_1454bd150(); return;
}

int8_t sub_140d5af20(uint32_t a1)
{
    uint64_t rax;

    if (*(float_u *)&g_14aabed14 > 0.0f) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(*(uint32_u *)&g_14aabed00 == a1), 1)) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | ((*(uint32_u *)&g_14aabed50 == a1) & (*(float_u *)&g_14aabed64 > 0.0f));
    return rax;
}

void sub_140d5af60(uint64_t a1, uint128_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v14, v17;
    uint64_t v2, v7, v8, v11, v12, v15, v16, v19;
    void *v6, *v10, *v13, *v20;
    struct s_140d5af60_32 *v18;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[36];
    uint8_t local_78[36];

    if (__builtin_expect(!!(*(uint32_u *)&g_14aabc4c4 == 0), 1)) {
        return;
    }
    v1 = popcnt32(movemask32x4(v_shl32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128(*(uint128_u *)&g_14aabfafc, *(uint8_t *)&g_14aabfb7c, 8, 8), *(uint8_t *)&g_14aabfbfc, 16, 8), *(uint8_t *)&g_14aabfc7c, 24, 8)) ^ v_eq32x4(a2, a2), 31))) + (((uint32_t)*(uint8_t *)&g_14aabfd7c ^ 1) + ((uint32_t)*(uint8_t *)&g_14aabfcfc ^ 1) + (((uint32_t)*(uint8_t *)&g_14aabfa7c ^ 1) + ((uint32_t)*(uint8_t *)&g_14aabf9fc ^ 1) + (((uint32_t)*(uint8_t *)&g_14aabf97c ^ 1) + ((uint32_t)*(uint8_t *)&g_14aabf8fc ^ 1) + (((uint32_t)*(uint8_t *)&g_14aabf87c ^ 1) + ((uint32_t)*(uint8_t *)&g_14aabf7fc ^ 1)))));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = *(uint32_u *)&g_14aac05f4;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14aac05f8;
            v7 = v2 * 80;
            v8 = v7 + (uint64_t)g_14aabc4d0;
            v9 = *(uint32_u *)(g_14aabc500 + v7);
            v10 = v6 + 8;
            v11 = 0;
            while (*(uint32_u *)v10 != v9) {
                v11 = v11 + 1;
                if (v5 == v11) goto L_b10;
                v10 = v10 + 48;
            }
            if (*(uint32_u *)&g_14aabed00 == v9 || *(uint32_u *)&g_14aabed50 == v9) {
                local_cc = a1;
                v12 = v11 * 48;
                if ((uint8_t)sub_1453c7c60(1, v6 + v12) == 0) {
                    *(uint32_u *)&local_78[32] = 0xfffcffff;
                    sub_145115a00(local_78, (void *)&g_14aabc4e0 + v7);
                    v13 = (void *)(v12 + *(uint64_u *)&g_14aac05f8);
                    local_b8 = *(uint128_t *)v8;
                    sub_140799f90(1, v13, &local_b8, local_78, 0xffffffff);
                    v3 = v3 - 1;
                }
                a1 = local_cc;
            }
        }
    L_b10:
        if (v4 >= (uint32_t)a1) goto continue_b18;
        v14 = *(uint32_u *)&g_14aac0604;
        if (v14 == 0) goto continue_b18;
        v15 = v2 * 80;
        v16 = v15 + (uint64_t)g_14aabc4d0;
        v17 = *(uint32_u *)(g_14aabc500 + v15);
        v18 = *(ptr_u *)&g_14aac0608;
        v19 = 0;
        while (v18->f0x8_32 != v17) {
            v19 = v19 + 1;
            if (v14 == v19) goto continue_b18;
            v18 = (void *)v18 + 48;
        }
        if (__builtin_expect(!!((uint8_t)sub_1453c7c60(1, v18) == 0), 1)) {
            *(uint32_u *)&local_a8[32] = 0xfffcffff;
            sub_145115a00(local_a8, (void *)&g_14aabc4e0 + v15);
            v20 = (void *)(v19 * 48 + *(uint64_u *)&g_14aac0608);
            local_c8 = *(uint128_t *)v16;
            sub_140799f90(1, v20, &local_c8, local_a8, 0xffffffff);
            v3 = v3 - 1;
        }
        a1 = (uint32_t)a1;
        v4 = v4 + 1;
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)&g_14aabc4c4 && v3 != 0);
    return;
}

void sub_140d5b1e0(struct s_140d5b1e0_0 *a1)
{
    a1->f0x10_64 = 0xffffffff00000000;
    return;
}

int32_t sub_140d5b1f0(void *a1, void *a2)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t rdi;
    uint64_t r10;
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v14, v16, v17, v19, v24, v25, v26, v29, v35, v36,
        v37, v38, v39, v40, v41, v42;
    uint8_t v6, v7, v13, v15, v20, v21, v22, v23, v31, v32, v33, v34;
    void *v18;
    uint64_t v27, v28, v30, v43;

    if (__builtin_expect(!!(*(uint32_u *)&g_14aabc4c4 == 0), 1)) {
        v1 = 0;
        v2 = 12 - (v1 + *(uint32_u *)a1);
        *(uint32_u *)a2 = v2;
        return v2;
    }
    v3 = *(uint32_u *)&g_14aabf7c8;
    v4 = *(uint32_u *)&g_14aabfac8;
    v5 = *(uint32_u *)&g_14aabfcc8;
    v6 = *(uint8_t *)&g_14aabf87c;
    v7 = *(uint8_t *)&g_14aabfb7c;
    v8 = *(uint32_u *)&g_14aabf848;
    v9 = *(uint32_u *)&g_14aabfb48;
    v10 = *(uint32_u *)&g_14aabf8c8;
    v11 = *(uint32_u *)&g_14aabfbc8;
    v12 = *(uint32_u *)&g_14aabf948;
    v13 = *(uint8_t *)&g_14aabfcfc;
    v14 = *(uint32_u *)&g_14aabf9c8;
    v15 = *(uint8_t *)&g_14aabfd7c;
    v16 = *(uint32_u *)&g_14aabfa48;
    v17 = *(uint32_u *)&g_14aabfc48;
    v18 = (void *)&g_14aabc500;
    v19 = *(uint32_u *)&g_14aabfd48;
    v20 = *(uint8_t *)&g_14aabfc7c;
    v21 = *(uint8_t *)&g_14aabfbfc;
    v22 = *(uint8_t *)&g_14aabf7fc;
    v23 = *(uint8_t *)&g_14aabfafc;
    v24 = (rdi & 0xffffffffffffff00) | *(uint8_t *)&g_14aabfa7c;
    v25 = (r10 & 0xffffffffffffff00) | *(uint8_t *)&g_14aabf9fc;
    v26 = (r14 & 0xffffffffffffff00) | *(uint8_t *)&g_14aabf97c;
    v27 = (r13 & 0xffffffffffffff00) | *(uint8_t *)&g_14aabf8fc;
    v1 = 0;
    v28 = 0;
    for (; *(float_u *)(v18 + 16) >= 1.0f; v19 = v19, v20 = v29) {
        if ((v22 & 1) == 0) {
            v30 = v19;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = *(uint32_u *)v18 == *(uint32_u *)&g_14aabf7a0;
            v30 = v3;
            v31 = (v3 == 1) & v33;
            v32 = (v3 == 2) & v33;
        }
        if ((v6 & 1) == 0) {
            v34 = v23;
            v29 = (v30 & 0xffffffffffffff00) | v20;
        } else {
            v29 = (v30 & 0xffffffffffffff00) | v20;
            v35 = *(uint32_u *)v18;
            if (v35 == *(uint32_u *)&g_14aabf820) {
                v24 = v24;
                v27 = (uint32_t)v27;
                v25 = v25;
                v26 = v26;
                v31 = (v8 == 1) | v31;
                v32 = (v8 == 2) | v32;
                v34 = v23;
            } else {
                v34 = v23;
            }
        }
        if (((uint8_t)v27 & 1) != 0) {
            v36 = *(uint32_u *)v18;
            if (__builtin_expect(!!(v36 == *(uint32_u *)&g_14aabf8a0), 0)) {
                v24 = v24;
                v26 = v26;
                v25 = v25;
                v27 = (uint32_t)v27;
                v31 = (v10 == 1) | v31;
                v32 = (v10 == 2) | v32;
                v34 = v23;
            }
        }
        if (((uint8_t)v26 & 1) != 0) {
            v37 = *(uint32_u *)v18;
            if (__builtin_expect(!!(v37 == *(uint32_u *)&g_14aabf920), 0)) {
                v24 = v24;
                v25 = v25;
                v32 = (v12 == 2) | v32;
                v26 = v26;
                v27 = (uint32_t)v27;
                v31 = (v12 == 1) | v31;
                v34 = v23;
            }
        }
        if (((uint8_t)v25 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabf9a0) {
            v24 = v24;
            v32 = v14 != 1 ? (uint32_t)((v14 == 2) | v32) : (uint32_t)v32;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v31 = (v14 == 1) | v31;
            v34 = v23;
        }
        if (((uint8_t)v24 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfa20) {
            v24 = v24;
            v34 = v23;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v32 = v16 != 1 ? (uint32_t)((v16 == 2) | v32) : (uint32_t)v32;
            v31 = (v16 == 1) | v31;
        }
        if ((v34 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfaa0) {
            v24 = v24;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v32 = v4 != 1 ? (uint32_t)((v4 == 2) | v32) : (uint32_t)v32;
            v31 = (v4 == 1) | v31;
            v29 = ((uint64_t)v4 & 0xffffffffffffff00) | v20;
            v34 = v23;
        }
        if ((v7 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfb20) {
            v24 = v24;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v32 = v9 != 1 ? (uint32_t)((v9 == 2) | v32) : (uint32_t)v32;
            v31 = (v9 == 1) | v31;
            v29 = ((uint64_t)v9 & 0xffffffffffffff00) | v20;
            v34 = v23;
        }
        if ((v21 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfba0) {
            v24 = v24;
            v29 = ((uint64_t)v11 & 0xffffffffffffff00) | v20;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v32 = v11 != 1 ? (uint32_t)((v11 == 2) | v32) : (uint32_t)v32;
            v31 = (v11 == 1) | v31;
            v34 = v23;
        }
        if (((uint8_t)v29 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfc20) {
            v24 = v24;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
            v32 = v17 != 1 ? (uint32_t)((v17 == 2) | v32) : (uint32_t)v32;
            v31 = (v17 == 1) | v31;
            v34 = v23;
        }
        if ((v13 & 1) == 0 || *(uint32_u *)v18 != *(uint32_u *)&g_14aabfca0) {
            v23 = v34;
        } else {
            v24 = v24;
            v32 = v5 != 1 ? (uint32_t)((v5 == 2) | v32) : (uint32_t)v32;
            v31 = (v5 == 1) | v31;
            v23 = v23;
            v25 = v25;
            v26 = v26;
            v27 = (uint32_t)v27;
        }
        if ((v15 & 1) != 0 && *(uint32_u *)v18 == *(uint32_u *)&g_14aabfd20) {
            if (v19 == 1) goto L_b29;
            v32 = v32 | (v19 == 2);
        }
        if ((v31 & 1) == 0) {
            v38 = *(uint32_u *)a1 + 1;
            *(uint32_u *)a1 = v38;
            if ((v32 & 1) != 0) {
                v31 = v38;
                goto L_b30;
            }
            v39 = v38;
            v40 = v39 + 1;
            *(uint32_u *)a1 = v40;
            v31 = v40;
            goto L_b30;
        }
    L_b29:
        v1 = v1 + 1;
        if ((v32 & 1) == 0) {
            v41 = *(uint32_u *)a1;
            v42 = v41 + 1;
            *(uint32_u *)a1 = v42;
            v31 = v42;
        }
    L_b30:
        v43 = *(uint32_u *)&g_14aabc4c4;
        v28 = v28 + 1;
        v18 = v18 + 80;
        v21 = v21;
        v22 = v22;
        if (v28 >= v43) break;
    }
    v2 = 12 - (v1 + *(uint32_u *)a1);
    *(uint32_u *)a2 = v2;
    return v2;
}
