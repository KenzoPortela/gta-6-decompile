#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ad970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842620.h"

int8_t sub_1452ad970(struct s_1452ad970_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9;
    struct s_1452ad970_32 *v4;
    uint8_t v7;
    struct s_1452ad970_33 *v8;
    struct s_1452ad970_34 *v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 8;
    do {
        v2 = *(uint32_u *)(g_149e50658 + v1);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) break;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) break;
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return 0;
        }
        v7 = a1->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        if (v2 != ((((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000))) goto continue_1452ada3b;
        v10 = *(ptr_u *)(g_149e50660 + v1);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            return (v10->f0xbd6_8 & 8) >> 3;
        }
    continue_1452ada3b:
        v1 = v1 + 24;
    } while (v1 != 776);
    return 0;
}
