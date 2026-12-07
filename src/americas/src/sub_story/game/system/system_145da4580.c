#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4580.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e4c0.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea90.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145da4580(struct class_14652df90 *a1, struct s_145da4580_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3, *v10;
    struct s_145da4580_32 *v5;
    struct s_145da4580_33 *v6;
    uint16_t v7;
    uint32_t v8, v9, v11;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[16];

    local_50 = 0;
    local_54 = 0xffffffff;
    sub_144fa06a0(VCALL(a2, 5)(a2), local_48);
    if ((uint8_t)sub_144decf20(local_48, &local_50, &local_54, 0) == 0) {
        a2->f0xe8_32 = 2;
        return;
    }
    v1 = local_50;
    if (v1 == 0) {
        a2->f0xe8_32 = 2;
        return;
    }
    v2 = a1->f0x6165_8;
    if (v2 < 37) {
        a2->f0xe8_32 = 2;
        return;
    }
    v3 = (void *)a1 + 0x5448;
    v4 = 36;
    while (*(uint64_u *)v3 != v1) {
        v4 = v4 + 1;
        if (v2 == v4) {
            a2->f0xe8_32 = 2;
            return;
        }
        v3 = v3 + 352;
    }
    v5 = (struct s_145da4580_32 *)sub_14142e670(a1, a2->f0xd8_32);
    v6 = (struct s_145da4580_33 *)sub_14142e670(a1, (uint32_t)v4);
    v7 = v6->f0x8_16;
    v8 = a2->f0xd4_32;
    if (v8 < v5->f0x8_16) {
        sub_14142ea90((uint64_t)v8 * 240 + v5->f0x0_64, 0xffffffff, 0);
    }
    a2->f0xe8_32 = 3;
    v9 = local_54 - 1;
    if (v9 < v7) {
        v10 = (void *)v6->f0x0_64;
        v11 = a1->f0x6148_32;
        if (v11 == -1 || *(uint32_u *)(v10 + (uint64_t)v9 * 240 + 224) != v11) {
            sub_14142ea90(v10 + (uint64_t)v9 * 240, a3, a2);
            a2->f0xd4_32 = v9;
            a2->f0xd8_32 = v4;
            return;
        }
    }
    a2->f0x14_8 = a2->f0x14_8 | 1;
    return;
}
