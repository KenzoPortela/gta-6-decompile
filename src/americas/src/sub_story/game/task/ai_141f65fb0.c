#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_141f65fb0(struct s_141f65fb0_0 *a1)
{
    struct s_141f65fb0_33 *v1;
    uint32_t v2, v5, v8, v11, v15;
    uint16_t v3, v6, v9, v12, v16;
    struct s_141f65fb0_36 *v4;
    struct s_141f65fb0_39 *v7;
    struct s_141f65fb0_42 *v10;
    uint64_t v13;
    struct s_141f65fb0_44 *v14;

    v1 = *(ptr_u *)&g_1499ab080;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 168), v3, v2);
    v4 = *(ptr_u *)&g_1499ab080;
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a1 - v4->f0x0_64) / v5;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 152), v6, v5);
    v7 = *(ptr_u *)&g_1499ab080;
    v8 = v7->f0x8_32;
    v9 = ((uint64_t)a1 - v7->f0x0_64) / v8;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 184), v9, v8);
    v10 = *(ptr_u *)&g_1499ab080;
    v11 = v10->f0x8_32;
    v12 = ((uint64_t)a1 - v10->f0x0_64) / v11;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 192), v12, v11);
    v13 = sub_144e525d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1499aae58;
        v15 = v14->f0x8_32;
        v16 = (v13 - v14->f0x0_64) / v15;
        sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 56), v16, v15); return;
    }
    return;
}
