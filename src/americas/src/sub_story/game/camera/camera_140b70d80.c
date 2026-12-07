#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1404bd8c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/script/script_144f61c10.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int32_t sub_140b70d80(struct s_140b70d80_0 *a1, struct s_140b70d80_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v9, v11, v15, v17;
    void *v3, *v5, *v14;
    uint64_t v6, v7, v8, v10, v13, v16;
    struct s_140b70d80_32 *v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    sub_140b70f40(a1, &local_44);
    if (local_44 != 0) {
        sub_140b70f40(a1, &local_48);
        if (local_48 != 0xa7548a2) goto L_b3;
    }
    v2 = a2->f0x4c_32;
    v3 = (void *)a2->f0x50_64;
    if (__builtin_expect(!!((uint8_t)sub_1402f4220(v2, v3, 0xe933203f) != 0), 0)) {
        return 0;
    }
    v4 = *(uint32_u *)&g_14928dc44;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14928dc48;
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        for (;;) {
            if ((uint8_t)sub_1402f4220(v2, v3, *(uint32_u *)(v5 + v7)) != 0) {
                return 0;
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
L_b3:
    v8 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v8 != 0) {
        v9 = *(uint32_u *)(v8 + 84);
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(v8 + (v10 << 2) + 64);
                if ((v11 & 0x3f8000) == 0xb0000) {
                    v12 = *(ptr_u *)&g_14ab7f740;
                    v13 = v11 & 0x7fff;
                    v14 = (void *)v12->f0x0_64;
                    if (((v14 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + (v13 << 2)) & v12->f0x30_32) != 0)) != 0) break;
                    return sub_140b71080(v14 + (uint32_t)v13 * v12->f0x8_32, a2->f0x4c_32, a2->f0x50_64);
                }
                v10 = v10 + 1;
                if (v9 == v10) break;
            }
        }
    }
    v15 = a1->f0x48_32;
    if (v15 == 0) {
        return v1;
    }
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)((void *)a1 + (v16 << 2) + 40);
        if ((v17 & 0x3f8000) == 0xb0000) break;
        v16 = v16 + 1;
        if (v15 == v16) {
            return v1;
        }
    }
    v12 = *(ptr_u *)&g_14ab7f740;
    v13 = v17 & 0x7fff;
    if ((~*(uint32_u *)(v12->f0x28_64 + (v13 << 2)) & v12->f0x30_32) == 0) {
        v14 = (void *)v12->f0x0_64;
        if (v14 != NULL) {
            return sub_140b71080(v14 + (uint32_t)v13 * v12->f0x8_32, a2->f0x4c_32, a2->f0x50_64);
        }
    }
    return v1;
}

void sub_140b70f40(struct s_140b70f40_0 *a1, void *a2)
{
    uint64_t v1, v3, v10, v15;
    uint32_t v2, v4, v6, v8, v9, v11, v13;
    struct s_140b70f40_33 *v5;
    void *v7, *v14, *v16;
    struct s_140b70f40_32 *v12;
    uint32_t local_38;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0xb0000) {
                    v5 = *(ptr_u *)&g_14ab7f740;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32);
                    *(uint32_u *)a2 = v8;
                    if (v8 != 0) {
                        return;
                    }
                    break;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        *(uint32_u *)a2 = a1->f0x18_32;
        return;
    }
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)((void *)a1 + (v10 << 2) + 40);
        if ((v11 & 0x3f8000) == 0x28000) break;
        v10 = v10 + 1;
        if (v9 == v10) {
            *(uint32_u *)a2 = a1->f0x18_32;
            return;
        }
    }
    v12 = *(ptr_u *)&g_14ab7f6b8;
    v13 = v11 & 0x7fff;
    v14 = (void *)v12->f0x0_64;
    if (((v14 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0)) == 0) {
        v15 = v13 * v12->f0x8_32;
        sub_144f61c10(a1->f0x70_32, &local_38, &g_14ab5cdd0);
        v16 = v14 + v15;
        sub_1433e2b60(*(uint32_u *)(v16 + 4), *(uint64_u *)(v16 + 8), a2, local_38);
        if (*(uint32_u *)a2 != 0) {
            return;
        }
    }
    *(uint32_u *)a2 = a1->f0x18_32;
    return;
}

int8_t sub_140b71080(struct s_140b71080_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            rax = sub_1402f4220(a2, a3, *(uint32_u *)(v2 + v4));
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                return 0;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 1;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = (uint64_t)v5 << 2;
    v8 = 0;
    for (;;) {
        rax = sub_1402f4220(a2, a3, *(uint32_u *)(v6 + v8));
        if ((uint8_t)rax != 0) break;
        v8 = v8 + 4;
        if (__builtin_expect(!!(v7 == v8), 1)) {
            return 0;
        }
    }
    return 1;
}
