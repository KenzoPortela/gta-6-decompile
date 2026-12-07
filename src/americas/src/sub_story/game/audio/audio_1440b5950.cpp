#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b5950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_145aabd60.h"

uint64_t sub_1440b5950(struct s_1440b5950_0 *a1, uint64_t a2)
{
    struct s_1440b5950_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v13;
    uint64_t v3, v4, v7;
    struct s_1440b5950_33 *v8;
    void *v11, *v12;
    struct s_1440b5950_34 *v14;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1440b5950_32 *)sub_145aabd60(a1->f0x8_64);
    local_48 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1440b5950_32 *)sub_144e52860(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 16;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(a1->f0x28_64 + v3);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b5;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b5;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b5;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b5;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b5;
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(((char *)(v12)) + 48) != 3) goto continue_b5;
        v13 = *(uint32_u *)(((char *)(v12)) + 156);
        v14 = (struct s_1440b5950_34 *)sub_144fab120(v13);
        if (v14 != NULL && v14->f0x132_8 == 0) {
            if ((uint8_t)sub_144e23920(v13) == 0) {
                if ((uint8_t)sub_14506d5a0(v13) == 0) goto continue_b5;
                local_51 = 1;
                local_50 = a2;
                sub_1440b5ae0(((struct s_140001440_32 *)(v12)), &local_48, &local_50, &local_51);
                v5 = a1->f0x24_32;
                goto continue_b5;
            }
        }
    continue_b5:
        v4 = v4 + 1;
        v1 = (struct s_1440b5950_32 *)(uint64_t)v5;
        v3 = v3 + 32;
    } while (v4 < (uint64_t)v1);
    return (uint64_t)v1;
}

void sub_1440b5ae0(struct s_1440b5ae0_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14621d120 *v1;
    uint64_t v2, v4, v5, v8;
    uint8_t v3;
    struct s_1440b5ae0_32 *v6;
    uint32_t v7, v9, v11;
    struct s_1440b5ae0_33 *v10;
    uint32_t local_2c;

    v1 = (struct class_14621d120 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint8_t *)a4;
        v4 = *(uint64_u *)a3;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        v8 = *(uint64_u *)a2;
        if (v8 == 0) {
            v9 = 0x1ffff;
        } else {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        local_2c = v9;
        ((struct class_14621d120 *)(v1))->ctor(&local_2c, v5, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
