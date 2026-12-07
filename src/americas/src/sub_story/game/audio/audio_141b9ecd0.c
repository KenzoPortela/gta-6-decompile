#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"

int8_t sub_141b9ecd0(struct s_141b9ecd0_0 *a1)
{
    struct s_141b9ecd0_32 *v1;
    uint32_t v2, v3, v9, v14;
    void *v4, *v13, *v15;
    uint64_t v5, v6, v10, v12;
    uint16_t v7;
    struct s_141b9ecd0_33 *v8, *v11;

    v1 = (struct s_141b9ecd0_32 *)sub_140065fb0(a1->f0x8_8 ^ 1, a1->f0xc_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)&g_1478a97bc;
        if (v2 != 0) {
            v3 = v1->f0x18_32;
            v4 = *(ptr_u *)&g_1478a97c0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            do {
                v1 = (struct s_141b9ecd0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                if (__builtin_expect(!!(*(uint32_u *)(v4 + v6) == v3), 1)) {
                    return (uint64_t)v1;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    v7 = *(uint16_u *)&g_14a9e9020;
    if (v7 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14a9e9018;
    v9 = a1->f0x4_32;
    v10 = v7;
    v11 = v8;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + v12 * 72;
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v9 ? v12 : ~v12 + v10;
        v11 = (struct s_141b9ecd0_33 *)(v14 < v9 ? (uint64_t)v13 + 72 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    v15 = (void *)v8 + (uint64_t)v7 * 72;
    if (v11 != v15 && v11->f0x0_32 == v9) {
        return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v11->f0x28_32 == 0);
    }
    return 0;
}
