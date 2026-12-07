#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7770.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

struct s_140abf6f0_0 *sub_140abf6f0(struct s_140abf6f0_0 *a1, struct s_140abf6f0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_140abf6f0_32 *v2;
    uint128_t v3, v4, v5, v9;
    uint32_t v6, v7, v8, v10, v11, v12;
    bool v13;
    uint64_t v14;
    struct s_140abf6f0_33 *v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(v256_u *)((void *)a1 + 42) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)v1 = *(v256_u *)((void *)a2 + 32);
    a1->f0x48_16 = a2->f0x48_16;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x50_32 = a3;
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab56f70 != 0), 0)) {
        local_58 = *(uint128_t *)&g_14ab56f50;
    } else {
        sub_144f8c5c0(&local_58);
    }
    v2 = (struct s_140abf6f0_32 *)a2->f0x40_64;
    local_48 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = v_fsub32x4(local_38, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    a1->f0x64_32 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v6 = a2->f0x0_32;
    if (v6 != 0) {
        v7 = v6;
        v8 = 31;
    } else {
        v9 = *(uint128_u *)((void *)a2 + 4);
        v10 = a2->f0x1c_32;
        v11 = a2->f0x14_32;
        v12 = a2->f0x18_32;
        if ((((v11 | v12) == 0) & (v10 == 0) & (v9 == 0)) == 1) {
            a1->f0x58_64 = 0;
            a1->f0x60_32 = 0xffffffff;
            a1->f0x68_16 = 0;
            goto L_b9;
        }
        if ((uint32_t)v9 == 0) {
            if ((uint32_t)(v9 >> 32) != 0) {
                v7 = (uint32_t)(v9 >> 32);
                v8 = 95;
            } else if ((uint32_t)(v9 >> 64) != 0) {
                v7 = (uint32_t)(v9 >> 64);
                v8 = 127;
            } else if ((uint32_t)(v9 >> 96) != 0) {
                v7 = (uint32_t)(v9 >> 96);
                v8 = 159;
            } else if (v11 == 0) {
                v13 = v12 == 0;
                v7 = v13 ? v10 : v12;
                if ((v12 | v10) == 0) {
                    v14 = 0xffffffff;
                    goto L_b6;
                }
                v8 = ((uint32_t)v13 << 5) | 0xdf;
            } else {
                v7 = v11;
                v8 = 191;
            }
        } else {
            v7 = v9;
            v8 = 63;
        }
    }
    v14 = v8 - clz32(-v7 & v7);
L_b6:
    a1->f0x58_64 = *(uint64_u *)(g_1478a0b58 + (v14 << 5));
    a1->f0x69_8 = (uint8_t)sub_140abf9a0(v2) ^ 1;
    v2 = (struct s_140abf6f0_32 *)a2->f0x40_64;
    v15 = (struct s_140abf6f0_33 *)sub_1450a16e0(v2->f0x9c_32);
    if (v15 != NULL) {
        a1->f0x60_32 = v15->f0x3c4_32;
    }
    a1->f0x68_8 = (uint8_t)sub_144fd77d0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x58_64 + 58));
L_b9:
    a1->f0x6a_8 = (uint8_t)sub_140abf920(v2);
    return a1;
}

int32_t sub_140abf920(struct s_140abf920_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1450a16e0(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140abf950(v1);
        }
    }
    return 0;
}

int8_t sub_140abf950(void *a1)
{
    struct s_140abf950_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v9;
    struct s_140abf950_33 *v6;
    bool v7;
    uint8_t v8;

    v1 = (struct s_140abf950_32 *)sub_1405c79a0(a1);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = ((uint64_t)v2 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            v7 = (v6->f0x3e8_8 & 0xf) == 3;
            v8 = v7;
            if (v7) {
                return v8;
            }
            v9 = v5 + 8;
            if (v4 == v5) {
                return v8;
            }
            v5 = v9;
        }
    }
    return 0;
}

int8_t sub_140abf9a0(struct s_140abf9a0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x28_64;
        if (v2 != NULL) {
            rax = VCALL(v2, 38)(v2);
            a1 = (struct s_140abf9a0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(rax != 0));
        }
        v1 = (v2 != NULL) & (uint8_t)(uint64_t)a1;
    }
    return v1;
}
