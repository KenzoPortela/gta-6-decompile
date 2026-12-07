#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ecbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06d90.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_1436ecbb0(struct class_1464a90c0 *a1)
{
    uint32_t v1, v6, v7, v8;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v4;
    struct s_1436ecbb0_32 *v5;
    struct s_142e06d90_0 *v9;
    void *v10, *v11;
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = a1->f0x9b8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = (struct s_145224ba0_1 *)(uint64_t)v1;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v3 = 0;
            v4 = (struct s_145224ba0_1 *)(uint64_t)v1;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v3 = v8 == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0;
            v4 = (struct s_145224ba0_1 *)(uint64_t)v8;
        }
    }
    v9 = (struct s_142e06d90_0 *)a1->f0xee0_64;
    if (v9 != NULL) {
        v4 = (struct s_145224ba0_1 *)sub_142e06d90(v9, v3, (void *)a1 + 3816);
        if (v4 != NULL) {
            v10 = (void *)a1 + 2448;
            v11 = (void *)a1 + 2472;
            sub_145071840(local_68);
            sub_140fc9250(local_68, v4);
            a1->f0x99d_64 = *(uint64_u *)&local_68[13];
            *(uint128_t *)v10 = *(uint128_t *)local_68;
            sub_1453c60b0(v11, local_50);
            v4 = *(ptr_u *)&local_50[24];
            a1->f0x9c0_64 = (uint64_t)v4;
        }
    }
    return (uint64_t)v4;
}
