#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451db0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/audio/audio_140320c60.h"
#include "americas/src/sub_story/game/system/system_140320ca0.h"
#include "americas/src/sub_story/game/audio/audio_140320dd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_145ecd1c0.h"

int32_t sub_1451db0e0(struct s_1451db0e0_0 *a1)
{
    struct s_1451db0e0_32 *v1;
    struct s_140320dd0_1 *v2;
    struct s_1451db0e0_33 *v3;
    uint32_t v4, v9, v12, v13, v18;
    void *v5, *v14, *v15, *v17, *v19;
    uint64_t v6, v7, v10, v20, v21, v23;
    struct s_1451db0e0_34 *v8;
    struct s_1451db0e0_35 *v11;
    bool v16;
    struct s_1451db0e0_36 *v22;

    v1 = (struct s_1451db0e0_32 *)a1->f0x10_64;
    v2 = (struct s_140320dd0_1 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_1451db0e0_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b23;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b22;
            v9 = v8->f0x48_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                return 0;
            }
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                return 0;
            }
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                return 0;
            }
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) {
                return 0;
            }
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) {
                return 0;
            }
            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
            v16 = *(uint8_t *)(v15 + 48) != 2;
            v17 = v16 ? NULL : v15;
            if (v16) {
                return 0;
            }
            v18 = a1->f0x34_32;
            if (v18 == 0) {
                return 1;
            }
            v19 = (void *)a1->f0x38_64;
            v20 = (uint64_t)v18 << 3;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v19 + v21);
                if (v22 == NULL) goto continue_b18;
                VCALL(v22, 4)(v22, v2, v17);
                sub_1451db2a0(v22->f0xc_32, v22->f0x10_64, v2, __noarg);
                v23 = *(uint64_u *)(v22->f0x0_64 + 40);
                if (__builtin_expect(!!(v23 != (uint64_t)sub_1451db2e0), 0)) {
                    if (v23 != (uint64_t)class_1465c7490__vf5) {
                        ((fn_t)v23)(v22, v2);
                    } else {
                        class_1465c7490__vf5((struct class_1465c7490 *)v22, v2);
                    }
                } else {
                    sub_1451db2e0(v22, v2);
                }
            continue_b18:
                v21 = v21 + 8;
            } while (v20 != v21);
            return 1;
        continue_b22:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b23:
        v3 = (struct s_1451db0e0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

void sub_1451db2a0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1451db340_0 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = a2 + 8;
        v2 = (uint64_t)a1 * 56;
        do {
            sub_1451db340(v1, a3, __noarg, a4);
            v1 = (void *)v1 + 56;
            a4 = __clobbered_r9;
            v2 = v2 - 56;
        } while (v2 != 0);
    }
    return;
}

uint64_t sub_1451db2e0(struct s_1451db2e0_0 *a1, struct s_1451db2e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint64_u *)(*(uint64_u *)(v5 + 48) + 24) == 0) {
            v6 = v5 + 8;
        } else {
            v6 = v5 + 20;
        }
        v7 = sub_140320c60(a2->f0x9c_32, *(uint32_u *)v5, *(uint32_u *)v6);
        v4 = v4 + 56;
    } while (v3 != v4);
    return v7;
}

void sub_1451db340(struct s_1451db340_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_14638b050 *v1;
    float v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v4;
    uint64_t v5;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(ptr_u *)(a1->f0x28_64 + 24);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xc_f32;
    local_4c = as_u32(v2);
    v3 = v1->f0x8_f32;
    local_50 = as_u32(v3);
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v1->vt->vf1;
    if (__builtin_expect(!!(v5 != (uint64_t)class_14638afc0__vf1), 0)) {
        if (__builtin_expect(!!(v5 != (uint64_t)class_14638b050__vf1), 0)) {
            ((fn_t)v5)(v1, &local_4c, &local_50, (void *)a1 + 12, v4, a2);
        } else {
            class_14638b050__vf1(v1, &local_4c, &local_50, a4, __noarg, a2);
        }
        v2 = as_f32(local_4c);
        v3 = as_f32(local_50);
        v6 = as_f32(a1->f0x0_32);
    } else {
        v6 = as_f32(v4);
    }
    a1->f0x14_f32 = v2;
    v7 = f32_max_x86(0.0f, v3);
    a1->f0x18_f32 = v7;
    a1->f0x1c_f32 = v6;
    v8 = a1->f0xc_f32;
    v9 = *(float_u *)&g_14abbef4c;
    v10 = v8 - v6;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) && (v11 = a1->f0x10_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
        a1->f0xc_f32 = v6;
    } else if (1e-6f > v2) {
        a1->f0x10_32 = 0;
        a1->f0xc_f32 = v6;
    } else {
        v12 = v9 * v2;
        v13 = a1->f0x10_f32;
        v14 = v2 * v2 * v9;
        v15 = f32_fma(v12 + v12, v7, 1.0f);
        v16 = v9 * v14;
        v17 = 1.0f / (v15 + v16);
        a1->f0xc_f32 = f32_fma(v13, v9, f32_fma(v8, v15, v16 * v6)) * v17;
        a1->f0x10_f32 = f32_fma(v14, v6 - v8, v13) * v17;
    }
    return;
}
