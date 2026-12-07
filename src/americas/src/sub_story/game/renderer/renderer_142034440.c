#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142034440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142034440(void)
{
    uint16_t v1, v4, v6, v8, v10, v12, v14, v16;
    struct s_140004430_0 *v2;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14898026c;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        sub_144d9dcb0(v2, v1, sub_144e51990(v2, v1, &g_148968230, (int64_t)*(int32_u *)&g_148980280 << 7, 128, 0));
        *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
    }
    v4 = *(uint16_u *)&g_148980270;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        sub_144d9dcb0(v2, v4, sub_144e51990(v2, v4, &g_1489812a0, (int64_t)*(int32_u *)&g_148980288 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
    }
    v6 = *(uint16_u *)&g_148980274;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        sub_144d9dcb0(v2, v6, sub_144e51990(v2, v6, &g_1489802a0, (int64_t)*(int32_u *)&g_148980290 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
    }
    v8 = *(uint16_u *)&g_14898026e;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        sub_144d9dcb0(v2, v8, sub_144e51990(v2, v8, &g_148974230, (int64_t)*(int32_u *)&g_148980284 << 7, 128, 0));
        *(uint16_u *)((void *)v2 + (v9 << 1) + 0x6200) = 0;
    }
    v10 = *(uint16_u *)&g_148980272;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        sub_144d9dcb0(v2, v10, sub_144e51990(v2, v10, &g_1489818a0, (int64_t)*(int32_u *)&g_14898028c << 2, 4, 0));
        *(uint16_u *)((void *)v2 + (v11 << 1) + 0x6200) = 0;
    }
    v12 = *(uint16_u *)&g_148980276;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        sub_144d9dcb0(v2, v12, sub_144e51990(v2, v12, &g_148980aa0, (int64_t)*(int32_u *)&g_148980294 << 2, 4, 0));
        *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
    }
    v14 = *(uint16_u *)&g_148980268;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        sub_144d9dcb0(v2, v14, sub_144e51990(v2, v14, &g_148980280, 8, 4, 0));
        *(uint16_u *)((void *)v2 + (v15 << 1) + 0x6200) = 0;
    }
    v16 = *(uint16_u *)&g_14898026a;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        sub_144d9dcb0(v2, v16, sub_144e51990(v2, v16, &g_148980288, 8, 4, 0));
        *(uint16_u *)((void *)v2 + (v17 << 1) + 0x6200) = 0;
    }
    return;
}
