#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc2dd0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502d10.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

int8_t sub_141bc2dd0(uint8_t a1, struct s_141bc2de0_1 *a2, struct s_141bc2de0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    return sub_141bc2de0(a1, a2, a3, a4, a5, a6);
}

int8_t sub_141bc2de0(uint8_t a1, struct s_141bc2de0_1 *a2, struct s_141bc2de0_2 *a3, uint32_t a4, uint16_t a5, uint8_t a6)
{
    uint64_t rdi;
    struct s_141bc2de0_32 *v1, *v42;
    int16_t v2, v3, v32, v36, v37, v41;
    uint8_t v4, v7, v26, v28, v43;
    int32_t v5, v15, v19, v30, v31, v35, v40, v49;
    uint32_t v6, v9, v14, v16, v18, v20, v22, v23;
    int64_t v8, v10, v12, v44, v59;
    void *v11, *v33, *v34, *v38, *v39, *v51, *v55;
    uint64_t v13, v17, v21, v24, v25, v27, v29, v45, v46, v47, v48, v50, v52, v53, v54, v56, v57, v58,
        v60, v61;
    uint8_t local_178[120];
    uint8_t local_fc[84];
    uint8_t local_a8[37];
    uint8_t local_76[14];
    uint128_t local_68;

    *(uint64_u *)&local_178[112] = sub_141b56030(a1);
    v1 = (struct s_141bc2de0_32 *)sub_140051b60(a4);
    if (__builtin_expect(!!(((a1 != 1) & (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    v2 = a5;
    if (v2 != 0xffff) {
        v3 = v2;
    } else {
        v3 = v1->f0x520_16;
    }
    *(uint32_u *)&local_fc[80] = 0;
    v4 = a6;
    v5 = (rdi & 0xffffffffffffff00) | v4;
    v6 = a2->f0x0_32;
    if (__builtin_expect(!!(v6 < 1), 0)) {
        v7 = v5;
        v8 = (uint32_t)v6;
        v9 = 0;
        v10 = 0;
    } else {
        *(ptr_u *)&local_178[88] = v1;
        v11 = (void *)a2 + 96;
        v12 = 0;
        do {
            if (*(uint32_u *)(v11 - 64) == 0) {
                v13 = 0xfffffffe;
            } else {
                v13 = sub_143a15680(a1, a2->f0x4_32, a2->f0x8_32, v3, v4);
            }
            v14 = *(uint32_u *)&local_fc[80];
            *(uint32_u *)&local_fc[80] = v14 + 1;
            *(uint32_u *)(local_178 + ((int64_t)v14 << 2) + 124) = v13;
            if (*(uint32_u *)(v11 - 48) == 0) {
                v15 = 0xfffffffe;
            } else {
                v15 = (uint32_t)sub_143a15680(a1, a2->f0xc_32, a2->f0x10_32, v3, v4);
            }
            v16 = *(uint32_u *)&local_fc[80];
            *(uint32_u *)&local_fc[80] = v16 + 1;
            *(uint32_u *)(local_178 + ((int64_t)v16 << 2) + 124) = v15;
            if (*(uint32_u *)(v11 - 32) == 0) {
                v17 = 0xfffffffe;
            } else {
                v17 = sub_143a15680(a1, a2->f0xc_32, a2->f0x10_32, v3, v4);
            }
            v18 = *(uint32_u *)&local_fc[80];
            *(uint32_u *)&local_fc[80] = v18 + 1;
            *(uint32_u *)(local_178 + ((int64_t)v18 << 2) + 124) = v17;
            if (*(uint32_u *)(v11 - 16) == 0) {
                v19 = 0xfffffffe;
            } else {
                v19 = (uint32_t)sub_143a15680(a1, a2->f0x4_32, a2->f0x8_32, v3, v4);
            }
            v20 = *(uint32_u *)&local_fc[80];
            *(uint32_u *)&local_fc[80] = v20 + 1;
            *(uint32_u *)(local_178 + ((int64_t)v20 << 2) + 124) = v19;
            if (*(uint32_u *)v11 == 0) {
                v21 = 0xfffffffe;
            } else {
                v21 = sub_143a15680(a1, a2->f0x4_32, a2->f0x8_32, v3, v4);
            }
            v22 = *(uint32_u *)&local_fc[80];
            v12 = v12 + 1;
            *(uint32_u *)&local_fc[80] = v22 + 1;
            *(uint32_u *)(local_178 + ((int64_t)v22 << 2) + 124) = v21;
            v8 = (int32_t)a2->f0x0_32;
            v11 = v11 + 80;
        } while (v12 < v8);
        v23 = *(uint32_u *)&local_fc[80];
        v7 = v5;
        if (v23 == 0) {
            v1 = *(ptr_u *)&local_178[88];
            v9 = 0;
            v10 = 0;
        } else {
            v1 = *(ptr_u *)&local_178[88];
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            v26 = 1;
            do {
                v27 = v25 + 4;
                v28 = v26 & (*(uint32_u *)(local_178 + v25 + 124) != -1);
                v25 = v27;
                v26 = v28;
            } while (v24 != v25);
            if (v28 == 0) {
                v29 = 0;
                do {
                    sub_141502d50(a1, *(uint32_u *)(local_178 + v29 + 124));
                    v29 = v29 + 4;
                } while (v24 != v29);
                return 0;
            }
            v9 = v23;
            v10 = v23;
        }
    }
    if (v7 == 0) {
        v30 = v8 * 5;
        if (v30 <= a3->f0x1a_16) {
            v31 = v30;
        } else {
            v32 = a3->f0x18_16;
            v33 = (void *)a3->f0x10_64;
            v34 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v30 << 3);
            ((uint64_t (*)(FD_ANYARGS))memcpy)(v34, v33, (uint32_t)v32 << 3,   &v1);
            if (__builtin_expect(!!(v33 != NULL), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33,   &v1);
            }
            a3->f0x1a_16 = v30;
            a3->f0x10_64 = (uint64_t)v34;
            v35 = a2->f0x0_32;
            v31 = v35 * 5;
            v8 = v35;
        }
        a3->f0x18_16 = v30;
        if (v31 <= a3->f0xa_16) {
            v36 = v31;
        } else {
            v37 = a3->f0x8_16;
            v38 = (void *)a3->f0x0_64;
            v39 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v31 << 3);
            ((uint64_t (*)(FD_ANYARGS))memcpy)(v39, v38, (uint32_t)v37 << 3,   &v1);
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38,   &v1);
            }
            a3->f0xa_16 = v31;
            a3->f0x0_64 = (uint64_t)v39;
            v40 = a2->f0x0_32;
            v36 = v31;
            v31 = v40 * 5;
            v8 = v40;
        }
        a3->f0x8_16 = v36;
        if (v31 > a3->f0x2a_16) {
            v41 = a3->f0x28_16;
            v42 = (struct s_141bc2de0_32 *)a3->f0x20_64;
            v1 = (struct s_141bc2de0_32 *)sub_144d9c140(4, (int64_t)(int32_t)v31 << 2);
            if (v41 != 0) {
                memcpy(v1, v42, (uint32_t)v41 << 2);
            }
            if (v42 != NULL) {
                sub_144d9c130(v42);
            }
            a3->f0x2a_16 = v31;
            a3->f0x20_64 = (uint64_t)v1;
            v8 = a2->f0x0_32;
        }
        a3->f0x28_16 = v31;
        if (__builtin_expect(!!((int32_t)v8 < 1), 1)) {
            v43 = 1;
            a3->f0x30_8 = v43;
            return 1;
        }
        *(ptr_u *)&local_178[96] = a2;
        v44 = 0;
        v45 = 0;
        v46 = (uint64_t)local_fc;
        v47 = 0;
        do {
            *(uint64_u *)&local_178[104] = v44;
            *(uint64_u *)&local_178[88] = v45;
            v48 = 0;
            do {
                v49 = *(uint32_u *)(v46 + v48);
                v50 = v48 << 1;
                *(uint64_u *)(a3->f0x10_64 + v47 + v50) = 0;
                *(uint64_u *)(a3->f0x0_64 + v47 + v50) = 0;
                if (v49 == -2) goto continue_b54;
                v51 = *(ptr_u *)&local_178[112];
                v52 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 5);
                v53 = sub_140f83c30(*(uint64_u *)v51 + v52 + 40);
                *(uint64_u *)(a3->f0x10_64 + v47 + v50) = v53;
                v54 = *(uint64_u *)v51 + v52;
                v55 = (void *)(v54 + 32);
                v56 = *(uint64_u *)v55;
                if (v56 == 0) {
                    sub_14501f4a0(local_76, 61, (uint16_t)*(uint32_u *)v54, (uint16_t)*(uint32_u *)(v54 + 4), 1, 0, 0, 1, 1);
                    v57 = *(uint32_u *)(v54 + 8);
                    v58 = sub_140f83c30(v54 + 40);
                    *(uint128_t *)local_a8 = 0;
                    *(uint64_u *)&local_a8[16] = v58;
                    *(uint64_u *)&local_a8[24] = v57;
                    *(uint32_u *)&local_a8[32] = 0;
                    *(uint8_t *)&local_a8[36] = 0;
                    local_68 = 0;
                    *(uint128_u *)&local_178[64] = 0;
                    v56 = sub_145204e60(0, local_76, 2, 2, local_a8, 264, 1, &local_68, *(uint64_u *)&local_178[64], __unset(stack_50));
                    *(uint64_u *)v55 = v56;
                }
                *(uint8_t *)(v54 + 20) = 4;
                v45 = *(uint64_u *)&local_178[88];
                *(uint64_u *)(a3->f0x0_64 + v47 + v50) = v56;
            continue_b54:
                *(uint32_u *)(v48 + (a3->f0x20_64 + v45)) = v49;
                v48 = v48 + 4;
            } while (v48 != 20);
            v1 = (struct s_141bc2de0_32 *)(uint64_t)*(int32_u *)*(uint64_u *)&local_178[96];
            v44 = *(uint64_u *)&local_178[104] + 1;
            v45 = v45 + 20;
            v46 = v46 + 20;
            v47 = v47 + 40;
        } while (v44 < (int64_t)v1);
        v43 = 1;
    } else {
        if (v1->f0x604_32 == 0) {
            v1->f0x604_32 = 20;
            *(v256_u *)((void *)v1 + 1544) = v256(0xfffffffefffffffe, 0xfffffffefffffffe, 0xfffffffefffffffe, 0xfffffffefffffffe);
            *(v256_u *)((void *)v1 + 1576) = v256(0xfffffffefffffffe, 0xfffffffefffffffe, 0xfffffffefffffffe, 0xfffffffefffffffe);
            __unknown("unlifted vpmaskmovd mem=rw",   v1,   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   u128(0xffffffffffffffff, 0xffffffffffffffff),   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   0);
        }
        if (v9 >= 1) {
            v59 = v10 > 1 ? v10 : 1;
            v60 = 0;
            do {
                v61 = v60 << 2;
                *(uint32_u *)((void *)v1 + v61 + 1544) = *(uint32_u *)(local_178 + v61 + 124);
                v60 = v60 + 1;
            } while ((uint64_t)v59 != v60);
        }
        v43 = 0;
    }
    a3->f0x30_8 = v43;
    return 1;
}
