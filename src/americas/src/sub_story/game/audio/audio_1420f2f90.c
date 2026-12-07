#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f2f90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"

int8_t sub_1420f2f90(uint64_t a1, uint32_t a2, uint32_t a3)
{
    int16_t v1;
    struct s_1420f2f90_32 *v2, *v4;
    uint64_t v3, v5, v9;
    void *v6;
    uint32_t v7, v10;
    struct s_1420f2f90_33 *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1420f2f90_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a2) {
        return 0;
    }
    v8 = (struct s_1420f2f90_33 *)v4->f0x8_64;
    if (v8 != NULL) {
        v9 = sub_1406e5ea0(v8->f0xf0_64, v8->f0xf8_16, a1, 0);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(uint32_u *)(v9 + ((uint64_t)(a3 >> 5) << 2) + 24);
            if ((v10 >> (a3 & 0x1f)) & 1) {
                return 1;
            }
        }
    }
    return 0;
}
