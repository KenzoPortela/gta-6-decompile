#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f1130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1419bcf70.h"

uint64_t sub_1427f1130(struct s_1427f1130_0 *a1)
{
    void *v1, *v11;
    uint64_t v2, v12, v14;
    bool v3, v13;
    struct s_1427f1130_32 *v4;
    struct s_1427f1130_33 *v5;
    struct s_1427f1130_34 *v6;
    struct s_1427f1130_38 *v7;
    struct s_1427f1130_35 *v8;
    struct s_1427f1130_39 *v9;
    struct s_1427f1130_36 *v10;
    struct s_1427f1130_40 *v15;
    struct s_1427f1130_41 *v16;
    struct s_1427f1130_42 *v17;
    struct s_1427f1130_44 *v18;
    struct s_1427f1130_43 *v19;

    v1 = (void *)a1 + 928;
    *(uint128_u *)v1 = 0;
    v2 = atomic_cas64((uint64_t)&a1->f0x3c0_64, (uint64_t)&g_1478aee88, 0);
    v3 = v2 == (uint64_t)&g_1478aee88;
    if ((v3 ? (uint64_t)&g_1478aee88 : v2) == (uint64_t)&g_1478aee88) {
        v4 = *(ptr_u *)&g_1478aeea0;
        for (; v4 != NULL; v4 = v4->f0x0_64) {
            v5 = (struct s_1427f1130_33 *)v4->f0x8_64;
            if (v5 == v1 && (uint64_t)v5 != v4->f0x18_64) {
                v4->f0x8_64 = v5->f0x10_64;
                v4->f0x28_8 = v4->f0x28_8 & 0xfe;
            }
        }
        v6 = *(ptr_u *)&g_1478aee88;
        if (v6 == v1) {
            v7 = (struct s_1427f1130_38 *)v6->f0x10_64;
            *(ptr_u *)&g_1478aee88 = v7;
            a1->f0x3b0_64 = 0;
            if (v7 == NULL) {
                *(uint64_u *)&g_1478aee90 = 0;
            } else {
                v7->f0x18_64 = 0;
            }
        } else {
            v8 = *(ptr_u *)&g_1478aee90;
            if (v8 == v1) {
                v9 = (struct s_1427f1130_39 *)v8->f0x18_64;
                *(ptr_u *)&g_1478aee90 = v9;
                a1->f0x3b8_64 = 0;
                if (v9 != NULL) {
                    v9->f0x10_64 = 0;
                }
            } else {
                v10 = (struct s_1427f1130_36 *)a1->f0x3b0_64;
                *(ptr_u *)(a1->f0x3b8_64 + 16) = v10;
                v10->f0x18_64 = a1->f0x3b8_64;
                *(uint128_u *)&a1->f0x3b0_64 = 0;
            }
        }
        *(uint64_u *)&g_1478aee98 = *(uint64_u *)&g_1478aee98 - 1;
    }
    v11 = (void *)a1 + 968;
    *(uint128_u *)v11 = 0;
    v12 = atomic_cas64((uint64_t)&a1->f0x3e8_64, (uint64_t)&g_1478aeea8, 0);
    v13 = v12 == (uint64_t)&g_1478aeea8;
    v14 = v13 ? (uint64_t)&g_1478aeea8 : v12;
    if (__builtin_expect(!!(v14 != (uint64_t)&g_1478aeea8), 1)) {
        return v14;
    }
    v15 = *(ptr_u *)&g_1478aeec0;
    for (; v15 != NULL; v15 = v15->f0x0_64) {
        v16 = (struct s_1427f1130_41 *)v15->f0x8_64;
        if (v16 == v11 && (uint64_t)v16 != v15->f0x18_64) {
            v15->f0x8_64 = v16->f0x10_64;
            v15->f0x28_8 = v15->f0x28_8 & 0xfe;
        }
    }
    v17 = *(ptr_u *)&g_1478aeea8;
    if (v17 == v11) {
        v18 = (struct s_1427f1130_44 *)v17->f0x10_64;
        *(ptr_u *)&g_1478aeea8 = v18;
        a1->f0x3d8_64 = 0;
        if (v18 == NULL) {
            *(uint64_u *)&g_1478aeeb0 = 0;
        } else {
            v18->f0x18_64 = 0;
        }
    } else {
        v19 = *(ptr_u *)&g_1478aeeb0;
        if (v19 == v11) {
            v18 = (struct s_1427f1130_44 *)v19->f0x18_64;
            *(ptr_u *)&g_1478aeeb0 = v18;
            a1->f0x3e0_64 = 0;
            if (v18 != NULL) {
                *(uint64_u *)((void *)v18 + 16) = 0;
            }
        } else {
            v18 = (struct s_1427f1130_44 *)a1->f0x3d8_64;
            *(ptr_u *)(a1->f0x3e0_64 + 16) = v18;
            v18->f0x18_64 = a1->f0x3e0_64;
            *(uint128_u *)&a1->f0x3d8_64 = 0;
        }
    }
    *(uint64_u *)&g_1478aeeb8 = *(uint64_u *)&g_1478aeeb8 - 1;
    return (uint64_t)v18;
}
