#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_14087aa80(uint64_t a1)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint8_t v4;
    struct s_14087aa80_32 *v6;
    uint8_t local_38[32];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 164);
    v3 = ~v2;
    v4 = ((v3 & 0x7ffe) == 0) | ((int16_t)v2 < 0);
    if (v4 == 0) {
        v5 = *(uint32_u *)(v1 + 180);
        class_1462e68f0__vf71((struct class_1462e68f0 *)v1, local_38);
        v6 = (struct s_14087aa80_32 *)sub_14087ab00((uint8_t)((uint8_t)(v5 >> 31) + 1), local_38);
        if ((int32_t)v5 >= 0) {
            v6 = *(ptr_u *)(v1 + 32);
            if ((v6->f0x50_64 & 0x400000000) != 0) {
                v6 = (struct s_14087aa80_32 *)sub_140ace090(*(uint64_u *)&g_14a922bd0, v1);
            }
        }
    } else {
        v6 = (struct s_14087aa80_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v6;
}

uint64_t sub_14087ab00(uint8_t a1, void *a2)
{
    struct s_14087ab00_32 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v6, v8;
    bool v5;
    void *v7, *v10, *v11;

    v1 = *(ptr_u *)&g_1485644c8;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = atomic_cas32((uint64_t)&v1->f0x4_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v7 = (void *)v1->f0x8_64;
            v8 = (uint32_t)v6;
            if (v7 == NULL) {
                v9 = v2;
            } else {
                v10 = v7 + (v8 << 5);
                *(uint64_u *)v10 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 24) = 0xff7fffffff7fffff;
                v9 = v1->f0x0_32;
            }
            if ((uint32_t)v6 == v9) {
                v3 = v6;
                break;
            }
            v3 = v1->f0x8_64;
            v11 = (void *)(v3 + (v8 << 5));
            *(uint128_t *)v11 = *(uint128_t *)a2;
            *(uint128_t *)(v11 + 16) = *(uint128_t *)(a2 + 16);
            *(uint32_u *)(v11 + 12) = a1;
            *(uint32_u *)(v11 + 28) = 1;
            break;
        }
        v3 = v6;
    }
    return v3;
}
