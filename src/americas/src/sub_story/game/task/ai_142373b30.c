#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/task/ai_145321810.h"

void sub_142373b30(struct s_142373b30_0 *a1, struct s_142373b30_1 *a2, uint64_t a3)
{
    struct s_142373b30_32 *v1;
    struct s_142373b30_34 *v2;
    void *v3, *v9;
    uint64_t v4, v5;
    struct s_142373b30_35 *v6;
    struct s_142373b30_37 *v7;
    struct s_142373b30_39 *v8;
    uint8_t v10;

    v1 = *(ptr_u *)&g_14751f5b0;
    if ((uint8_t)sub_1401f4e60(a1->f0x0_32) == 0 || a1->f0x8178_8 != 1) {
        return;
    }
    if (*(uint8_t *)&g_149feffb1 == 0) {
        if (!(*(float_u *)(v1->f0x0_64 + 500) > 0.0f)) {
            v2 = (struct s_142373b30_34 *)v1->f0x8_64;
            if (v2 == NULL) {
                return;
            }
            if (!(v2->f0x1f4_f32 > 0.0f)) {
                return;
            }
        }
    }
    v3 = (void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3);
    v4 = *(uint64_u *)(v3 + 392);
    v5 = *(uint64_u *)(v3 + 424);
    VCALL(a2, 62)(a2, v4, 5);
    VCALL(a2, 62)(a2, v5, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, v4);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f61a, v5);
    v6 = (struct s_142373b30_35 *)sub_144e6b070();
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f62e, *(uint64_u *)(v6->f0x8_64 + 40));
    v7 = (struct s_142373b30_37 *)sub_145267130();
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f630, *(uint64_u *)(v7->f0x8_64 + 40));
    v8 = (struct s_142373b30_39 *)a1->f0xc8_64;
    v9 = (void *)v8->f0xc68_64;
    v10 = *(uint8_t *)(v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 149);
    VCALL(a2, 12)(a2, *(uint64_u *)(v8->f0xc60_64 + ((uint64_t)v10 << 3)), v9, 2319);
    sub_145321810(a1, a2); return;
}
