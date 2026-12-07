#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"

int32_t sub_143bb9420(struct s_143bb9420_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v12, v14, v15;
    struct s_143bb9420_32 *v2;
    struct s_143bb9420_33 *v6;
    uint64_t v10;
    bool v11;
    struct s_143bb9420_34 *v13;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = *(ptr_u *)&g_1499aaf40;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)), 1)) {
            return 0;
        }
        if (v2->f0x0_64 == 0) {
            return 0;
        }
    }
    v5 = a1->f0x2c_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
        v6 = *(ptr_u *)&g_1499ab2b0;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v7) > 0x1ffff || (v8 = v6->f0x30_32, (v7 & v8) != v8) || v6->f0x0_64 == 0 || a1->f0x0_64 == 0) {
            return 0;
        }
    } else if (a1->f0x0_64 == 0) {
        return 0;
    }
    v9 = a1->f0x10_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    v11 = v10 == 0x1ffff;
    v12 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v11;
    if (v11) {
        return v12;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v13 != NULL) {
        v14 = *(uint32_u *)(v13->f0x28_64 + (v10 << 2));
        if (((v14 >> 17) & 0x3ff) == v9 >> 22) {
            v15 = v13->f0x30_32;
            if ((v14 & v15) == v15) {
                if (v13->f0x0_64 != 0) {
                    return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return v12;
}
