#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"

void sub_144ee02d0(struct s_144ee02d0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v4;
    struct s_144ee02d0_35 *v2;
    uint64_t v3, v5;
    struct s_144ee02d0_32 *v6;
    void *v7, *v10;
    uint32_t v8, v9, v11;

    v1 = a8;
    v2 = (struct s_144ee02d0_35 *)a6;
    v3 = a7;
    v4 = a5;
    v5 = a2;
    v6 = *(ptr_u *)&g_1484207c0;
    v7 = a3 + (v5 << 3);
    v8 = v6->f0xc_16;
    a1->f0x0_64 = *(uint64_u *)(v7 + 6160);
    v9 = v8 & 0xfff;
    a1->f0x8_64 = *(uint64_u *)(v7 + 7192);
    v10 = a3 + v5 * 48;
    *(uint64_u *)(v10 + 16) = v6->f0x18_64;
    v11 = *(uint32_u *)&g_14840d90c;
    *(uint32_u *)(v10 + 44) = v9 * v11;
    *(uint16_u *)(v10 + 34) = v9;
    *(uint8_t *)(v10 + 32) = 6;
    a1->f0x20_64 = a4;
    a1->f0x28_64 = v3;
    if (v4 != 0) {
        v2->f0x1c_32 = v11;
        v2->f0x20_32 = (uint32_t)sub_1400751b0();
        v2->f0x24_32 = 0;
        v2->f0x28_32 = (uint32_t)sub_1400751b0();
        v2->f0x2c_32 = (uint32_t)(v1 == 1) << 1;
        v2->f0x30_32 = 0;
        v2->f0x14_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1484207d0 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    }
    *(uint32_u *)&g_14840d90c = v11 + *(uint32_u *)(v10 + 36);
    return;
}
