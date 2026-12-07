#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e507f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142e507f0(float a1, float a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v4, v8;
    struct s_142e507f0_32 *v6;
    struct s_142e133b0_0 *v9;
    struct s_142e507f0_33 *v10;
    struct s_142e507f0_34 *v11;
    struct s_142e507f0_35 *v12;
    struct s_142e14d90_1 *v13;
    uint32_t local_34;

    *(uint8_t *)&g_14a4bbf88 = 1;
    *(float_u *)&g_14a4bbf8c = a2;
    *(float_u *)&g_14a4bbf90 = a1;
    v1 = *(uint32_u *)&g_14a4b9c6c;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_14a4b9c70;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b11;
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) != 0) goto continue_b11;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6->f0x0_64 == 0) goto continue_b11;
        v8 = v3 + (uint64_t)g_14a4b9c78;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b11;
        sub_142e133b0(v9);
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (struct s_142e507f0_34 *)sub_144dc4490(*(uint32_u *)(v10->f0x0_64 + (*(uint32_u *)v4 & 0x1ffff) * v10->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b11;
        v12 = (struct s_142e507f0_35 *)v11->f0x3e88_64;
        if (v12 == NULL) goto continue_b11;
        local_34 = 5;
        sub_141b36290(v12, &local_34);
        v13 = (struct s_142e14d90_1 *)v12->f0x2a2c0_64;
        if (v13 != NULL) {
            sub_142e14d90(*(uint64_u *)v8, v13);
        }
    continue_b11:
        v3 = v3 + 136;
    } while (v2 != v3);
    return;
}

void sub_142e50910(void)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_142e50910_32 *v5;
    struct s_142e50910_33 *v9;
    struct s_142e50910_34 *v10;
    struct s_142e14d90_0 *v11;
    struct s_142e14d90_1 *v12;

    *(uint8_t *)&g_14a4bbf88 = 0;
    *(uint32_u *)&g_14a4bbf8c = 0xbf800000;
    v1 = *(uint32_u *)&g_14a4b9c6c;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)&g_14a4b9c80;
    v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
    do {
        v4 = *(uint32_u *)(v2 - 16);
        if (v4 == 0x1ffff) goto continue_b11;
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b11;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b11;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b11;
        v9 = (struct s_142e50910_33 *)sub_144dc4490(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
        if (v9 == NULL) goto continue_b11;
        v10 = (struct s_142e50910_34 *)v9->f0x3e88_64;
        if (v10 == NULL) goto continue_b11;
        sub_141b36290(v10, v2);
        v11 = *(ptr_u *)(v2 - 8);
        if (v11 == NULL) goto continue_b11;
        v12 = (struct s_142e14d90_1 *)v10->f0x2a2c0_64;
        if (v12 != NULL) {
            sub_142e14d90(v11, v12);
        }
    continue_b11:
        v2 = v2 + 136;
        v3 = v3 - 136;
    } while (v3 != 0);
    return;
}

float sub_142e509f0(void)
{
    return *(float_u *)&g_14a4bbf90;
}
