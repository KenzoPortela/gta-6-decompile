#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1430f41b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"

void sub_1430f41b0(struct s_1430f41b0_0 *a1, uint64_t a2, struct s_1430f41b0_2 *a3)
{
    struct s_1430f41b0_32 *v1;
    uint64_t v2;
    v256_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_99;
    uint8_t local_98[108];

    v1 = (struct s_1430f41b0_32 *)a1->f0x0_64;
    sub_141508d70(v1, 0xffffffff);
    v2 = sub_14094ffe0(v1->f0x0_32);
    *(v256_u *)local_98 = *(v256_t *)&g_1461612a0;
    *(v256_u *)&local_98[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)&local_98[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint32_u *)&local_98[96] = 0;
    *(uint8_t *)&local_98[100] = 0;
    *(uint32_u *)&local_98[104] = 0xffffffff;
    if (v2 != 0) {
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 32);
        v5 = *(v256_u *)(v2 + 64);
        *(v256_u *)&local_98[76] = *(v256_u *)(v2 + 76);
        *(v256_u *)&local_98[64] = v5;
        *(v256_u *)&local_98[32] = v4;
        *(v256_u *)local_98 = v3;
    }
    sub_141408280(local_98, a3);
    sub_14094fd80(v1, local_98);
    local_99 = 3;
    sub_140471330(v1, &local_99);
    v6 = a3->f0x9c_32;
    if (v6 != v1->f0x4_32) {
        v1->f0x4_32 = v6;
    }
    sub_1430f3e30(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1->f0x8_16 << 3)));
    return;
}
