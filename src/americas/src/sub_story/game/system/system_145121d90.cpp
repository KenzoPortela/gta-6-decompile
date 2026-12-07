#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121d90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f080.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/scene/scene_1452bd4a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145121d90(struct s_145121e00_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t local_8;

    local_8 = rbp;
    if (a3 != 0) {
        v1 = a3;
        v2 = ((v1 << 2) + (v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)&local_8 - v2;
        v4 = ((char *)(a2)) + 9;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint64_u *)v6 = ror64(*(uint64_u *)(((char *)(v4)) - 9), 32);
            *(uint8_t *)(v6 + 8) = *(uint8_t *)(((char *)(v4)) - 1);
            *(uint8_t *)(v6 + 9) = *(uint8_t *)v4;
            v5 = v5 + 12;
            v4 = ((char *)(v4)) + 16;
        } while (__clobbered_r10 != v5);
        sub_145121e00(a1, v1, ((void *)(v3)));
    }
    return;
}

void sub_145121e00(struct s_145121e00_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v7;
    uint8_t v4;
    struct s_14025ef10_0 *v5;
    void *v8, *v10, *v11, *v12;
    struct s_145121e00_32 *v13;
    uint8_t local_78[12];
    uint128_t local_38;

    v1 = a2;
    v2 = *(uint64_u *)(a1->f0x0_64 + 288);
    if (v2 != (uint64_t)class_1462e6510__vf36) {
        v3 = ((fn_t)v2)(a1);
    } else {
        v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x30_8 == 2) {
        v6 = 0;
        v7 = v1;
        do {
            v8 = ((char *)(a3)) + (uint64_t)v6 * 12;
            v9 = *(uint32_u *)v8;
            if (v9 == 0x165b91c5 || v9 == 0x20c8269a) {
                v7 = (uint32_t)v7 - 1;
                v10 = ((char *)(a3)) + v7 * 12;
                v11 = ((char *)(v10)) + 8;
                *(uint32_u *)&local_78[8] = *(uint32_u *)v11;
                *(uint64_u *)local_78 = *(uint64_u *)v10;
                v12 = ((char *)(v8)) + 8;
                *(uint32_u *)v11 = *(uint32_u *)v12;
                *(uint64_u *)v10 = *(uint64_u *)v8;
                *(uint32_u *)v12 = *(uint32_u *)&local_78[8];
                *(uint64_u *)v8 = *(uint64_u *)local_78;
            } else {
                v6 = v6 + 1;
            }
        } while (v6 < (uint32_t)v7);
        if ((uint32_t)v7 != a2) {
            sub_14025f080(v5, 2);
            v1 = v6;
        }
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_78))->ctor_2(v1, a3, 0);
    local_38 = 0;
    sub_14025ef10(v5, ((struct class_14667a880 *)(local_78)), ((struct s_14019ab30_1 *)(&local_38)), 0);
    v13 = (struct s_145121e00_32 *)sub_145121f70();
    sub_145121f50(((void *)(*(uint64_u *)(v13->f0x78_64 + 8))), ((struct s_1404b6260_1 *)(&local_38)), v13->f0x80_32);
    sub_145054ec0(((struct s_14019ab30_1 *)(&local_38)));
    return;
}

uint64_t sub_145121f50(void *a1, struct s_1452bd4a0_1 *a2, int32_t a3)
{
    return ((uint64_t)(sub_1452bd4a0(((struct s_14019ab30_1 *)(((char *)(a1)) + (int64_t)a3 * 48 + 24)), a2)));
}
